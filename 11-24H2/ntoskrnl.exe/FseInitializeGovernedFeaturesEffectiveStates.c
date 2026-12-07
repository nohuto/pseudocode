/*
 * XREFs of FseInitializeGovernedFeaturesEffectiveStates
 * Callers:
 *     RtlpFcUpdateGovernedFeaturesEffectiveStates
 * Callees:
 *     FcPalAlloc
 *     FcPalFree
 *     FsepInitializeOverridesViewForGovernedFeatures
 *     FsepPropagateGovernedFeatureEffectiveState
 *     memset_0
 */

__int64 __fastcall FseInitializeGovernedFeaturesEffectiveStates(unsigned int *a1, __int64 a2, unsigned int *a3)
{
  SIZE_T v5; // rbx
  _DWORD *v6; // rax
  _DWORD *v7; // rdi
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rsi

  v5 = 4LL * (unsigned __int16)*a3;
  v6 = FcPalAlloc(v5);
  v7 = v6;
  if ( v6 )
  {
    memset_0(v6, 0, v5);
    v8 = 0;
    FsepInitializeOverridesViewForGovernedFeatures(a3, a1, (__int64)v7);
    v10 = 0LL;
    if ( *(_WORD *)a3 )
    {
      do
      {
        if ( (v7[v10] & 1) != 0 )
        {
          v8 = FsepPropagateGovernedFeatureEffectiveState((__int64)v7, v10, v9, (int *)a3);
          if ( v8 < 0 )
          {
            break;
          }
        }
        v10 = (unsigned int)(v10 + 1);
      }
      while ( (unsigned int)v10 < (unsigned __int16)*a3 );
    }
    FcPalFree(v7);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v8;
}
