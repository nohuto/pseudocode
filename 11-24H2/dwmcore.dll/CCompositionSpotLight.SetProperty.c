/*
 * XREFs of ?SetProperty@CCompositionSpotLight@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetPropertyImpl@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 */

__int64 __fastcall CCompositionSpotLight::SetProperty(CResource *a1, int a2, int a3, float *a4)
{
  const struct AnimationHelper::AnimatedProperty *v5; // rdx
  void **i; // rax
  signed __int32 v7; // eax
  unsigned int v8; // ebx
  float v10; // xmm0_4
  float v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = 0.0;
  if ( a3 != 18 )
  {
    goto LABEL_2;
  }
  if ( a2 == 9 )
  {
    v5 = (const struct AnimationHelper::AnimatedProperty *)&CCompositionSpotLight::sc_InnerConeAngle;
    goto LABEL_13;
  }
  if ( a2 == 14 )
  {
    v5 = (const struct AnimationHelper::AnimatedProperty *)&CCompositionSpotLight::sc_OuterConeAngle;
LABEL_13:
    v10 = *a4;
    a4 = &v11;
    v11 = v10 * 0.017453292;
    goto LABEL_5;
  }
LABEL_2:
  v5 = 0LL;
  for ( i = (void **)&CCompositionSpotLight::k_rgAnimDef; i != &KeyframeValue::`vftable'; ++i )
  {
    if ( a2 == *(_DWORD *)*i && (a3 == *((_DWORD *)*i + 1) || !a3) )
    {
      v5 = (const struct AnimationHelper::AnimatedProperty *)*i;
      break;
    }
  }
  if ( !v5 )
  {
    v8 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0xDAu, 0LL);
    return v8;
  }
LABEL_5:
  v7 = CResource::SetPropertyImpl(a1, v5, a4);
  v8 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xD6u, 0LL);
  }
  return v8;
}
