/*
 * XREFs of ?ConvertRGBtoHSB@CColorizationColor@@CA?BVCHSBColor@@AEBVCRGBColor@@@Z @ 0x1801BE4E0
 * Callers:
 *     ?GetHSBColor@CColorizationColor@@QEBA?BVCHSBColor@@XZ @ 0x1805AA720 (-GetHSBColor@CColorizationColor@@QEBA-BVCHSBColor@@XZ.c)
 * Callees:
 *     <none>
 */

double *__fastcall CColorizationColor::ConvertRGBtoHSB(double *a1, double *a2)
{
  double v2; // xmm0_8
  double v3; // xmm2_8
  double v4; // xmm6_8
  double v5; // xmm4_8
  double v6; // xmm1_8
  double v7; // xmm3_8
  double v8; // xmm4_8
  double v9; // xmm0_8
  double v10; // xmm0_8
  double *result; // rax

  v2 = a2[1];
  v3 = a2[2];
  v4 = *a2;
  v5 = fmin(*a2, v2);
  if ( v3 <= v5 )
    v5 = a2[2];
  v6 = fmax(v4, v2);
  if ( v6 <= v3 )
    v6 = a2[2];
  v7 = v6 - v5;
  if ( v6 == 0.0 || v7 == 0.0 )
  {
    v8 = 0.0;
    v9 = 0.0;
  }
  else
  {
    v8 = v7 / v6;
    if ( v4 == v6 )
    {
      v9 = (v2 - v3) / v7;
    }
    else if ( v2 == v6 )
    {
      v9 = (v3 - v4) / v7 + 2.0;
    }
    else
    {
      v9 = (v4 - v2) / v7 + 4.0;
    }
  }
  v10 = v9 * 60.0;
  if ( v10 < 0.0 )
    v10 = v10 + 360.0;
  result = a1;
  *a1 = v10;
  a1[1] = v8;
  a1[2] = v6;
  return result;
}
