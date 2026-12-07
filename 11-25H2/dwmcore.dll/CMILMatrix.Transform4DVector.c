/*
 * XREFs of ?Transform4DVector@CMILMatrix@@QEBA?AUD2D_VECTOR_4F@@AEBU2@@Z
 * Callers:
 *     ?GetLightPosition@ShadowHelpers@@YAJPEBVCVisualTree@@PEBVCCompositionLight@@PEAVCVisual@@PEAUD2D_VECTOR_3F@@@Z
 *     ?GetSceneLightRealization@CCompositionPointLight@@UEBAJAEBVCMILMatrix@@PEAPEAUISpectreLightNode@@@Z
 *     ?GetSceneLightRealization@CCompositionSpotLight@@UEBAJAEBVCMILMatrix@@PEAPEAUISpectreLightNode@@@Z
 *     ?PrepareShadows@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 *     ?UpdateCasterEntry@CProjectedShadowScene@@AEAAJPEBVCVisualTree@@PEAUCasterEntry@1@@Z
 * Callees:
 *     ??$IsAffine@$00@CMILMatrix@@AEBA_N_N@Z
 */

struct D2D_VECTOR_4F *__fastcall CMILMatrix::Transform4DVector(
        CMILMatrix *this,
        struct D2D_VECTOR_4F *__return_ptr retstr,
        const struct D2D_VECTOR_4F *a3)
{
  float w; // xmm6_4
  float v5; // xmm7_4
  float z; // xmm1_4
  float v7; // xmm5_4
  float v8; // xmm1_4
  float v9; // xmm4_4
  float v10; // xmm3_4
  FLOAT v11; // xmm7_4
  float *v12; // r10
  float *v13; // r11
  float v14; // xmm2_4

  retstr->w = 0.0;
  w = a3->w;
  v5 = a3->x * *((float *)this + 2);
  z = a3->z;
  v7 = z * *((float *)this + 10);
  v8 = z * *((float *)this + 9);
  v9 = a3->y * *((float *)this + 6);
  v10 = (float)(a3->x * *((float *)this + 1)) + (float)(a3->y * *((float *)this + 5));
  retstr->x = (float)((float)((float)(a3->y * *((float *)this + 4)) + (float)(a3->x * *(float *)this))
                    + (float)(a3->z * *((float *)this + 8)))
            + (float)(w * *((float *)this + 12));
  v11 = (float)((float)(v5 + v9) + v7) + (float)(w * *((float *)this + 14));
  retstr->y = (float)(v10 + v8) + (float)(w * *((float *)this + 13));
  retstr->z = v11;
  if ( CMILMatrix::IsAffine<1>((__int64)this, 0) )
  {
    v14 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  }
  else
  {
    v14 = (float)((float)((float)(v12[3] * *v13) + (float)(v12[7] * v13[1])) + (float)(v12[11] * v13[2]))
        + (float)(v12[15] * v13[3]);
  }
  retstr->w = v14;
  return retstr;
}
