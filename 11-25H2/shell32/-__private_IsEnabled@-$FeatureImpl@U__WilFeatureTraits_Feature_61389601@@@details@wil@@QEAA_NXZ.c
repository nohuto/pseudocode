/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NXZ @ 0x1801EA884
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007A8B0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z @ 0x180116DBC (-_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18003E6A0 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x1800D8798 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x1800DA490 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1800FA6FC (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180120910 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18015F138 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     wil_StagingConfig_LogStagedFeatureUsage @ 0x1801ACA30 (wil_StagingConfig_LogStagedFeatureUsage.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18022FBE8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180474104 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::__private_IsEnabled(
        wil::details *a1)
{
  wil::details *v1; // r13
  unsigned __int32 v2; // edi
  unsigned __int64 v3; // rbx
  int v4; // r14d
  __int64 v5; // rcx
  signed __int32 i; // edx
  signed __int32 v7; // eax
  unsigned __int8 v8; // di
  int v9; // r15d
  volatile signed __int32 *v10; // r14
  unsigned int v11; // esi
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  int v18; // edx
  signed __int32 v19; // eax
  char v20; // r9
  signed __int32 v21; // ecx
  signed __int32 v22; // ett
  BOOL v23; // eax
  signed __int32 v24; // eax
  char v25; // r9
  unsigned int v26; // ecx
  unsigned int v27; // r8d
  unsigned int v28; // edx
  signed __int32 v29; // ett
  __int64 v30; // r8
  void (__fastcall *v31)(__int64, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v32)(__int64 *, void (__fastcall *)(void *), __int64); // rax
  __int64 v33; // rdx
  unsigned __int64 v34; // rdx
  bool v35; // zf
  signed __int64 v36; // rax
  enum wil_VariantReportingKind *v38; // [rsp+38h] [rbp-39h]
  __int128 v39; // [rsp+58h] [rbp-19h] BYREF
  __int64 v40; // [rsp+68h] [rbp-9h]
  __int64 v41; // [rsp+70h] [rbp-1h] BYREF
  char v42[8]; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v43; // [rsp+80h] [rbp+Fh] BYREF
  __int16 v44; // [rsp+84h] [rbp+13h]
  int v45; // [rsp+88h] [rbp+17h] BYREF
  __int64 v46; // [rsp+90h] [rbp+1Fh] BYREF

  v1 = a1;
  v2 = *(_DWORD *)Feature_61389601__descriptor;
  v3 = 0LL;
  if ( (*(_BYTE *)Feature_61389601__descriptor & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v45 = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::GetCurrentFeatureEnabledState(v5, &v41, &v45);
    for ( i = v2; ; i = v7 )
    {
      v2 = i;
      if ( v45 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v41 & 0x9C1);
        v2 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v2;
        LODWORD(a1) = v2 & 0xFFFFFBFF;
        v2 = v2 & 0xFFFFFBFF | v41 & 0x400 | 4;
      }
      v7 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_61389601__descriptor, v2, i);
      if ( i == v7 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_61389601__descriptor,
        3,
        v4);
    if ( (v2 & 2) == 0 )
    {
      a1 = (wil::details *)(v41 & 0x9C1);
      LOBYTE(v2) = v2 & 0x3E | v41 & 0xC1;
    }
  }
  v8 = v2 & 1;
  v9 = *(_DWORD *)Feature_61389601__descriptor;
  if ( (*(_DWORD *)Feature_61389601__descriptor & 4) == 0 )
  {
    v46 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::GetCachedFeatureEnabledState(
                       a1,
                       v42);
    LOWORD(v9) = v46;
  }
  v10 = (volatile signed __int32 *)((char *)v1 + 8);
  v43 = 0;
  v44 = 1;
  LODWORD(v46) = 3;
  v11 = 4 * (v8 ^ 1) + 2;
  v39 = 0LL;
  v40 = 0LL;
  if ( 4 * (v8 ^ 1) == -2 )
    goto LABEL_40;
  if ( 4 * (v8 ^ 1) == -1 )
  {
LABEL_39:
    wil_details_FeatureReporting_IncrementOpportunityInCache(v10, v11, 1, &v39);
    goto LABEL_51;
  }
  v12 = 4 * (v8 ^ 1);
  if ( !v12 )
    goto LABEL_26;
  v13 = v12 - 1;
  if ( !v13 )
    goto LABEL_26;
  v14 = v13 - 1;
  if ( !v14 )
  {
LABEL_40:
    v24 = *v10;
    do
    {
      v25 = v24;
      DWORD1(v39) = 0;
      v26 = v24 | 1;
      if ( (v24 & 0x4000) != 0 )
      {
        if ( ((v26 >> 5) & 0x1FF) != 0 )
        {
          *(_QWORD *)((char *)&v39 + 4) = (v26 >> 5) & 0x1FF;
          v26 = v24 & 0xFFFFC01E | 1;
        }
        v26 &= ~0x4000u;
      }
      v27 = (v26 >> 5) & 0x1FF;
      v28 = v27 + 1;
      if ( v27 + 1 > 0x1FF || v28 < v27 )
      {
        LOWORD(v28) = 1;
        DWORD2(v39) = 4 * (v8 ^ 1) + 2;
        DWORD1(v39) = (v26 >> 5) & 0x1FF;
      }
      v29 = v24;
      v24 = _InterlockedCompareExchange(v10, ((unsigned __int16)v26 ^ (unsigned __int16)(32 * v28)) & 0x3FE0 ^ v26, v24);
    }
    while ( v29 != v24 );
    v23 = (v25 & 1) == 0;
    LODWORD(v40) = 0;
    goto LABEL_50;
  }
  v15 = v14 - 1;
  if ( !v15 )
    goto LABEL_39;
  if ( (unsigned int)(v15 - 1) < 2 )
  {
LABEL_26:
    v18 = 0;
    if ( 4 * (v8 ^ 1) )
    {
      switch ( 4 * (v8 ^ 1) )
      {
        case 1:
          v18 = 8;
          break;
        case 4:
          v18 = 4;
          break;
        case 5:
          v18 = 16;
          break;
      }
    }
    else
    {
      v18 = 2;
    }
    v19 = *v10;
    do
    {
      v20 = v19;
      v21 = v19 | v18;
      LODWORD(v40) = (v19 | v18) == v19;
      if ( (v19 | v18) != v19 )
        v21 = v19 | v18 | 1;
      v22 = v19;
      v19 = _InterlockedCompareExchange(v10, v21, v19);
    }
    while ( v22 != v19 );
    v23 = (v21 & 1) != 0 && (v20 & 1) == 0;
LABEL_50:
    LODWORD(v39) = v23;
    goto LABEL_51;
  }
  v16 = *((_DWORD *)v1 + 3);
  do
  {
    LODWORD(v40) = 0;
    v17 = v16;
    v16 = _InterlockedCompareExchange(
            (volatile signed __int32 *)v1 + 3,
            v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)(32 * (4 * (v8 ^ 1) - 318))) & 0x7E0 | 0x10,
            v16);
  }
  while ( v17 != v16 );
  DWORD2(v39) = 4 * (v8 ^ 1) + 2;
  DWORD1(v39) = 1;
LABEL_51:
  if ( (_DWORD)v39 )
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      61389601,
      (struct wil_details_FeatureReportingCache *)v10);
  v30 = DWORD1(v39);
  if ( DWORD1(v39) )
  {
    v31 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v31 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v31(61389601LL, DWORD2(v39), DWORD1(v39), 0LL);
    }
  }
  if ( !(_DWORD)v40 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&stru_18075DCA0);
    if ( !qword_18075DD00 )
    {
      qword_18075DD00 = 0LL;
      v32 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v32 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v32(&qword_18075DD00, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    ReleaseSRWLockExclusive(&stru_18075DCA0);
  }
  if ( (v9 & 0x400) != 0 )
  {
    v33 = v11;
    if ( (v9 & 0x800) != 0 )
      LODWORD(v33) = v11 | 0x80000000;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3A8BB21, v33, 0LL);
  }
  if ( !(_DWORD)v40 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v30) = 1;
      if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
        wil_StagingConfig_LogStagedFeatureUsage(0x3A8BB21u, v11, v30);
      else
        g_wil_details_realtimeFeatureUsageHook(61389601LL, v11, v30);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v38) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
        wil::details::FeatureLoggingHook(
          (wil::details *)0x3A8BB21,
          (unsigned __int16 *)&v43,
          0LL,
          (const struct FEATURE_ERROR *)v8,
          (int *)&v46,
          0LL,
          v38,
          1LL);
      else
        g_wil_details_pfnFeatureLoggingHook(61389601LL, &v43, 0LL, v8, &v46, 0LL, 0, 1LL);
    }
  }
  v34 = __rdtsc();
  do
  {
    if ( v34 <= v3 )
      break;
    v36 = _InterlockedCompareExchange64(&Feature_61389601__private_lastUsedTickCount, v34, v3);
    v35 = v3 == v36;
    v3 = v36;
  }
  while ( !v35 );
  return v8;
}
