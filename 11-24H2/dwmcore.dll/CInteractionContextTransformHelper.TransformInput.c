/*
 * XREFs of ?TransformInput@CInteractionContextTransformHelper@@QEAAJAEBUtagPOINTER_INFO@@_NPEAU2@@Z
 * Callers:
 *     ?ProcessInput@CInteractionContextWrapper@@UEAAJAEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@AEBVCMILMatrix@@I@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchpadCoordinateTransformations@@@details@wil@@QEAA_NXZ
 *     ?IsIdentity@Matrix3x2F@D2D1@@QEBA_NXZ
 *     s_TransformPointByMatrix
 */

__int64 __fastcall CInteractionContextTransformHelper::TransformInput(
        CInteractionContextTransformHelper *this,
        const struct tagPOINTER_INFO *a2,
        char a3,
        struct tagPOINTER_INFO *a4)
{
  float *v8; // rcx

  *a4 = *a2;
  if ( (!wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchpadCoordinateTransformations>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchpadCoordinateTransformations>::GetImpl'::`2'::impl)
     || a2->pointerType != 5)
    && !D2D1::Matrix3x2F::IsIdentity(this) )
  {
    s_TransformPointByMatrix((float *)((char *)this + (a3 != 0 ? 144LL : 72LL)), (int *)&a4->ptHimetricLocation);
    s_TransformPointByMatrix(v8, (int *)&a4->ptHimetricLocationRaw);
  }
  return 0LL;
}
