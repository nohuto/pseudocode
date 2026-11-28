/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801EE8BC
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801F258C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DisableWhiteboardAppPrelaunchOn.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18002E300 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800A5C80 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1800B6D78 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // eax
  int v5; // ebp
  int *v6; // r9
  unsigned int FeatureEnabledState; // eax
  unsigned int v8; // r8d
  int v9; // ebx
  int v10; // ebx
  int v11; // eax
  signed __int32 i; // edx
  bool v13; // zf
  signed __int32 v14; // ecx
  signed __int32 v15; // eax
  enum FEATURE_CHANGE_TIME v17; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v17 = FEATURE_CHANGE_TIME_READ;
    v5 = v4;
    FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                          (wil::details *)0x24AE437,
                                          3LL,
                                          (__int64)&v17,
                                          v6);
    v8 = FeatureEnabledState & 0xFFFFFF3F;
    v9 = ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 3 | ((FeatureEnabledState & 0x40) != 0
                                                                                      ? 0x10
                                                                                      : 0)) << 7);
    if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
    {
      v11 = 0;
      if ( v8 == 2 )
        v11 = 64;
      v10 = v11 | v9;
    }
    else
    {
      v10 = v9 | 0x40;
    }
    for ( i = *(_DWORD *)a2; ; i = v15 )
    {
      v13 = v17 == FEATURE_CHANGE_TIME_READ;
      v14 = i;
      *(_DWORD *)a2 = i;
      if ( !v13 && (i & 2) == 0 )
      {
        v14 = ((i | 0x40000) ^ ((unsigned __int16)v10 ^ (unsigned __int16)i) & 0x180 ^ (v10 ^ (i | 0x40000) ^ ((unsigned __int16)v10 ^ (unsigned __int16)i) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v10 ^ ((unsigned __int16)(i ^ (v10 ^ i) & 0x180 ^ (v10 ^ i ^ (v10 ^ i) & 0x180) & 0x40) | 1)) & 0x800 | 2;
        *(_DWORD *)a2 = v14;
      }
      if ( (i & 4) == 0 )
      {
        v14 = (v10 ^ v14) & 0x400 ^ v14 | 4;
        *(_DWORD *)a2 = v14;
      }
      v15 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519__descriptor,
              v14,
              i);
      if ( i == v15 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_Servicing_DisableWhiteboardAppPrelaunchOnPenMenu_38462519__descriptor,
        3,
        v5);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *(_DWORD *)a2 = (*(_DWORD *)a2 ^ ((unsigned __int16)v10 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ (v10 ^ *(_DWORD *)a2 ^ ((unsigned __int16)v10 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v10 ^ (*(_WORD *)a2 ^ ((unsigned __int16)v10 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int16)v10 ^ *(_WORD *)a2 ^ ((unsigned __int16)v10 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1)) & 0x800;
  }
  return a2;
}
