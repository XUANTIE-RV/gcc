/* { dg-do compile } */
/* { dg-skip-if "" { *-*-* } { "-O0" } } */
/* { dg-options "-O2 -mcpu=e906 -mabi=ilp32" } */

int
load_rvc (const char *p)
{
  return *(const int *) (p + 2048);
}

long long
load_di_fit (const char *p)
{
  return *(const long long *) (p + 4088);
}

long long
load_di_split (const char *p)
{
  return *(const long long *) (p + 4092);
}

/* { dg-final { scan-assembler-times {\maddi\t[a-x0-9]+,[a-x0-9]+,2032\M} 1 } } */
/* { dg-final { scan-assembler-times {\mlw\t[a-x0-9]+,16\([a-x0-9]+\)} 1 } } */
/* { dg-final { scan-assembler-times {\maddi\t[a-x0-9]+,[a-x0-9]+,2046\M} 1 } } */
/* { dg-final { scan-assembler-times {\mlw\t[a-x0-9]+,2042\([a-x0-9]+\)} 1 } } */
/* { dg-final { scan-assembler-times {\mlw\t[a-x0-9]+,2046\([a-x0-9]+\)} 1 } } */
/* { dg-final { scan-assembler-times {\maddi\M} 2 } } */
/* { dg-final { scan-assembler-times {\mli\t[a-x0-9]+,4096\M} 1 } } */
