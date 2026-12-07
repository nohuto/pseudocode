/*
 * XREFs of ?GetProperty@CEllipseGeometry@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindAnimatablePropertyInfo@AnimationHelper@@YAPEBUAnimatedProperty@1@AEBV?$span@QEBUAnimatedProperty@AnimationHelper@@$0?0@gsl@@UDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?GetProperty@CGeometry@@UEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 *     ?GetPropertyImpl@CResource@@IEBAXPEBUAnimatedProperty@AnimationHelper@@PEAVCExpressionValue@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CEllipseGeometry::GetProperty(__int64 a1, int a2)
{
  unsigned __int32 v2; // ebx
  const struct AnimationHelper::AnimatedProperty *AnimatablePropertyInfo; // rax
  int v4; // edx
  struct CExpressionValue *v5; // r10
  CResource *v6; // r11
  signed __int32 Property; // eax
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v9[0] = 2LL;
  v9[1] = &CEllipseGeometry::k_rgAnimDef;
  v2 = 0;
  AnimatablePropertyInfo = (const struct AnimationHelper::AnimatedProperty *)AnimationHelper::FindAnimatablePropertyInfo(
                                                                               v9,
                                                                               a2,
                                                                               0);
  if ( AnimatablePropertyInfo )
  {
    CResource::GetPropertyImpl(v6, AnimatablePropertyInfo, v5);
  }
  else
  {
    Property = CGeometry::GetProperty((__int64)v6, v4);
    v2 = Property;
    if ( Property < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Property, 0x3Du, 0LL);
    }
  }
  return v2;
}
