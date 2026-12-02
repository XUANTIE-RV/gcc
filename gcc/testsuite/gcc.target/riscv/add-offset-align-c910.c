/* { dg-do compile } */
/* { dg-skip-if "" { *-*-* } { "-O0" } } */
/* { dg-options "-O2 -mcpu=c910 -mabi=lp64d" } */

int
load_rvc (const char *p)
{
  return *(const int *) (p + 2048);
}

long
load_4080 (const char *p)
{
  return *(const long *) (p + 4080);
}

__int128
load_ti_fit (const char *p)
{
  return *(const __int128 *) (p + 4080);
}

__int128
load_ti_split (const char *p)
{
  return *(const __int128 *) (p + 4092);
}

/* { dg-final { scan-assembler-times {\maddi\t[a-x0-9]+,[a-x0-9]+,2032\M} 1 } } */
/* { dg-final { scan-assembler-times {\mlw\t[a-x0-9]+,16\([a-x0-9]+\)} 1 } } */
/* { dg-final { scan-assembler-times {\maddi\t[a-x0-9]+,[a-x0-9]+,2040\M} 1 } } */
/* { dg-final { scan-assembler-times {\mld\t[a-x0-9]+,2040\([a-x0-9]+\)} 1 } } */
/* { dg-final { scan-assembler-times {\maddi\t[a-x0-9]+,[a-x0-9]+,2044\M} 1 } } */
/* { dg-final { scan-assembler-times {\mld\t[a-x0-9]+,2036\([a-x0-9]+\)} 1 } } */
/* { dg-final { scan-assembler-times {\mld\t[a-x0-9]+,2044\([a-x0-9]+\)} 1 } } */
/* { dg-final { scan-assembler-times {\maddi\M} 3 } } */
/* { dg-final { scan-assembler-times {\mli\t[a-x0-9]+,4096\M} 1 } } */
