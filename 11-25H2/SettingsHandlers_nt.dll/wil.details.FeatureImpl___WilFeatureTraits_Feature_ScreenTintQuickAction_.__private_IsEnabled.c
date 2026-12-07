/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?GetNamedValue@CInBoxATBoolStateSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_ScreenTintRegistryWatcher__
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTintQuickAction@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTintQuickAction>::__private_IsEnabled(
        wil::details *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v3; // rbx
  wil::details *v4; // r13
  unsigned __int32 v5; // edi
  int v6; // eax
  int v7; // r14d
  __int64 v8; // rcx
  int *v9; // r9
  signed __int32 i; // edx
  signed __int32 v11; // eax
  unsigned __int8 v12; // di
  int v13; // r15d
  volatile signed __int32 *v14; // r14
  unsigned int v15; // esi
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  int v22; // edx
  signed __int32 v23; // eax
  signed __int32 v24; // ecx
  char v25; // r9
  signed __int32 v26; // ett
  __int64 v27; // r8
  __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  bool v30; // zf
  signed __int64 v31; // rax
  enum wil_VariantReportingKind *v33; // [rsp+30h] [rbp-48h]
  __int64 v34; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v35[4]; // [rsp+58h] [rbp-20h] BYREF
  __int64 v36; // [rsp+68h] [rbp-10h]
  int v37; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v38; // [rsp+C8h] [rbp+50h] BYREF
  unsigned int v39; // [rsp+D0h] [rbp+58h] BYREF
  __int16 v40; // [rsp+D4h] [rbp+5Ch]
  __int64 v41; // [rsp+D8h] [rbp+60h] BYREF

  v3 = 0LL;
  v4 = a1;
  v5 = *(_DWORD *)Feature_ScreenTintQuickAction__descriptor;
  if ( (*(_BYTE *)Feature_ScreenTintQuickAction__descriptor & 6) != 6 )
  {
    v6 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v37 = 0;
    v7 = v6;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTintQuickAction>::GetCurrentFeatureEnabledState(
      v8,
      &v41,
      (__int64)&v37,
      v9);
    for ( i = v5; ; i = v11 )
    {
      v5 = i;
      if ( v37 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v41 & 0x9C1);
        v5 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v5;
        LODWORD(a1) = v5 & 0xFFFFFBFF;
        v5 = v5 & 0xFFFFFBFF | v41 & 0x400 | 4;
      }
      v11 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_ScreenTintQuickAction__descriptor, v5, i);
      if ( i == v11 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_ScreenTintQuickAction__descriptor,
        3,
        v7);
    }
    if ( (v5 & 2) == 0 )
    {
      a1 = (wil::details *)(v41 & 0x9C1);
      LOBYTE(v5) = v5 & 0x3E | v41 & 0xC1;
    }
  }
  v12 = v5 & 1;
  v13 = *(_DWORD *)Feature_ScreenTintQuickAction__descriptor;
  if ( (*(_DWORD *)Feature_ScreenTintQuickAction__descriptor & 4) == 0 )
  {
    v38 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTintQuickAction>::GetCachedFeatureEnabledState(
             a1,
             &v34);
    LOWORD(v13) = v38;
  }
  v14 = (volatile signed __int32 *)((char *)v4 + 8);
  v39 = 0;
  LODWORD(v38) = 3;
  v40 = 1;
  *(_OWORD *)v35 = 0LL;
  v15 = 4 * (v12 ^ 1) + 2;
  v36 = 0LL;
  if ( 4 * (v12 ^ 1) == -2 )
  {
    goto LABEL_44;
  }
  if ( 4 * (v12 ^ 1) == -1 )
  {
LABEL_43:
    wil_details_FeatureReporting_IncrementOpportunityInCache(v14, v15, a3, v35);
    goto LABEL_45;
  }
  v16 = 4 * (v12 ^ 1);
  if ( !v16 )
  {
    goto LABEL_27;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    goto LABEL_27;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
LABEL_44:
    wil_details_FeatureReporting_IncrementUsageInCache(v14, v15, a3, v35);
    goto LABEL_45;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    goto LABEL_43;
  }
  if ( (unsigned int)(v19 - 1) >= 2 )
  {
    v20 = *((_DWORD *)v4 + 3);
    do
    {
      LODWORD(v36) = 0;
      v21 = v20;
      v20 = _InterlockedCompareExchange(
              (volatile signed __int32 *)v4 + 3,
              v20 ^ ((unsigned __int16)(32 * (4 * (v12 ^ 1) - 318)) ^ (unsigned __int16)v20) & 0x7E0 | 0x10,
              v20);
    }
    while ( v21 != v20 );
    if ( !(_DWORD)v36 )
    {
      v35[2] = 4 * (v12 ^ 1) + 2;
      v35[1] = 1;
    }
    goto LABEL_45;
  }
LABEL_27:
  v22 = 0;
  if ( 4 * (v12 ^ 1) )
  {
    switch ( 4 * (v12 ^ 1) )
    {
      case 1:
        v22 = 8;
        break;
      case 4:
        v22 = 4;
        break;
      case 5:
        v22 = 16;
        break;
    }
  }
  else
  {
    v22 = 2;
  }
  v23 = *v14;
  do
  {
    v24 = v23 | v22;
    v25 = v23;
    LODWORD(v36) = (v23 | v22) == v23;
    if ( (v23 | v22) != v23 )
    {
      v24 = v23 | v22 | 1;
    }
    v26 = v23;
    v23 = _InterlockedCompareExchange(v14, v24, v23);
  }
  while ( v26 != v23 );
  v35[0] = (v24 & 1) != 0 && (v25 & 1) == 0;
LABEL_45:
  if ( v35[0] )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      &wil::details::g_enabledStateManager,
      62346785,
      (struct wil_details_FeatureReportingCache *)v14);
  }
  v27 = v35[1];
  if ( v35[1] )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3B75621, v35[2], v35[1]);
  }
  if ( !(_DWORD)v36 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v13 & 0x400) != 0 )
  {
    v28 = v15;
    if ( (v13 & 0x800) != 0 )
    {
      LODWORD(v28) = v15 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3B75621, v28, 0LL);
  }
  if ( !(_DWORD)v36 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v27) = 1;
      g_wil_details_realtimeFeatureUsageHook(62346785LL, v15, v27);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v33) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      {
        wil::details::FeatureLoggingHook(
          (wil::details *)0x3B75621,
          (unsigned __int16 *)&v39,
          0LL,
          (const struct FEATURE_ERROR *)v12,
          (int *)&v38,
          0LL,
          v33,
          (void *)1);
      }
      else
      {
        g_wil_details_pfnFeatureLoggingHook(62346785LL, &v39, 0LL, v12, &v38, 0LL, 0, 1LL);
      }
    }
  }
  v29 = __rdtsc();
  do
  {
    if ( v29 <= v3 )
    {
      break;
    }
    v31 = _InterlockedCompareExchange64(&Feature_ScreenTintQuickAction__private_lastUsedTickCount, v29, v3);
    v30 = v3 == v31;
    v3 = v31;
  }
  while ( !v30 );
  return v12;
}
