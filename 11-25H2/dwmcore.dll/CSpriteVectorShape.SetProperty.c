/*
 * XREFs of ?SetProperty@CSpriteVectorShape@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetPropertyImpl@CResource@@IEAAJPEBUAnimatedProperty@AnimationHelper@@PEBX@Z
 */

__int64 __fastcall CSpriteVectorShape::SetProperty(CResource *a1, int a2, int a3, void *a4)
{
  void **i; // rax
  unsigned int v6; // ebx
  signed __int32 v7; // eax
  const struct AnimationHelper::AnimatedProperty *v9; // rdx

  for ( i = (void **)&CSpriteVectorShape::k_rgAnimDef; ; ++i )
  {
    if ( i == &CTreeEffectLayer::`vftable' )
    {
      goto LABEL_3;
    }
    v9 = (const struct AnimationHelper::AnimatedProperty *)*i;
    if ( a2 == *(_DWORD *)*i && (a3 == *((_DWORD *)v9 + 1) || !a3) )
    {
      break;
    }
  }
  if ( !v9 )
  {
LABEL_3:
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x2Du, 0LL);
    return v6;
  }
  v7 = CResource::SetPropertyImpl(a1, v9, a4);
  v6 = v7;
  if ( v7 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x29u, 0LL);
  }
  return v6;
}
