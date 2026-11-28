/*
 * XREFs of palette_formula::_anonymous_namespace_::xyzToLab @ 0x1801A81E0
 * Callers:
 *     palette_formula::_anonymous_namespace_::rgbToLab @ 0x1801A7F88 (palette_formula--_anonymous_namespace_--rgbToLab.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     pow @ 0x18000DA70 (pow.c)
 */

double *__fastcall palette_formula::_anonymous_namespace_::xyzToLab(double *a1, __int64 a2)
{
  char *v2; // rbx
  __int64 v5; // rsi
  double v6; // xmm0_8
  double v7; // xmm0_8
  double v8; // xmm1_8
  double *result; // rax
  double v10; // xmm0_8
  double v11; // xmm1_8
  __int128 v12; // [rsp+20h] [rbp-38h]
  double v13; // [rsp+30h] [rbp-28h]
  _DWORD v14[3]; // [rsp+38h] [rbp-20h] BYREF
  char v15; // [rsp+44h] [rbp-14h] BYREF

  v14[1] = 1;
  v14[0] = 0;
  v12 = 0LL;
  v13 = 0.0;
  v2 = (char *)v14;
  v14[2] = 2;
  do
  {
    v5 = *(int *)v2;
    v6 = *(double *)(a2 + 8 * v5) / dbl_180321140[v5];
    if ( v6 <= 0.008855999999999999 )
      v7 = v6 * 7.787 + 0.1379310344827586;
    else
      v7 = pow(v6, 0.3333333333333333);
    v2 += 4;
    *((double *)&v12 + v5) = v7;
  }
  while ( v2 != &v15 );
  v8 = *((double *)&v12 + 1);
  result = a1;
  *a1 = *((double *)&v12 + 1) * 116.0 - 16.0;
  v10 = (*(double *)&v12 - v8) * 500.0;
  v11 = (v8 - v13) * 200.0;
  a1[1] = v10;
  a1[2] = v11;
  return result;
}
