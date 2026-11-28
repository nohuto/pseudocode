/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57882334@@@details@wil@@QEAA_NXZ @ 0x1800DA110
 * Callers:
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ @ 0x18005B460 (-IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180017930 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18002E300 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x1800A5C80 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_57882334@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18010FD50 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_57882334@@@details@wil@@.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_57882334@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1801D9B58 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_57882334@@@details@wil@.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_57882334>::__private_IsEnabled(
        wil::details *a1)
{
  unsigned __int64 v1; // rdi
  wil::details *v2; // r15
  unsigned __int32 v3; // ebx
  unsigned int v4; // eax
  int v5; // r14d
  __int64 v6; // rcx
  signed __int32 i; // edx
  signed __int32 v8; // eax
  unsigned __int8 v9; // bl
  unsigned int v10; // r8d
  unsigned __int64 v11; // rdx
  bool v12; // zf
  signed __int64 v13; // rax
  unsigned __int8 v15; // [rsp+38h] [rbp-20h]
  _BYTE v16[24]; // [rsp+40h] [rbp-18h] BYREF
  int v17; // [rsp+90h] [rbp+38h] BYREF
  int v18; // [rsp+98h] [rbp+40h] BYREF
  __int16 v19; // [rsp+9Ch] [rbp+44h]
  __int64 v20; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+50h]

  v1 = 0LL;
  v2 = a1;
  v3 = *(_DWORD *)Feature_57882334__descriptor;
  if ( (*(_BYTE *)Feature_57882334__descriptor & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v17 = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_57882334>::GetCurrentFeatureEnabledState(v6, &v20, &v17);
    for ( i = v3; ; i = v8 )
    {
      v3 = i;
      if ( v17 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v20 & 0x9C1);
        v3 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v3;
        LODWORD(a1) = v3 & 0xFFFFFBFF;
        v3 = v3 & 0xFFFFFBFF | v20 & 0x400 | 4;
      }
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_57882334__descriptor, v3, i);
      if ( i == v8 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_57882334__descriptor,
        3,
        v5);
    if ( (v3 & 2) == 0 )
    {
      a1 = (wil::details *)(v20 & 0x9C1);
      LOBYTE(v3) = v3 & 0x3E | v20 & 0xC1;
    }
  }
  v9 = v3 & 1;
  v10 = *(_DWORD *)Feature_57882334__descriptor;
  if ( (*(_DWORD *)Feature_57882334__descriptor & 4) == 0 )
  {
    v21 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_57882334>::GetCachedFeatureEnabledState(
                       a1,
                       v16);
    v10 = v21;
  }
  v18 = 0;
  v19 = 1;
  wil::details::ReportUsageToService(
    (unsigned __int64)v2 + 8,
    0x37336DEu,
    (v10 >> 10) & 1,
    (v10 >> 11) & 1,
    (__int64)&v18,
    v9,
    3,
    v15);
  v11 = __rdtsc();
  do
  {
    if ( v11 <= v1 )
      break;
    v13 = _InterlockedCompareExchange64(&Feature_57882334__private_lastUsedTickCount, v11, v1);
    v12 = v1 == v13;
    v1 = v13;
  }
  while ( !v12 );
  return v9;
}
