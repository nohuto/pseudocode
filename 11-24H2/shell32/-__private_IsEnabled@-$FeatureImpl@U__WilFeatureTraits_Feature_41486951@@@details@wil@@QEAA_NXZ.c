/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ @ 0x1801EB2D0
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x18001D448 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z @ 0x1801246A4 (-CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x1804C2A74 (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18005E240 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18005FD34 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ??$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVEnabledStateManager@01@@Z @ 0x18005FEA4 (--$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_t@V-.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18005FF3C (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x1800758C0 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007A42C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1800F218C (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180126B40 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180166108 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     wil_StagingConfig_LogStagedFeatureUsage @ 0x1801B2D30 (wil_StagingConfig_LogStagedFeatureUsage.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180232F40 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1804BE9E8 (-GetCurrentFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::__private_IsEnabled(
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
  __int64 v17; // rcx
  signed __int32 v18; // ett
  signed __int32 v19; // eax
  char v20; // r9
  signed __int32 v21; // edx
  signed __int32 v22; // ett
  BOOL v23; // eax
  signed __int32 v24; // eax
  char v25; // r9
  unsigned int v26; // ecx
  unsigned int v27; // r8d
  unsigned int v28; // edx
  signed __int32 v29; // ett
  wil *v30; // rcx
  __int64 v31; // r8
  void (__fastcall *v32)(__int64, _QWORD, __int64, _QWORD); // rax
  void (__fastcall *v33)(__int64 *, void (__fastcall *)(void *), __int64); // rax
  __int64 v34; // rdx
  unsigned __int64 v35; // rdx
  bool v36; // zf
  signed __int64 v37; // rax
  enum wil_VariantReportingKind *v39; // [rsp+38h] [rbp-49h]
  __int128 v40; // [rsp+58h] [rbp-29h] BYREF
  __int64 v41; // [rsp+68h] [rbp-19h]
  __int64 v42; // [rsp+70h] [rbp-11h] BYREF
  RTL_SRWLOCK *v43; // [rsp+78h] [rbp-9h] BYREF
  _QWORD v44[2]; // [rsp+80h] [rbp-1h] BYREF
  char v45[8]; // [rsp+90h] [rbp+Fh] BYREF
  unsigned int v46; // [rsp+98h] [rbp+17h] BYREF
  __int16 v47; // [rsp+9Ch] [rbp+1Bh]
  int v48; // [rsp+A0h] [rbp+1Fh] BYREF
  __int64 v49; // [rsp+A8h] [rbp+27h] BYREF

  v1 = a1;
  v2 = *(_DWORD *)Feature_41486951__descriptor;
  v3 = 0LL;
  if ( (*(_BYTE *)Feature_41486951__descriptor & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v48 = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::GetCurrentFeatureEnabledState(v5, &v42, &v48);
    for ( i = v2; ; i = v7 )
    {
      v2 = i;
      if ( v48 && (i & 2) == 0 )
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
      v7 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_41486951__descriptor, v2, i);
      if ( i == v7 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_41486951__descriptor,
        1,
        v4);
    if ( (v2 & 2) == 0 )
    {
      a1 = (wil::details *)(v42 & 0x9C1);
      LOBYTE(v2) = v2 & 0x3E | v42 & 0xC1;
    }
  }
  v8 = v2 & 1;
  v9 = *(_DWORD *)Feature_41486951__descriptor;
  if ( (*(_DWORD *)Feature_41486951__descriptor & 4) == 0 )
  {
    v49 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::GetCachedFeatureEnabledState(
                       a1,
                       v45);
    LOWORD(v9) = v49;
  }
  v10 = (volatile signed __int32 *)((char *)v1 + 8);
  v46 = 0;
  v47 = 1;
  LODWORD(v49) = 3;
  v11 = 4 * (v8 ^ 1) + 2;
  v40 = 0LL;
  v41 = 0LL;
  if ( 4 * (v8 ^ 1) == -2 )
    goto LABEL_40;
  if ( 4 * (v8 ^ 1) == -1 )
  {
LABEL_39:
    wil_details_FeatureReporting_IncrementOpportunityInCache(v10, v11, 1, &v40);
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
      DWORD1(v40) = 0;
      v26 = v24 | 1;
      if ( (v24 & 0x4000) != 0 )
      {
        if ( ((v26 >> 5) & 0x1FF) != 0 )
        {
          *(_QWORD *)((char *)&v40 + 4) = (v26 >> 5) & 0x1FF;
          v26 = v24 & 0xFFFFC01E | 1;
        }
        v26 &= ~0x4000u;
      }
      v27 = (v26 >> 5) & 0x1FF;
      v28 = v27 + 1;
      if ( v27 + 1 > 0x1FF || v28 < v27 )
      {
        LOWORD(v28) = 1;
        DWORD2(v40) = 4 * (v8 ^ 1) + 2;
        DWORD1(v40) = (v26 >> 5) & 0x1FF;
      }
      v17 = ((unsigned __int16)v26 ^ (unsigned __int16)(32 * v28)) & 0x3FE0 ^ v26;
      v29 = v24;
      v24 = _InterlockedCompareExchange(v10, v17, v24);
    }
    while ( v29 != v24 );
    v23 = (v25 & 1) == 0;
    LODWORD(v41) = 0;
    goto LABEL_50;
  }
  v15 = v14 - 1;
  if ( !v15 )
    goto LABEL_39;
  if ( (unsigned int)(v15 - 1) < 2 )
  {
LABEL_26:
    v17 = 0LL;
    if ( 4 * (v8 ^ 1) )
    {
      switch ( 4 * (v8 ^ 1) )
      {
        case 1:
          v17 = 8LL;
          break;
        case 4:
          v17 = 4LL;
          break;
        case 5:
          v17 = 16LL;
          break;
      }
    }
    else
    {
      v17 = 2LL;
    }
    v19 = *v10;
    do
    {
      v20 = v19;
      v21 = v19 | v17;
      LODWORD(v41) = (v19 | (unsigned int)v17) == v19;
      if ( (v19 | (unsigned int)v17) != v19 )
        v21 = v19 | v17 | 1;
      v22 = v19;
      v19 = _InterlockedCompareExchange(v10, v21, v19);
    }
    while ( v22 != v19 );
    LOBYTE(v17) = (v21 & 1) != 0;
    v23 = ((unsigned __int8)v17 & ((v20 & 1) == 0)) != 0;
LABEL_50:
    LODWORD(v40) = v23;
    goto LABEL_51;
  }
  v16 = *((_DWORD *)v1 + 3);
  do
  {
    LODWORD(v41) = 0;
    v17 = v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)(32 * (4 * (v8 ^ 1) - 318))) & 0x7E0 | 0x10u;
    v18 = v16;
    v16 = _InterlockedCompareExchange((volatile signed __int32 *)v1 + 3, v17, v16);
  }
  while ( v18 != v16 );
  DWORD2(v40) = 4 * (v8 ^ 1) + 2;
  DWORD1(v40) = 1;
LABEL_51:
  if ( (_DWORD)v40 && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress((wil *)v17) )
  {
    AcquireSRWLockExclusive(&stru_180742B90);
    v43 = &stru_180742B90;
    if ( !wil::details::g_enabledStateManager || wil::ProcessShutdownInProgress(v30) )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v43);
    }
    else
    {
      v44[0] = 41486951LL;
      v44[1] = (char *)v1 + 8;
      wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_180742BA8, v44, 0x10uLL);
      wil::details::EnsureCoalescedTimer<wil::details::EnabledStateManager>(
        &qword_180742B98,
        byte_180742BA0,
        &wil::details::g_enabledStateManager);
      ReleaseSRWLockExclusive(&stru_180742B90);
    }
  }
  v31 = DWORD1(v40);
  if ( DWORD1(v40) )
  {
    v32 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( !g_wil_details_internalRecordFeatureUsage )
    {
      v32 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage;
      if ( !g_wil_details_apiRecordFeatureUsage )
        goto LABEL_61;
      v31 = DWORD1(v40);
    }
    v32(41486951LL, DWORD2(v40), v31, 0LL);
  }
LABEL_61:
  if ( !(_DWORD)v41 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&stru_180742B90);
    if ( !qword_180742BF0 )
    {
      qword_180742BF0 = 0LL;
      v33 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v33 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v33(&qword_180742BF0, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    ReleaseSRWLockExclusive(&stru_180742B90);
  }
  if ( (v9 & 0x400) != 0 )
  {
    v34 = v11;
    if ( (v9 & 0x800) != 0 )
      LODWORD(v34) = v11 | 0x80000000;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2790A67, v34, 0LL);
  }
  if ( !(_DWORD)v41 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v31) = 1;
      if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
        wil_StagingConfig_LogStagedFeatureUsage(0x2790A67u, v11, v31);
      else
        g_wil_details_realtimeFeatureUsageHook(41486951LL, v11, v31);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v39) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
        wil::details::FeatureLoggingHook(
          (wil::details *)0x2790A67,
          (unsigned __int16 *)&v46,
          0LL,
          (const struct FEATURE_ERROR *)v8,
          (int *)&v49,
          0LL,
          v39,
          1LL);
      else
        g_wil_details_pfnFeatureLoggingHook(41486951LL, &v46, 0LL, v8, &v49, 0LL, 0, 1LL);
    }
  }
  v35 = __rdtsc();
  do
  {
    if ( v35 <= v3 )
      break;
    v37 = _InterlockedCompareExchange64(&Feature_41486951__private_lastUsedTickCount, v35, v3);
    v36 = v3 == v37;
    v3 = v37;
  }
  while ( !v36 );
  return v8;
}
