/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // eax
  int v5; // ebp
  __int64 (__fastcall *v6)(__int64, __int64, int *); // rax
  int v7; // edx
  int v8; // edi
  int v9; // edi
  signed __int32 i; // edx
  bool v11; // zf
  signed __int32 v12; // ecx
  signed __int32 v13; // eax
  int v15; // eax
  int v16; // eax
  int v17; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_WTMPublic__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_WTMPublic__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v17 = 0;
    v5 = v4;
    v6 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_internalGetFeatureEnabledState;
    if ( g_wil_details_internalGetFeatureEnabledState
      || (v6 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
    {
      v7 = v6(41879522LL, 3LL, &v17);
    }
    else
    {
      v7 = 0;
    }
    v8 = 8 * (v7 & 0x80 | (4 * (v7 & 0x40 | (4 * (v7 & 3)))));
    if ( (v7 & 0xFFFFFF3F) != 0 )
    {
      v15 = 0;
      if ( (v7 & 0xFFFFFF3F) == 2 )
      {
        v15 = 64;
      }
      v9 = v15 | v8;
    }
    else
    {
      v9 = v8 | 0x40;
    }
    for ( i = *(_DWORD *)a2; ; i = v13 )
    {
      v11 = v17 == 0;
      v12 = i;
      *(_DWORD *)a2 = i;
      if ( !v11 && (i & 2) == 0 )
      {
        v12 = ((i | 0x40000) ^ ((unsigned __int16)v9 ^ (unsigned __int16)i) & 0x180 ^ (v9 ^ (i | 0x40000) ^ ((unsigned __int16)v9 ^ (unsigned __int16)i) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v9 ^ ((unsigned __int16)(i ^ (v9 ^ i) & 0x180 ^ (v9 ^ i ^ (v9 ^ i) & 0x180) & 0x40) | 1)) & 0x800 | 2;
        *(_DWORD *)a2 = v12;
      }
      if ( (i & 4) == 0 )
      {
        v12 = ((unsigned __int16)v12 ^ (unsigned __int16)v9) & 0x400 ^ v12 | 4;
        *(_DWORD *)a2 = v12;
      }
      v13 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_WTMPublic__descriptor, v12, i);
      if ( i == v13 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_WTMPublic__descriptor,
        3,
        v5);
    }
    if ( (*(_BYTE *)a2 & 2) == 0 )
    {
      v16 = *(_DWORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180;
      *(_DWORD *)a2 = (v16 ^ (v16 ^ v9) & 0x40 | 1) ^ ((unsigned __int16)v9 ^ ((unsigned __int16)(v16 ^ (v16 ^ v9) & 0x40) | 1)) & 0x800;
    }
  }
  return a2;
}
