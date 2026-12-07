/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?_AddOverlayInfoToLVITEM@CListViewHost@@AEAAXPEAUIItem@@PEAUtagLVITEMW@@@Z
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_StagingConfig_LogStagedFeatureUsage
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
  int *v6; // r9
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
  char v21; // r9
  signed __int32 v22; // ecx
  signed __int32 v23; // ett
  BOOL v24; // eax
  signed __int32 v25; // eax
  char v26; // r9
  unsigned int v27; // ecx
  unsigned int v28; // r8d
  unsigned int v29; // edx
  signed __int32 v30; // ett
  __int64 v31; // r8
  void (__fastcall *v32)(__int64, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v33)(__int64 *, void (__fastcall *)(void *), __int64); // rax
  __int64 v34; // rdx
  unsigned __int64 v35; // rdx
  bool v36; // zf
  signed __int64 v37; // rax
  enum wil_VariantReportingKind *v39; // [rsp+38h] [rbp-39h]
  __int128 v40; // [rsp+58h] [rbp-19h] BYREF
  __int64 v41; // [rsp+68h] [rbp-9h]
  __int64 v42; // [rsp+70h] [rbp-1h] BYREF
  __int64 v43; // [rsp+78h] [rbp+7h] BYREF
  unsigned int v44; // [rsp+80h] [rbp+Fh] BYREF
  __int16 v45; // [rsp+84h] [rbp+13h]
  int v46; // [rsp+88h] [rbp+17h] BYREF
  __int64 v47; // [rsp+90h] [rbp+1Fh] BYREF

  v1 = a1;
  v2 = *(_DWORD *)Feature_61389601__descriptor;
  v3 = 0LL;
  if ( (*(_BYTE *)Feature_61389601__descriptor & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v46 = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::GetCurrentFeatureEnabledState(
      v5,
      &v42,
      (__int64)&v46,
      v6);
    for ( i = v2; ; i = v8 )
    {
      v2 = i;
      if ( v46 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v42 & 0x9C1);
        v2 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v2;
        LODWORD(a1) = v2 & 0xFFFFFBFF;
        v2 = v2 & 0xFFFFFBFF | v42 & 0x400 | 4;
      }
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_61389601__descriptor, v2, i);
      if ( i == v8 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_61389601__descriptor,
        3,
        v4);
    }
    if ( (v2 & 2) == 0 )
    {
      a1 = (wil::details *)(v42 & 0x9C1);
      LOBYTE(v2) = v2 & 0x3E | v42 & 0xC1;
    }
  }
  v9 = v2 & 1;
  v10 = *(_DWORD *)Feature_61389601__descriptor;
  if ( (*(_DWORD *)Feature_61389601__descriptor & 4) == 0 )
  {
    v47 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::GetCachedFeatureEnabledState(a1, &v43);
    LOWORD(v10) = v47;
  }
  v11 = (volatile signed __int32 *)((char *)v1 + 8);
  v44 = 0;
  v45 = 1;
  LODWORD(v47) = 3;
  v12 = 4 * (v9 ^ 1) + 2;
  v40 = 0LL;
  v41 = 0LL;
  if ( 4 * (v9 ^ 1) == -2 )
  {
    goto LABEL_40;
  }
  if ( 4 * (v9 ^ 1) == -1 )
  {
LABEL_39:
    wil_details_FeatureReporting_IncrementOpportunityInCache(v11, v12, 1, &v40);
    goto LABEL_51;
  }
  v13 = 4 * (v9 ^ 1);
  if ( !v13 )
  {
    goto LABEL_26;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    goto LABEL_26;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
LABEL_40:
    v25 = *v11;
    do
    {
      v26 = v25;
      DWORD1(v40) = 0;
      v27 = v25 | 1;
      if ( (v25 & 0x4000) != 0 )
      {
        if ( ((v27 >> 5) & 0x1FF) != 0 )
        {
          *(_QWORD *)((char *)&v40 + 4) = (v27 >> 5) & 0x1FF;
          v27 = v25 & 0xFFFFC01E | 1;
        }
        v27 &= ~0x4000u;
      }
      v28 = (v27 >> 5) & 0x1FF;
      v29 = v28 + 1;
      if ( v28 + 1 > 0x1FF || v29 < v28 )
      {
        LOWORD(v29) = 1;
        DWORD2(v40) = 4 * (v9 ^ 1) + 2;
        DWORD1(v40) = (v27 >> 5) & 0x1FF;
      }
      v30 = v25;
      v25 = _InterlockedCompareExchange(v11, ((unsigned __int16)v27 ^ (unsigned __int16)(32 * v29)) & 0x3FE0 ^ v27, v25);
    }
    while ( v30 != v25 );
    v24 = (v26 & 1) == 0;
    LODWORD(v41) = 0;
    goto LABEL_50;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    goto LABEL_39;
  }
  if ( (unsigned int)(v16 - 1) < 2 )
  {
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
      v21 = v20;
      v22 = v20 | v19;
      LODWORD(v41) = (v20 | v19) == v20;
      if ( (v20 | v19) != v20 )
      {
        v22 = v20 | v19 | 1;
      }
      v23 = v20;
      v20 = _InterlockedCompareExchange(v11, v22, v20);
    }
    while ( v23 != v20 );
    v24 = (v22 & 1) != 0 && (v21 & 1) == 0;
LABEL_50:
    LODWORD(v40) = v24;
    goto LABEL_51;
  }
  v17 = *((_DWORD *)v1 + 3);
  do
  {
    LODWORD(v41) = 0;
    v18 = v17;
    v17 = _InterlockedCompareExchange(
            (volatile signed __int32 *)v1 + 3,
            v17 ^ ((unsigned __int16)v17 ^ (unsigned __int16)(32 * (4 * (v9 ^ 1) - 318))) & 0x7E0 | 0x10,
            v17);
  }
  while ( v18 != v17 );
  DWORD2(v40) = 4 * (v9 ^ 1) + 2;
  DWORD1(v40) = 1;
LABEL_51:
  if ( (_DWORD)v40 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      61389601,
      (struct wil_details_FeatureReportingCache *)v11);
  }
  v31 = DWORD1(v40);
  if ( DWORD1(v40) )
  {
    v32 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v32 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v32(61389601LL, DWORD2(v40), DWORD1(v40), 0LL);
    }
  }
  if ( !(_DWORD)v41 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&stru_18075DCA0);
    if ( !qword_18075DD00 )
    {
      qword_18075DD00 = 0LL;
      v33 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v33 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v33(&qword_18075DD00, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    ReleaseSRWLockExclusive(&stru_18075DCA0);
  }
  if ( (v10 & 0x400) != 0 )
  {
    v34 = v12;
    if ( (v10 & 0x800) != 0 )
    {
      LODWORD(v34) = v12 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3A8BB21, v34, 0LL);
  }
  if ( !(_DWORD)v41 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v31) = 1;
      if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
      {
        wil_StagingConfig_LogStagedFeatureUsage(0x3A8BB21u, v12, v31);
      }
      else
      {
        g_wil_details_realtimeFeatureUsageHook(61389601LL, v12, v31);
      }
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v39) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      {
        wil::details::FeatureLoggingHook(
          (wil::details *)0x3A8BB21,
          (unsigned __int16 *)&v44,
          0LL,
          (const struct FEATURE_ERROR *)v9,
          (int *)&v47,
          0LL,
          v39,
          1LL);
      }
      else
      {
        g_wil_details_pfnFeatureLoggingHook(61389601LL, &v44, 0LL, v9, &v47, 0LL, 0, 1LL);
      }
    }
  }
  v35 = __rdtsc();
  do
  {
    if ( v35 <= v3 )
    {
      break;
    }
    v37 = _InterlockedCompareExchange64(&Feature_61389601__private_lastUsedTickCount, v35, v3);
    v36 = v3 == v37;
    v3 = v37;
  }
  while ( !v36 );
  return v9;
}
