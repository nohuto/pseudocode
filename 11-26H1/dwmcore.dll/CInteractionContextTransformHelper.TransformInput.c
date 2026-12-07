/*
 * XREFs of ?TransformInput@CInteractionContextTransformHelper@@QEAAJAEBUtagPOINTER_INFO@@_NPEAU2@@Z
 * Callers:
 *     ?ProcessInput@CInteractionContextWrapper@@UEAAJAEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@AEBVCMILMatrix@@I@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadCoordinateTransformations@@@details@wil@@QEAA_NXZ
 *     ?IsIdentity@Matrix3x2F@D2D1@@QEBA_NXZ
 */

__int64 __fastcall CInteractionContextTransformHelper::TransformInput(
        CInteractionContextTransformHelper *this,
        const struct tagPOINTER_INFO *a2,
        char a3,
        struct tagPOINTER_INFO *a4)
{
  __int64 v8; // rcx
  float y; // xmm1_4
  float x; // xmm0_4
  float v11; // xmm3_4
  float v12; // xmm1_4
  float v13; // xmm2_4
  float v14; // xmm1_4
  float v15; // xmm3_4

  *a4 = *a2;
  if ( (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadCoordinateTransformations>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadCoordinateTransformations>::GetImpl'::`2'::impl)
     || a2->pointerType != 5)
    && !D2D1::Matrix3x2F::IsIdentity(this) )
  {
    v8 = a3 != 0 ? 0x48 : 0;
    y = (float)a4->ptHimetricLocation.y;
    x = (float)a4->ptHimetricLocation.x;
    v11 = (float)(y * *(float *)((char *)this + v8 + 80)) + (float)(x * *(float *)((char *)this + v8 + 72));
    v12 = (float)((float)(y * *(float *)((char *)this + v8 + 84)) + (float)(x * *(float *)((char *)this + v8 + 76)))
        + *(float *)((char *)this + v8 + 92);
    a4->ptHimetricLocation.x = (int)(float)(v11 + *(float *)((char *)this + v8 + 88));
    a4->ptHimetricLocation.y = (int)v12;
    v13 = (float)a4->ptHimetricLocationRaw.y;
    v14 = (float)a4->ptHimetricLocationRaw.x;
    v15 = (float)((float)(v14 * *(float *)((char *)this + v8 + 76)) + (float)(v13 * *(float *)((char *)this + v8 + 84)))
        + *(float *)((char *)this + v8 + 92);
    a4->ptHimetricLocationRaw.x = (int)(float)((float)((float)(v13 * *(float *)((char *)this + v8 + 80))
                                                     + (float)(v14 * *(float *)((char *)this + v8 + 72)))
                                             + *(float *)((char *)this + v8 + 88));
    a4->ptHimetricLocationRaw.y = (int)v15;
  }
  return 0LL;
}
