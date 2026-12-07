/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callers:
 *     ?IsViewManagerPhaseoutEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?IsWindowManagementInProcEnabled@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?IsWindowManagerIDKEnabledForSKU@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     _lambda_e7bc64b627cbb54866febc88068197a7_::operator()
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_StagingConfig_LogStagedFeatureUsage
 */

// Hidden C++ exception states: #wind=2
char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::__private_IsEnabledPreCheck(
        volatile signed __int32 *a1,
        char a2)
{
  unsigned int v3; // ebx
  __m128i *v4; // rax
  __m128i v5; // xmm1
  __int64 v6; // r8
  void (__fastcall *v7)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  enum wil_VariantReportingKind *v9; // [rsp+30h] [rbp-39h]
  __int64 v10; // [rsp+70h] [rbp+7h]
  _BYTE v11[72]; // [rsp+78h] [rbp+Fh] BYREF
  unsigned int v12; // [rsp+D0h] [rbp+67h] BYREF
  __int16 v13; // [rsp+D4h] [rbp+6Bh]
  __int64 v14; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v15; // [rsp+E0h] [rbp+77h] BYREF
  RTL_SRWLOCK *v16; // [rsp+E8h] [rbp+7Fh] BYREF

  LOBYTE(v14) = a2;
  v3 = *(_DWORD *)Feature_WindowManagementIDKOnDesktop__descriptor;
  if ( (*(_DWORD *)Feature_WindowManagementIDKOnDesktop__descriptor & 4) == 0 )
  {
    v15 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowManagementIDKOnDesktop>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             &v15);
    v3 = v15;
  }
  v12 = 0;
  v13 = 3;
  LODWORD(v14) = 3;
  v4 = (__m128i *)wil_details_FeatureReporting_RecordUsageInCache((__int64)v11, a1 + 2, 2LL, 0);
  v5 = *v4;
  v10 = v4[1].m128i_i64[0];
  if ( _mm_cvtsi128_si32(*v4) )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
      0x1D35D78u,
      (struct wil_details_FeatureReportingCache *)(a1 + 2));
  }
  v6 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v5, 4));
  if ( (_DWORD)v6 )
  {
    wil::details::WilApi_RecordFeatureUsage(
      (wil::details *)0x1D35D78,
      (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v5, 8)),
      v6);
  }
  if ( !(_DWORD)v10 && wil::details::g_enabledStateManager )
  {
    wil::AcquireSRWLockExclusive(&v16, &SRWLock);
    if ( !qword_180943340 )
    {
      qword_180943340 = 0LL;
      v7 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v7 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v7(&qword_180943340, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v16);
  }
  if ( (v3 & 0x400) != 0 )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1D35D78, (v3 >> 11 << 31) + 2, 0LL);
  }
  if ( !(_DWORD)v10 )
  {
    if ( g_wil_details_realtimeFeatureUsageHook )
    {
      LOBYTE(v6) = 3;
      if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
      {
        wil_StagingConfig_LogStagedFeatureUsage(0x1D35D78u, 2u, v6);
      }
      else
      {
        g_wil_details_realtimeFeatureUsageHook(30629240LL, 2LL, v6);
      }
    }
    if ( g_wil_details_pfnFeatureLoggingHook )
    {
      LOBYTE(v9) = 0;
      if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
      {
        wil::details::FeatureLoggingHook(
          (wil::details *)0x1D35D78,
          (unsigned __int16 *)&v12,
          0LL,
          (const struct FEATURE_ERROR *)1,
          (int *)&v14,
          0LL,
          v9,
          1LL);
      }
      else
      {
        g_wil_details_pfnFeatureLoggingHook(30629240LL, &v12, 0LL, 1LL, &v14, 0LL, 0, 1LL);
      }
    }
  }
  return 1;
}
