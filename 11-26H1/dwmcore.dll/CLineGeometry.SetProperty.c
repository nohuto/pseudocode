/*
 * XREFs of ?SetProperty@CLineGeometry@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetProperty@CGeometry@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLineGeometry::SetProperty(__int64 a1, int a2, int a3, __int64 a4)
{
  const struct AnimationHelper::AnimatedProperty *const near *const *i; // r10
  const struct AnimationHelper::AnimatedProperty *const near *v5; // rax
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx
  signed __int32 v9; // eax

  for ( i = &CLineGeometry::k_rgAnimDef; ; ++i )
  {
    if ( i == &CGeometry::k_rgAnimDef )
    {
      goto LABEL_7;
    }
    v5 = *i;
    if ( a2 == **(_DWORD **)i && (a3 == *((_DWORD *)v5 + 1) || !a3) )
    {
      break;
    }
  }
  if ( !v5 )
  {
LABEL_7:
    v6 = CGeometry::SetProperty(a1, a2, a3, a4);
    v7 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x24u, 0LL);
    }
    return v7;
  }
  v9 = (*((__int64 (__fastcall **)(__int64, const struct AnimationHelper::AnimatedProperty *const near *const, __int64))v5
        + 3))(
         a1,
         *i,
         a4);
  v7 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x20u, 0LL);
  }
  return v7;
}
