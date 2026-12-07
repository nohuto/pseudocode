/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_57882334@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_57882334@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_57882334@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_57882334>::__private_IsEnabled(
        wil::details *a1)
{
  unsigned __int64 v1; // rdi
  wil::details *v2; // r15
  unsigned __int32 v3; // ebx
  int v4; // eax
  int v5; // r14d
  __int64 v6; // rcx
  int *v7; // r9
  signed __int32 i; // edx
  signed __int32 v9; // eax
  unsigned __int8 v10; // bl
  unsigned int v11; // r8d
  unsigned __int64 v12; // rdx
  bool v13; // zf
  signed __int64 v14; // rax
  unsigned __int8 v16; // [rsp+38h] [rbp-20h]
  _QWORD v17[3]; // [rsp+40h] [rbp-18h] BYREF
  int v18; // [rsp+90h] [rbp+38h] BYREF
  int v19; // [rsp+98h] [rbp+40h] BYREF
  __int16 v20; // [rsp+9Ch] [rbp+44h]
  __int64 v21; // [rsp+A0h] [rbp+48h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+50h]

  v1 = 0LL;
  v2 = a1;
  v3 = *(_DWORD *)Feature_57882334__descriptor;
  if ( (*(_BYTE *)Feature_57882334__descriptor & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v18 = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_57882334>::GetCurrentFeatureEnabledState(
      v6,
      &v21,
      (__int64)&v18,
      v7);
    for ( i = v3; ; i = v9 )
    {
      v3 = i;
      if ( v18 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v21 & 0x9C1);
        v3 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v3;
        LODWORD(a1) = v3 & 0xFFFFFBFF;
        v3 = v3 & 0xFFFFFBFF | v21 & 0x400 | 4;
      }
      v9 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_57882334__descriptor, v3, i);
      if ( i == v9 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_57882334__descriptor,
        3,
        v5);
    }
    if ( (v3 & 2) == 0 )
    {
      a1 = (wil::details *)(v21 & 0x9C1);
      LOBYTE(v3) = v3 & 0x3E | v21 & 0xC1;
    }
  }
  v10 = v3 & 1;
  v11 = *(_DWORD *)Feature_57882334__descriptor;
  if ( (*(_DWORD *)Feature_57882334__descriptor & 4) == 0 )
  {
    v22 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_57882334>::GetCachedFeatureEnabledState(a1, v17);
    v11 = v22;
  }
  v19 = 0;
  v20 = 1;
  wil::details::ReportUsageToService(
    (unsigned __int64)v2 + 8,
    0x37336DEu,
    (v11 >> 10) & 1,
    (v11 >> 11) & 1,
    (__int64)&v19,
    v10,
    3,
    v16);
  v12 = __rdtsc();
  do
  {
    if ( v12 <= v1 )
    {
      break;
    }
    v14 = _InterlockedCompareExchange64(&Feature_57882334__private_lastUsedTickCount, v12, v1);
    v13 = v1 == v14;
    v1 = v14;
  }
  while ( !v13 );
  return v10;
}
