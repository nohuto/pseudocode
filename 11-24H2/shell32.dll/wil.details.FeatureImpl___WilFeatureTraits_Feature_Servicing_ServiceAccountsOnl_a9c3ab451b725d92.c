/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?Init@CInstClassFactory@@QEAAJXZ
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 *     wil_StagingConfig_LogStagedFeatureUsage
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly>::__private_IsEnabled(
        wil::details *a1)
{
  unsigned __int64 v1; // rbx
  wil::details *v2; // r13
  unsigned __int32 v3; // edi
  int v4; // eax
  int v5; // r14d
  __int64 v6; // rcx
  int *v7; // r9
  signed __int32 i; // edx
  signed __int32 v9; // eax
  unsigned __int8 v10; // di
  int v11; // r15d
  volatile signed __int32 *v12; // r14
  unsigned int v13; // esi
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  int v20; // edx
  signed __int32 v21; // eax
  signed __int32 v22; // ecx
  char v23; // r9
  signed __int32 v24; // ett
  __int64 v25; // r8
  void (__fastcall *v26)(__int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v27; // rdx
  unsigned __int64 v28; // rdx
  bool v29; // zf
  signed __int64 v30; // rax
  enum wil_VariantReportingKind *v32; // [rsp+38h] [rbp-39h]
  __int128 v33; // [rsp+58h] [rbp-19h] BYREF
  __int64 v34; // [rsp+68h] [rbp-9h]
  __int64 v35; // [rsp+70h] [rbp-1h] BYREF
  __int64 v36; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v37; // [rsp+80h] [rbp+Fh] BYREF
  __int16 v38; // [rsp+84h] [rbp+13h]
  int v39; // [rsp+88h] [rbp+17h] BYREF
  __int64 v40; // [rsp+90h] [rbp+1Fh] BYREF

  v1 = 0LL;
  v2 = a1;
  v3 = *(_DWORD *)Feature_Servicing_ServiceAccountsOnly__descriptor;
  if ( (*(_BYTE *)Feature_Servicing_ServiceAccountsOnly__descriptor & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v39 = 0;
    v5 = v4;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly>::GetCurrentFeatureEnabledState(
      v6,
      &v35,
      (__int64)&v39,
      v7);
    for ( i = v3; ; i = v9 )
    {
      v3 = i;
      if ( v39 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v35 & 0x9C1);
        v3 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v3;
        LODWORD(a1) = v3 & 0xFFFFFBFF;
        v3 = v3 & 0xFFFFFBFF | v35 & 0x400 | 4;
      }
      v9 = _InterlockedCompareExchange(
             (volatile signed __int32 *)Feature_Servicing_ServiceAccountsOnly__descriptor,
             v3,
             i);
      if ( i == v9 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_Servicing_ServiceAccountsOnly__descriptor,
        3,
        v5);
    }
    if ( (v3 & 2) == 0 )
    {
      a1 = (wil::details *)(v35 & 0x9C1);
      LOBYTE(v3) = v3 & 0x3E | v35 & 0xC1;
    }
  }
  v10 = v3 & 1;
  v11 = *(_DWORD *)Feature_Servicing_ServiceAccountsOnly__descriptor;
  if ( (*(_DWORD *)Feature_Servicing_ServiceAccountsOnly__descriptor & 4) == 0 )
  {
    v40 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly>::GetCachedFeatureEnabledState(
             a1,
             &v36);
    LOWORD(v11) = v40;
  }
  v12 = (volatile signed __int32 *)((char *)v2 + 8);
  v37 = 0;
  v38 = 2;
  LODWORD(v40) = 3;
  v33 = 0LL;
  v13 = 4 * (v10 ^ 1) + 2;
  v34 = 0LL;
  if ( 4 * (v10 ^ 1) == -2 )
  {
    goto LABEL_40;
  }
  if ( 4 * (v10 ^ 1) == -1 )
  {
LABEL_39:
    wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)v2 + 2, v13, 1, &v33);
    goto LABEL_41;
  }
  v14 = 4 * (v10 ^ 1);
  if ( !v14 )
  {
    goto LABEL_26;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    goto LABEL_26;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
LABEL_40:
    wil_details_FeatureReporting_IncrementUsageInCache((volatile signed __int32 *)v2 + 2, v13, 1, &v33);
    goto LABEL_41;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    goto LABEL_39;
  }
  if ( (unsigned int)(v17 - 1) >= 2 )
  {
    v18 = *((_DWORD *)v2 + 3);
    do
    {
      LODWORD(v34) = 0;
      v19 = v18;
      v18 = _InterlockedCompareExchange(
              (volatile signed __int32 *)v2 + 3,
              v18 ^ ((unsigned __int16)(32 * (4 * (v10 ^ 1) - 318)) ^ (unsigned __int16)v18) & 0x7E0 | 0x10,
              v18);
    }
    while ( v19 != v18 );
    DWORD2(v33) = 4 * (v10 ^ 1) + 2;
    DWORD1(v33) = 1;
    goto LABEL_41;
  }
LABEL_26:
  v20 = 0;
  if ( 4 * (v10 ^ 1) )
  {
    switch ( 4 * (v10 ^ 1) )
    {
      case 1:
        v20 = 8;
        break;
      case 4:
        v20 = 4;
        break;
      case 5:
        v20 = 16;
        break;
    }
  }
  else
  {
    v20 = 2;
  }
  v21 = *v12;
  do
  {
    v22 = v21 | v20;
    v23 = v21;
    LODWORD(v34) = (v21 | v20) == v21;
    if ( (v21 | v20) != v21 )
    {
      v22 = v21 | v20 | 1;
    }
    v24 = v21;
    v21 = _InterlockedCompareExchange(v12, v22, v21);
  }
  while ( v24 != v21 );
  LODWORD(v33) = (v22 & 1) != 0 && (v23 & 1) == 0;
LABEL_41:
  if ( (_DWORD)v33 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      62657073,
      (struct wil_details_FeatureReportingCache *)v12);
  }
  v25 = DWORD1(v33);
  if ( DWORD1(v33) )
  {
    v26 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v26 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v26(62657073LL, DWORD2(v33), DWORD1(v33), 0LL);
    }
  }
  if ( !(_DWORD)v34 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v11 & 0x400) != 0 )
  {
    v27 = v13;
    if ( (v11 & 0x800) != 0 )
    {
      LODWORD(v27) = v13 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3BC1231, v27, 0LL);
  }
  if ( !(_DWORD)v34 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v25) = 2;
      if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
      {
        wil_StagingConfig_LogStagedFeatureUsage(0x3BC1231u, v13, v25);
      }
      else
      {
        g_wil_details_realtimeFeatureUsageHook(62657073LL, v13, v25);
      }
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v32) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      {
        wil::details::FeatureLoggingHook(
          (wil::details *)0x3BC1231,
          (unsigned __int16 *)&v37,
          0LL,
          (const struct FEATURE_ERROR *)v10,
          (int *)&v40,
          0LL,
          v32,
          1LL);
      }
      else
      {
        g_wil_details_pfnFeatureLoggingHook(62657073LL, &v37, 0LL, v10, &v40, 0LL, 0, 1LL);
      }
    }
  }
  v28 = __rdtsc();
  do
  {
    if ( v28 <= v1 )
    {
      break;
    }
    v30 = _InterlockedCompareExchange64(&Feature_Servicing_ServiceAccountsOnly__private_lastUsedTickCount, v28, v1);
    v29 = v1 == v30;
    v1 = v30;
  }
  while ( !v29 );
  return v10;
}
