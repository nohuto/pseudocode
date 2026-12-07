/*
 * XREFs of ?GetProperty@CCompositionPointLight@@UEAAJIPEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPropertyImpl@CResource@@IEBAXPEBUAnimatedProperty@AnimationHelper@@PEAVCExpressionValue@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CCompositionPointLight::GetProperty(
        CCompositionPointLight *this,
        int a2,
        struct CExpressionValue *a3)
{
  const struct AnimationHelper::AnimatedProperty *const near *const *v4; // rax
  unsigned int v5; // ebx
  const struct AnimationHelper::AnimatedProperty *v7; // rdx

  v4 = &CCompositionPointLight::k_rgAnimDef;
  v5 = 0;
  while ( 1 )
  {
    if ( v4 == (const struct AnimationHelper::AnimatedProperty *const near *const *)&IDataSourceProxy_Receive<BamoImpl::BamoDataSourceProxyImpl>::Type )
    {
      goto LABEL_3;
    }
    v7 = (const struct AnimationHelper::AnimatedProperty *)*v4;
    if ( a2 == **(_DWORD **)v4 )
    {
      break;
    }
    ++v4;
  }
  if ( !v7 )
  {
LABEL_3:
    v5 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x8Au, 0LL);
    return v5;
  }
  CResource::GetPropertyImpl(this, v7, a3);
  return v5;
}
