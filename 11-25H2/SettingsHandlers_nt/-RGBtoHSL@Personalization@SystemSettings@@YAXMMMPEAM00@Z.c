/*
 * XREFs of ?RGBtoHSL@Personalization@SystemSettings@@YAXMMMPEAM00@Z @ 0x1801FC53C
 * Callers:
 *     ?RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z @ 0x1801FC4DC (-RGBtoHSL@Personalization@SystemSettings@@YAXKPEAM00@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::RGBtoHSL(
        SystemSettings::Personalization *this,
        float a2,
        float a3,
        float a4,
        float *a5,
        float *a6)
{
  float *v6; // r9
  float v7; // xmm0_4
  float v9; // xmm3_4
  float v11; // xmm7_4
  float v12; // xmm0_4
  float v13; // xmm2_4
  float v14; // xmm6_4
  float v15; // xmm1_4
  float v16; // xmm1_4
  float v17; // xmm2_4
  float v18; // xmm1_4
  float v19; // xmm8_4
  float v20; // xmm1_4
  float v21; // xmm1_4

  v9 = fmaxf(v7, a2);
  v11 = v7;
  if ( v9 <= a3 )
    v9 = a3;
  v12 = fminf(v7, a2);
  if ( a3 <= v12 )
    v12 = a3;
  v13 = v12 + v9;
  v14 = v9 - v12;
  v15 = (float)(v12 + v9) * 0.5;
  *a6 = v15;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v9 - v12) & _xmm) < 0.00000023841858 )
  {
    *a5 = 0.0;
    *v6 = 0.0;
    return;
  }
  if ( v15 > 0.5 )
    v16 = v14 / (float)(2.0 - v13);
  else
    v16 = v14 / v13;
  *a5 = v16;
  v17 = (float)((float)(v9 - v11) * 0.16666667) / v14;
  v18 = (float)((float)(v9 - a3) * 0.16666667) / v14;
  v19 = (float)((float)(v9 - a2) * 0.16666667) / v14;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v11 - v9) & _xmm) >= 0.00000023841858 )
  {
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(a2 - v9) & _xmm) >= 0.00000023841858 )
      v20 = (float)(v19 + 0.66666669) - v17;
    else
      v20 = (float)(v17 + 0.33333334) - v18;
  }
  else
  {
    v20 = v18 - v19;
  }
  *v6 = v20;
  if ( v20 >= 0.0 )
  {
    if ( v20 <= 1.0 )
      return;
    v21 = v20 - 1.0;
  }
  else
  {
    v21 = v20 + 1.0;
  }
  *v6 = v21;
}
