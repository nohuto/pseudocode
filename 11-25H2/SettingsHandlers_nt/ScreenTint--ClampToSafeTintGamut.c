/*
 * XREFs of ScreenTint::ClampToSafeTintGamut @ 0x18029A330
 * Callers:
 *     ?UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ @ 0x18029A794 (-UpdateActiveTint@ScreenTintHelper@ScreenTint@@SAXXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800B5A44 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NW.c)
 */

char __fastcall ScreenTint::ClampToSafeTintGamut(float *a1, float *a2, float *a3)
{
  char result; // al
  float v7; // xmm3_4
  float v8; // xmm5_4
  float v9; // xmm4_4
  float v10; // xmm2_4
  float v11; // xmm6_4
  float v12; // xmm1_4
  float v13; // xmm0_4
  float v14; // xmm1_4
  float v15; // xmm0_4
  float v16; // xmm6_4
  float v17; // xmm1_4
  float v18; // xmm1_4
  float v19; // xmm7_4

  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint>::GetImpl'::`2'::impl);
  v7 = *a2;
  v8 = 0.0;
  v9 = *a1;
  v10 = *a3;
  v11 = (float)((float)(*a2 * 0.71520001) + (float)(*a1 * 0.21259999)) + (float)(*a3 * 0.0722);
  if ( v11 <= 0.0 || v11 >= 0.30000001 )
  {
    if ( v11 <= 0.80000001 )
      goto LABEL_7;
    v9 = v9 * (float)(0.80000001 / v11);
    v7 = v7 * (float)(0.80000001 / v11);
    v10 = v10 * (float)(0.80000001 / v11);
  }
  else
  {
    v9 = fminf(v9 * (float)(0.30000001 / v11), 1.0);
    v7 = fminf(v7 * (float)(0.30000001 / v11), 1.0);
    v10 = fminf(v10 * (float)(0.30000001 / v11), 1.0);
  }
  *a3 = v10;
  *a2 = v7;
  *a1 = v9;
LABEL_7:
  v12 = fmaxf(v9, v7);
  if ( v12 <= v10 )
    v12 = v10;
  v13 = fminf(v9, v7);
  if ( v10 <= v13 )
    v13 = v10;
  v14 = v12 - v13;
  v15 = (float)((float)(v7 + v9) + v10) / 3.0;
  if ( v14 <= 0.40000001 )
  {
    if ( v14 > 0.0 && v14 < 0.050000001 )
    {
      v16 = 0.050000001 / v14;
      v17 = fminf(1.0, (float)((float)(v9 - v15) * (float)(0.050000001 / v14)) + v15);
      if ( v17 < 0.0 )
        v17 = 0.0;
      *a1 = v17;
      v18 = fminf(1.0, (float)((float)(v7 - v15) * v16) + v15);
      if ( v18 < 0.0 )
        v18 = 0.0;
      *a2 = v18;
      v19 = fminf(1.0, (float)((float)(v10 - v15) * v16) + v15);
      if ( v19 >= 0.0 )
        v8 = v19;
      *a3 = v8;
    }
  }
  else
  {
    *a1 = (float)((float)(v9 - v15) * (float)(0.40000001 / v14)) + v15;
    *a2 = (float)((float)(v7 - v15) * (float)(0.40000001 / v14)) + v15;
    *a3 = (float)((float)(v10 - v15) * (float)(0.40000001 / v14)) + v15;
  }
  return result;
}
