/*
 * XREFs of ?SetProperty@CLineGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindAnimatablePropertyInfo@AnimationHelper@@YAPEBUAnimatedProperty@1@AEBV?$span@QEBUAnimatedProperty@AnimationHelper@@$0?0@gsl@@IW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetProperty@CGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetPropertyImpl@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 */

__int64 __fastcall CLineGeometry::SetProperty(__int64 a1, int a2, int a3)
{
  const struct AnimationHelper::AnimatedProperty *AnimatablePropertyInfo; // rax
  int v4; // edx
  int v5; // r8d
  void *v6; // r10
  CResource *v7; // r11
  signed __int32 v8; // eax
  unsigned __int32 v9; // ebx
  signed __int32 v10; // eax
  _QWORD v12[3]; // [rsp+30h] [rbp-18h] BYREF

  v12[0] = 2LL;
  v12[1] = &CLineGeometry::k_rgAnimDef;
  AnimatablePropertyInfo = (const struct AnimationHelper::AnimatedProperty *)AnimationHelper::FindAnimatablePropertyInfo(
                                                                               v12,
                                                                               a2,
                                                                               a3);
  if ( AnimatablePropertyInfo )
  {
    v8 = CResource::SetPropertyImpl(v7, AnimatablePropertyInfo, v6);
    v9 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x20u, 0LL);
    }
  }
  else
  {
    v10 = CGeometry::SetProperty(v7, v4, v5, v6);
    v9 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x24u, 0LL);
    }
  }
  return v9;
}
