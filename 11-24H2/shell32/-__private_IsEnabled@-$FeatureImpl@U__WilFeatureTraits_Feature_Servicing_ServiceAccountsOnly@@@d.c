/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly@@@details@wil@@QEAA_NXZ @ 0x1801EC140
 * Callers:
 *     ?Init@CInstClassFactory@@QEAAJXZ @ 0x18009862C (-Init@CInstClassFactory@@QEAAJXZ.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18005E240 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x180073BC8 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x180073C7C (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x180073D0C (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x1800758C0 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1800F218C (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180126B40 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180166108 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     wil_StagingConfig_LogStagedFeatureUsage @ 0x1801B2D30 (wil_StagingConfig_LogStagedFeatureUsage.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180233510 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccount.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180234D20 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccoun.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly>::__private_IsEnabled(
        wil::details *a1)
{
  unsigned __int64 v1; // rbx
  wil::details *v2; // r13
  unsigned __int32 v3; // edi
  unsigned int v4; // eax
  int v5; // r14d
  __int64 v6; // rcx
  signed __int32 i; // edx
  signed __int32 v8; // eax
  unsigned __int8 v9; // di
  int v10; // r15d
  volatile signed __int32 *v11; // r14
  unsigned int v12; // esi
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  int v19; // edx
  signed __int32 v20; // eax
  signed __int32 v21; // ecx
  char v22; // r9
  signed __int32 v23; // ett
  __int64 v24; // r8
  void (__fastcall *v25)(__int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v26; // rdx
  unsigned __int64 v27; // rdx
  bool v28; // zf
  signed __int64 v29; // rax
  enum wil_VariantReportingKind *v31; // [rsp+38h] [rbp-39h]
  __int128 v32; // [rsp+58h] [rbp-19h] BYREF
  __int64 v33; // [rsp+68h] [rbp-9h]
  __int64 v34; // [rsp+70h] [rbp-1h] BYREF
  char v35[8]; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v36; // [rsp+80h] [rbp+Fh] BYREF
  __int16 v37; // [rsp+84h] [rbp+13h]
  int v38; // [rsp+88h] [rbp+17h] BYREF
  __int64 v39; // [rsp+90h] [rbp+1Fh] BYREF

  v1 = 0LL;
  v2 = a1;
  v3 = *(_DWORD *)Feature_Servicing_ServiceAccountsOnly__descriptor;
  if ( (*(_BYTE *)Feature_Servicing_ServiceAccountsOnly__descriptor & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v38 = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly>::GetCurrentFeatureEnabledState(
      v6,
      &v34,
      &v38);
    for ( i = v3; ; i = v8 )
    {
      v3 = i;
      if ( v38 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v34 & 0x9C1);
        v3 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v3;
        LODWORD(a1) = v3 & 0xFFFFFBFF;
        v3 = v3 & 0xFFFFFBFF | v34 & 0x400 | 4;
      }
      v8 = _InterlockedCompareExchange(
             (volatile signed __int32 *)Feature_Servicing_ServiceAccountsOnly__descriptor,
             v3,
             i);
      if ( i == v8 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_Servicing_ServiceAccountsOnly__descriptor,
        3,
        v5);
    if ( (v3 & 2) == 0 )
    {
      a1 = (wil::details *)(v34 & 0x9C1);
      LOBYTE(v3) = v3 & 0x3E | v34 & 0xC1;
    }
  }
  v9 = v3 & 1;
  v10 = *(_DWORD *)Feature_Servicing_ServiceAccountsOnly__descriptor;
  if ( (*(_DWORD *)Feature_Servicing_ServiceAccountsOnly__descriptor & 4) == 0 )
  {
    v39 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly>::GetCachedFeatureEnabledState(
                       a1,
                       v35);
    LOWORD(v10) = v39;
  }
  v11 = (volatile signed __int32 *)((char *)v2 + 8);
  v36 = 0;
  v37 = 2;
  LODWORD(v39) = 3;
  v32 = 0LL;
  v12 = 4 * (v9 ^ 1) + 2;
  v33 = 0LL;
  if ( 4 * (v9 ^ 1) == -2 )
    goto LABEL_40;
  if ( 4 * (v9 ^ 1) == -1 )
  {
LABEL_39:
    wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)v2 + 2, v12, 1, &v32);
    goto LABEL_41;
  }
  v13 = 4 * (v9 ^ 1);
  if ( !v13 )
    goto LABEL_26;
  v14 = v13 - 1;
  if ( !v14 )
    goto LABEL_26;
  v15 = v14 - 1;
  if ( !v15 )
  {
LABEL_40:
    wil_details_FeatureReporting_IncrementUsageInCache((volatile signed __int32 *)v2 + 2, v12, 1, &v32);
    goto LABEL_41;
  }
  v16 = v15 - 1;
  if ( !v16 )
    goto LABEL_39;
  if ( (unsigned int)(v16 - 1) >= 2 )
  {
    v17 = *((_DWORD *)v2 + 3);
    do
    {
      LODWORD(v33) = 0;
      v18 = v17;
      v17 = _InterlockedCompareExchange(
              (volatile signed __int32 *)v2 + 3,
              v17 ^ ((unsigned __int16)(32 * (4 * (v9 ^ 1) - 318)) ^ (unsigned __int16)v17) & 0x7E0 | 0x10,
              v17);
    }
    while ( v18 != v17 );
    DWORD2(v32) = 4 * (v9 ^ 1) + 2;
    DWORD1(v32) = 1;
    goto LABEL_41;
  }
LABEL_26:
  v19 = 0;
  if ( 4 * (v9 ^ 1) )
  {
    switch ( 4 * (v9 ^ 1) )
    {
      case 1:
        v19 = 8;
        break;
      case 4:
        v19 = 4;
        break;
      case 5:
        v19 = 16;
        break;
    }
  }
  else
  {
    v19 = 2;
  }
  v20 = *v11;
  do
  {
    v21 = v20 | v19;
    v22 = v20;
    LODWORD(v33) = (v20 | v19) == v20;
    if ( (v20 | v19) != v20 )
      v21 = v20 | v19 | 1;
    v23 = v20;
    v20 = _InterlockedCompareExchange(v11, v21, v20);
  }
  while ( v23 != v20 );
  LODWORD(v32) = (v21 & 1) != 0 && (v22 & 1) == 0;
LABEL_41:
  if ( (_DWORD)v32 )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      62657073,
      (struct wil_details_FeatureReportingCache *)v11);
  v24 = DWORD1(v32);
  if ( DWORD1(v32) )
  {
    v25 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v25 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v25(62657073LL, DWORD2(v32), DWORD1(v32), 0LL);
    }
  }
  if ( !(_DWORD)v33 )
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  if ( (v10 & 0x400) != 0 )
  {
    v26 = v12;
    if ( (v10 & 0x800) != 0 )
      LODWORD(v26) = v12 | 0x80000000;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3BC1231, v26, 0LL);
  }
  if ( !(_DWORD)v33 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v24) = 2;
      if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
        wil_StagingConfig_LogStagedFeatureUsage(0x3BC1231u, v12, v24);
      else
        g_wil_details_realtimeFeatureUsageHook(62657073LL, v12, v24);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v31) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
        wil::details::FeatureLoggingHook(
          (wil::details *)0x3BC1231,
          (unsigned __int16 *)&v36,
          0LL,
          (const struct FEATURE_ERROR *)v9,
          (int *)&v39,
          0LL,
          v31,
          1LL);
      else
        g_wil_details_pfnFeatureLoggingHook(62657073LL, &v36, 0LL, v9, &v39, 0LL, 0, 1LL);
    }
  }
  v27 = __rdtsc();
  do
  {
    if ( v27 <= v1 )
      break;
    v29 = _InterlockedCompareExchange64(&Feature_Servicing_ServiceAccountsOnly__private_lastUsedTickCount, v27, v1);
    v28 = v1 == v29;
    v1 = v29;
  }
  while ( !v28 );
  return v9;
}
