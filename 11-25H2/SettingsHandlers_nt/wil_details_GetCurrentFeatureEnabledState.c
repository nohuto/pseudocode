/*
 * XREFs of wil_details_GetCurrentFeatureEnabledState @ 0x1802C6788
 * Callers:
 *     wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState @ 0x1802C6618 (wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState.c)
 * Callees:
 *     wil_QueryFeatureState @ 0x18004EEB4 (wil_QueryFeatureState.c)
 *     wil_details_AreDependenciesEnabled @ 0x1802C6430 (wil_details_AreDependenciesEnabled.c)
 */

__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v4; // al
  unsigned int v5; // edx
  int v7; // esi
  int FeatureState; // eax
  int v9; // eax
  int v10; // ecx
  int v11; // ebx
  int v12; // eax
  int v13; // r14d
  BOOL v14; // ecx
  __int128 v17; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18; // [rsp+40h] [rbp-28h]
  __int64 v19; // [rsp+70h] [rbp+8h]

  v4 = *(_BYTE *)(a1 + 28) - 2;
  v5 = *(_DWORD *)(a1 + 24);
  v7 = 1;
  v17 = 0LL;
  v18 = 0LL;
  FeatureState = wil_QueryFeatureState((__int64)&v17, v5, v4 <= 1u, a4, 0LL, a2);
  HIDWORD(v19) = 0;
  v9 = (unsigned __int8)v17 & (unsigned __int8)-(FeatureState != 0) & 3;
  v10 = ((_DWORD)v18 != 0 ? 0x400 : 0) | (HIDWORD(v18) != 0 ? 0x800 : 0) | (v9 << 7);
  if ( v9 )
  {
    v12 = 0;
    if ( (_DWORD)v17 == 2 )
      v12 = 64;
    v11 = v12 | v10;
  }
  else
  {
    v11 = v10 | (*(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v11 & 0xC00) == 0xC00 )
  {
    v13 = 1;
  }
  else
  {
    v13 = 0;
    if ( (v11 & 0x40) == 0 )
    {
LABEL_17:
      v7 = 0;
      goto LABEL_18;
    }
  }
  if ( *(_QWORD *)(a1 + 32) )
    v14 = wil_details_AreDependenciesEnabled(a1);
  else
    v14 = 1;
  if ( v13 && !v14 )
    v11 &= ~0x400u;
  if ( (v11 & 0x40) == 0 || !v14 )
    goto LABEL_17;
LABEL_18:
  LODWORD(v19) = v7 | v11 & 0xFFFFFFFE;
  return v19;
}
