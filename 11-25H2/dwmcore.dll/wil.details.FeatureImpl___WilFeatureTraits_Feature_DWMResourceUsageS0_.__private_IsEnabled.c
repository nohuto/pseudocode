/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?CheckOcclusionState@CDDisplayRenderTarget@@UEAAJ_N@Z
 *     ?CheckOcclusionState@CLegacyRenderTarget@@UEAAJ_N@Z
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

unsigned __int8 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::__private_IsEnabled(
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
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  bool v12; // zf
  signed __int64 v13; // rax
  __int64 v15; // rdx
  unsigned __int8 v16; // di
  int v17; // r15d
  volatile signed __int32 *v18; // r14
  unsigned int v19; // esi
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  signed __int32 v25; // eax
  signed __int32 v26; // edx
  char v27; // r9
  signed __int32 v28; // ett
  signed __int32 v29; // eax
  signed __int32 i; // edx
  signed __int32 v31; // eax
  signed __int32 v32; // ett
  enum wil_VariantReportingKind *v33; // [rsp+30h] [rbp-49h]
  RTL_SRWLOCK *v34; // [rsp+50h] [rbp-29h] BYREF
  __int64 v35; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v36[2]; // [rsp+60h] [rbp-19h] BYREF
  unsigned int v37[4]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v38; // [rsp+80h] [rbp+7h]
  int v39; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v40; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned int v41; // [rsp+F0h] [rbp+77h] BYREF
  __int16 v42; // [rsp+F4h] [rbp+7Bh]
  __int64 v43; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = 0LL;
  v4 = a1;
  v5 = *(_DWORD *)Feature_DWMResourceUsageS0__descriptor;
  if ( (*(_BYTE *)Feature_DWMResourceUsageS0__descriptor & 6) != 6 )
  {
    v6 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v39 = 0;
    v7 = v6;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetCurrentFeatureEnabledState(
      v8,
      &v43,
      (__int64)&v39,
      v9);
    if ( !v7 )
    {
      v39 = 0;
    }
    for ( i = v5; ; i = v31 )
    {
      v5 = i;
      if ( v39 && (i & 2) == 0 )
      {
        a1 = (wil::details *)(v43 & 0x9C1);
        v5 = (unsigned int)a1 | i & 0xFFFFF63E | 0x40002;
      }
      if ( (i & 4) == 0 )
      {
        a1 = (wil::details *)v5;
        LODWORD(a1) = v5 & 0xFFFFFBFF;
        v5 = v5 & 0xFFFFFBFF | v43 & 0x400 | 4;
      }
      v31 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_DWMResourceUsageS0__descriptor, v5, i);
      if ( i == v31 )
      {
        break;
      }
    }
    if ( (i & 4) == 0 && wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_18044B890);
      v34 = &stru_18044B890;
      if ( !v7
        || v7 != dword_18044B8A4
        || (v36[0] = 0LL,
            v36[1] = Feature_DWMResourceUsageS0__descriptor,
            !wil::details_abi::heap_buffer::push_back((void **)&unk_18044B8C8, v36, 0x10uLL)) )
      {
        _InterlockedAnd((volatile signed __int32 *)Feature_DWMResourceUsageS0__descriptor, 0xFFFFF7C1);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v34);
    }
    if ( (v5 & 2) == 0 )
    {
      a1 = (wil::details *)(v43 & 0x9C1);
      LOBYTE(v5) = v5 & 0x3E | v43 & 0xC1;
    }
  }
  v16 = v5 & 1;
  v17 = *(_DWORD *)Feature_DWMResourceUsageS0__descriptor;
  if ( (*(_DWORD *)Feature_DWMResourceUsageS0__descriptor & 4) == 0 )
  {
    v40 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::GetCachedFeatureEnabledState(
             a1,
             &v35);
    LOWORD(v17) = v40;
  }
  v18 = (volatile signed __int32 *)((char *)v4 + 8);
  v41 = 0;
  v42 = 2;
  LODWORD(v40) = 3;
  *(_OWORD *)v37 = 0LL;
  v19 = 4 * (v16 ^ 1) + 2;
  v38 = 0LL;
  if ( 4 * (v16 ^ 1) == -2 )
  {
    goto LABEL_39;
  }
  if ( 4 * (v16 ^ 1) == -1 )
  {
LABEL_49:
    wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)v4 + 2, v19, a3, v37);
    goto LABEL_5;
  }
  v20 = 4 * (v16 ^ 1);
  if ( !v20 )
  {
    goto LABEL_29;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
    goto LABEL_29;
  }
  v22 = v21 - 1;
  if ( !v22 )
  {
LABEL_39:
    wil_details_FeatureReporting_IncrementUsageInCache((volatile signed __int32 *)v4 + 2, v19, a3, v37);
    goto LABEL_5;
  }
  v23 = v22 - 1;
  if ( !v23 )
  {
    goto LABEL_49;
  }
  if ( (unsigned int)(v23 - 1) <= 1 )
  {
LABEL_29:
    v24 = 0;
    if ( 4 * (v16 ^ 1) )
    {
      switch ( 4 * (v16 ^ 1) )
      {
        case 1:
          v24 = 8;
          break;
        case 4:
          v24 = 4;
          break;
        case 5:
          v24 = 16;
          break;
      }
    }
    else
    {
      v24 = 2;
    }
    v25 = *v18;
    do
    {
      v26 = v25 | v24;
      v27 = v25;
      LODWORD(v38) = (v25 | v24) == v25;
      if ( (v25 | v24) != v25 )
      {
        v26 = v25 | v24 | 1;
      }
      v28 = v25;
      v25 = _InterlockedCompareExchange(v18, v26, v25);
    }
    while ( v28 != v25 );
    v37[0] = (v26 & 1) != 0 && (v27 & 1) == 0;
    goto LABEL_5;
  }
  v29 = *((_DWORD *)v4 + 3);
  do
  {
    LODWORD(v38) = 0;
    v32 = v29;
    v29 = _InterlockedCompareExchange(
            (volatile signed __int32 *)v4 + 3,
            v29 ^ ((unsigned __int16)(32 * (4 * (v16 ^ 1) - 318)) ^ (unsigned __int16)v29) & 0x7E0 | 0x10,
            v29);
  }
  while ( v32 != v29 );
  if ( !(_DWORD)v38 )
  {
    v37[2] = 4 * (v16 ^ 1) + 2;
    v37[1] = 1;
  }
LABEL_5:
  if ( v37[0] )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      50050836,
      (struct wil_details_FeatureReportingCache *)v18);
  }
  v10 = v37[1];
  if ( v37[1] )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2FBB714, v37[2], v37[1]);
  }
  if ( !(_DWORD)v38 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( (v17 & 0x400) != 0 )
  {
    v15 = v19;
    if ( (v17 & 0x800) != 0 )
    {
      LODWORD(v15) = v19 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2FBB714, v15, 0LL);
  }
  if ( !(_DWORD)v38 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v10) = 2;
      g_wil_details_realtimeFeatureUsageHook(50050836LL, v19, v10);
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v33) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      {
        wil::details::FeatureLoggingHook(
          (wil::details *)0x2FBB714,
          (unsigned __int16 *)&v41,
          0LL,
          (const struct FEATURE_ERROR *)v16,
          (int *)&v40,
          0LL,
          v33,
          1LL);
      }
      else
      {
        g_wil_details_pfnFeatureLoggingHook(50050836LL, &v41, 0LL, v16, &v40, 0LL, 0, 1LL);
      }
    }
  }
  v11 = __rdtsc();
  do
  {
    if ( v11 <= v3 )
    {
      break;
    }
    v13 = _InterlockedCompareExchange64(&Feature_DWMResourceUsageS0__private_lastUsedTickCount, v11, v3);
    v12 = v3 == v13;
    v3 = v13;
  }
  while ( !v12 );
  return v16;
}
