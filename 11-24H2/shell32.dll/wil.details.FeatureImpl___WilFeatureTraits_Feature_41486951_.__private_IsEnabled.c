/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z
 *     ?CreateImageColorizationData@CAutoColorImageData@@QEAAJPEAVCMemoryCachedImage@@@Z
 * Callees:
 *     ??$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVEnabledStateManager@01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_41486951@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_StagingConfig_LogStagedFeatureUsage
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
  __int64 v18; // rcx
  signed __int32 v19; // ett
  signed __int32 v20; // eax
  char v21; // r9
  signed __int32 v22; // edx
  signed __int32 v23; // ett
  BOOL v24; // eax
  signed __int32 v25; // eax
  char v26; // r9
  unsigned int v27; // ecx
  unsigned int v28; // r8d
  unsigned int v29; // edx
  signed __int32 v30; // ett
  wil *v31; // rcx
  __int64 v32; // r8
  void (__fastcall *v33)(__int64, _QWORD, __int64, _QWORD); // rax
  void (__fastcall *v34)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // rdx
  bool v37; // zf
  signed __int64 v38; // rax
  enum wil_VariantReportingKind *v40; // [rsp+38h] [rbp-49h]
  __int128 v41; // [rsp+58h] [rbp-29h] BYREF
  __int64 v42; // [rsp+68h] [rbp-19h]
  __int64 v43; // [rsp+70h] [rbp-11h] BYREF
  RTL_SRWLOCK *v44; // [rsp+78h] [rbp-9h] BYREF
  _QWORD v45[2]; // [rsp+80h] [rbp-1h] BYREF
  __int64 v46; // [rsp+90h] [rbp+Fh] BYREF
  unsigned int v47; // [rsp+98h] [rbp+17h] BYREF
  __int16 v48; // [rsp+9Ch] [rbp+1Bh]
  int v49; // [rsp+A0h] [rbp+1Fh] BYREF
  __int64 v50; // [rsp+A8h] [rbp+27h] BYREF

  v1 = a1;
  v2 = *(_DWORD *)Feature_41486951__descriptor;
  v3 = 0LL;
  if ( (*(_BYTE *)Feature_41486951__descriptor & 6) != 6 )
  {
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v49 = 0;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::GetCurrentFeatureEnabledState(
      v5,
      &v43,
      (__int64)&v49,
      v6);
    for ( i = v2; ; i = v8 )
    {
      v2 = i;
      if ( v49 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v43 & 0x9C1);
        v2 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v2;
        LODWORD(a1) = v2 & 0xFFFFFBFF;
        v2 = v2 & 0xFFFFFBFF | v43 & 0x400 | 4;
      }
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_41486951__descriptor, v2, i);
      if ( i == v8 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 )
    {
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (volatile signed __int32 *)Feature_41486951__descriptor,
        1,
        v4);
    }
    if ( (v2 & 2) == 0 )
    {
      a1 = (wil::details *)(v43 & 0x9C1);
      LOBYTE(v2) = v2 & 0x3E | v43 & 0xC1;
    }
  }
  v9 = v2 & 1;
  v10 = *(_DWORD *)Feature_41486951__descriptor;
  if ( (*(_DWORD *)Feature_41486951__descriptor & 4) == 0 )
  {
    v50 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_41486951>::GetCachedFeatureEnabledState(a1, &v46);
    LOWORD(v10) = v50;
  }
  v11 = (volatile signed __int32 *)((char *)v1 + 8);
  v47 = 0;
  v48 = 1;
  LODWORD(v50) = 3;
  v12 = 4 * (v9 ^ 1) + 2;
  v41 = 0LL;
  v42 = 0LL;
  if ( 4 * (v9 ^ 1) == -2 )
  {
    goto LABEL_40;
  }
  if ( 4 * (v9 ^ 1) == -1 )
  {
LABEL_39:
    wil_details_FeatureReporting_IncrementOpportunityInCache(v11, v12, 1, &v41);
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
      DWORD1(v41) = 0;
      v27 = v25 | 1;
      if ( (v25 & 0x4000) != 0 )
      {
        if ( ((v27 >> 5) & 0x1FF) != 0 )
        {
          *(_QWORD *)((char *)&v41 + 4) = (v27 >> 5) & 0x1FF;
          v27 = v25 & 0xFFFFC01E | 1;
        }
        v27 &= ~0x4000u;
      }
      v28 = (v27 >> 5) & 0x1FF;
      v29 = v28 + 1;
      if ( v28 + 1 > 0x1FF || v29 < v28 )
      {
        LOWORD(v29) = 1;
        DWORD2(v41) = 4 * (v9 ^ 1) + 2;
        DWORD1(v41) = (v27 >> 5) & 0x1FF;
      }
      v18 = ((unsigned __int16)v27 ^ (unsigned __int16)(32 * v29)) & 0x3FE0 ^ v27;
      v30 = v25;
      v25 = _InterlockedCompareExchange(v11, v18, v25);
    }
    while ( v30 != v25 );
    v24 = (v26 & 1) == 0;
    LODWORD(v42) = 0;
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
    v18 = 0LL;
    if ( 4 * (v9 ^ 1) )
    {
      switch ( 4 * (v9 ^ 1) )
      {
        case 1:
          v18 = 8LL;
          break;
        case 4:
          v18 = 4LL;
          break;
        case 5:
          v18 = 16LL;
          break;
      }
    }
    else
    {
      v18 = 2LL;
    }
    v20 = *v11;
    do
    {
      v21 = v20;
      v22 = v20 | v18;
      LODWORD(v42) = (v20 | (unsigned int)v18) == v20;
      if ( (v20 | (unsigned int)v18) != v20 )
      {
        v22 = v20 | v18 | 1;
      }
      v23 = v20;
      v20 = _InterlockedCompareExchange(v11, v22, v20);
    }
    while ( v23 != v20 );
    LOBYTE(v18) = (v22 & 1) != 0;
    v24 = ((unsigned __int8)v18 & ((v21 & 1) == 0)) != 0;
LABEL_50:
    LODWORD(v41) = v24;
    goto LABEL_51;
  }
  v17 = *((_DWORD *)v1 + 3);
  do
  {
    LODWORD(v42) = 0;
    v18 = v17 ^ ((unsigned __int16)v17 ^ (unsigned __int16)(32 * (4 * (v9 ^ 1) - 318))) & 0x7E0 | 0x10u;
    v19 = v17;
    v17 = _InterlockedCompareExchange((volatile signed __int32 *)v1 + 3, v18, v17);
  }
  while ( v19 != v17 );
  DWORD2(v41) = 4 * (v9 ^ 1) + 2;
  DWORD1(v41) = 1;
LABEL_51:
  if ( (_DWORD)v41 && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress((wil *)v18) )
  {
    AcquireSRWLockExclusive(&stru_180742B90);
    v44 = &stru_180742B90;
    if ( !wil::details::g_enabledStateManager || wil::ProcessShutdownInProgress(v31) )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v44);
    }
    else
    {
      v45[0] = 41486951LL;
      v45[1] = (char *)v1 + 8;
      wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_180742BA8, v45, 0x10uLL);
      wil::details::EnsureCoalescedTimer<wil::details::EnabledStateManager>(
        &qword_180742B98,
        byte_180742BA0,
        &wil::details::g_enabledStateManager);
      ReleaseSRWLockExclusive(&stru_180742B90);
    }
  }
  v32 = DWORD1(v41);
  if ( DWORD1(v41) )
  {
    v33 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( !g_wil_details_internalRecordFeatureUsage )
    {
      v33 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage;
      if ( !g_wil_details_apiRecordFeatureUsage )
      {
        goto LABEL_61;
      }
      v32 = DWORD1(v41);
    }
    v33(41486951LL, DWORD2(v41), v32, 0LL);
  }
LABEL_61:
  if ( !(_DWORD)v42 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&stru_180742B90);
    if ( !qword_180742BF0 )
    {
      qword_180742BF0 = 0LL;
      v34 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v34 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v34(&qword_180742BF0, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    ReleaseSRWLockExclusive(&stru_180742B90);
  }
  if ( (v10 & 0x400) != 0 )
  {
    v35 = v12;
    if ( (v10 & 0x800) != 0 )
    {
      LODWORD(v35) = v12 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2790A67, v35, 0LL);
  }
  if ( !(_DWORD)v42 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v32) = 1;
      if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
      {
        wil_StagingConfig_LogStagedFeatureUsage(0x2790A67u, v12, v32);
      }
      else
      {
        g_wil_details_realtimeFeatureUsageHook(41486951LL, v12, v32);
      }
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v40) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      {
        wil::details::FeatureLoggingHook(
          (wil::details *)0x2790A67,
          (unsigned __int16 *)&v47,
          0LL,
          (const struct FEATURE_ERROR *)v9,
          (int *)&v50,
          0LL,
          v40,
          1LL);
      }
      else
      {
        g_wil_details_pfnFeatureLoggingHook(41486951LL, &v47, 0LL, v9, &v50, 0LL, 0, 1LL);
      }
    }
  }
  v36 = __rdtsc();
  do
  {
    if ( v36 <= v3 )
    {
      break;
    }
    v38 = _InterlockedCompareExchange64(&Feature_41486951__private_lastUsedTickCount, v36, v3);
    v37 = v3 == v38;
    v3 = v38;
  }
  while ( !v37 );
  return v9;
}
