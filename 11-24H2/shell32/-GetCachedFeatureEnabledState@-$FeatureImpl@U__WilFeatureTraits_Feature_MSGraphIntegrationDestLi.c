/*
 * XREFs of ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1804D1134
 * Callers:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1804D28F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18005E240 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180126B40 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x18014905C (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  int v3; // eax
  int v4; // ebp
  int *v5; // r9
  unsigned int FeatureEnabledState; // eax
  unsigned int v7; // edx
  int v8; // ebx
  int v9; // ebx
  int v10; // eax
  signed __int32 i; // edx
  bool v12; // zf
  signed __int32 v13; // ecx
  signed __int32 v14; // eax
  enum FEATURE_CHANGE_TIME v16; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)Feature_MSGraphIntegrationDestListInfrastructure__descriptor;
  *(_DWORD *)a2 = *(_DWORD *)Feature_MSGraphIntegrationDestListInfrastructure__descriptor;
  if ( (v3 & 6) != 6 )
  {
    v16 = FEATURE_CHANGE_TIME_READ;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                          (wil::details *)0x2008F50,
                                          0LL,
                                          (__int64)&v16,
                                          v5);
    v7 = FeatureEnabledState & 0xFFFFFF3F;
    v8 = ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 3 | ((FeatureEnabledState & 0x40) != 0
                                                                                      ? 0x10
                                                                                      : 0)) << 7);
    if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
    {
      v10 = 0;
      if ( v7 == 2 )
        v10 = 64;
      v9 = v10 | v8;
    }
    else
    {
      v9 = v8 | 0x40;
    }
    if ( !v4 )
      v16 = FEATURE_CHANGE_TIME_READ;
    for ( i = *(_DWORD *)a2; ; i = v14 )
    {
      v12 = v16 == FEATURE_CHANGE_TIME_READ;
      v13 = i;
      *(_DWORD *)a2 = i;
      if ( !v12 && (i & 2) == 0 )
      {
        v13 = ((i | 0x40000) ^ ((unsigned __int16)v9 ^ (unsigned __int16)i) & 0x180 ^ (v9 ^ (i | 0x40000) ^ ((unsigned __int16)v9 ^ (unsigned __int16)i) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v9 ^ ((unsigned __int16)(i ^ (v9 ^ i) & 0x180 ^ (v9 ^ i ^ (v9 ^ i) & 0x180) & 0x40) | 1)) & 0x800 | 2;
        *(_DWORD *)a2 = v13;
      }
      if ( (i & 4) == 0 )
      {
        v13 = (v9 ^ v13) & 0x400 ^ v13 | 4;
        *(_DWORD *)a2 = v13;
      }
      v14 = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_MSGraphIntegrationDestListInfrastructure__descriptor,
              v13,
              i);
      if ( i == v14 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_MSGraphIntegrationDestListInfrastructure__descriptor,
        0,
        v4);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *(_DWORD *)a2 = (*(_DWORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ (v9 ^ *(_DWORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1) ^ ((unsigned __int16)v9 ^ (*(_WORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180 ^ ((unsigned __int16)v9 ^ *(_WORD *)a2 ^ ((unsigned __int16)v9 ^ (unsigned __int16)*(_DWORD *)a2) & 0x180) & 0x40 | 1)) & 0x800;
  }
  return a2;
}
