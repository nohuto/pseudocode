/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NXZ
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 *     wil_StagingConfig_LogStagedFeatureUsage
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  int v3; // r14d
  unsigned int v4; // edi
  int v6; // esi
  volatile signed __int32 *v7; // r15
  unsigned int v8; // ebx
  __int64 v9; // rax
  __m128i v10; // xmm1
  __int64 v11; // r8
  int v12; // r14d
  void (__fastcall *v13)(__int64 *, void (__fastcall *)(void *), __int64); // rax
  __int64 v14; // rdx
  enum wil_VariantReportingKind *v15; // [rsp+30h] [rbp-59h]
  __int64 v16; // [rsp+50h] [rbp-39h] BYREF
  RTL_SRWLOCK *v17; // [rsp+58h] [rbp-31h] BYREF
  __m128i v18; // [rsp+60h] [rbp-29h]
  __int64 v19; // [rsp+80h] [rbp-9h]
  _BYTE v20[24]; // [rsp+88h] [rbp-1h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+17h] BYREF
  __int16 v22; // [rsp+A4h] [rbp+1Bh]

  v3 = a3;
  v4 = a2;
  v6 = *(_DWORD *)Feature_Gamepad_NexusImprovements__descriptor;
  if ( (*(_DWORD *)Feature_Gamepad_NexusImprovements__descriptor & 4) == 0 )
  {
    v16 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetCachedFeatureEnabledState(
             a1,
             &v16);
    LOWORD(v6) = v16;
  }
  v7 = (volatile signed __int32 *)((char *)a1 + 8);
  v21 = 0;
  v22 = 2;
  LODWORD(v16) = v3;
  if ( (_BYTE)v3 )
  {
    switch ( v3 )
    {
      case 1:
        v8 = 4 * (v4 ^ 1);
        break;
      case 2:
        v8 = 4 * (v4 ^ 1) + 1;
        break;
      case 3:
        v8 = 4 * (v4 ^ 1) + 2;
        break;
      case 4:
        v8 = 4 * (v4 ^ 1) + 3;
        break;
      case 5:
        v8 = 2 * (v4 ^ 1) + 8;
        break;
      case 6:
        v8 = 2 * (v4 ^ 1) + 9;
        break;
      default:
        if ( (unsigned __int8)(v3 - 100) > 0x31u )
        {
          v8 = 255;
        }
        else
        {
          v8 = (unsigned __int8)(v3 - 100) + (v4 != 0 ? 100 : 150);
        }
        break;
    }
    v9 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v20, v7, v8, 0);
    v10 = *(__m128i *)v9;
    v18 = *(__m128i *)v9;
    v19 = *(_QWORD *)(v9 + 16);
    if ( g_wil_details_RecordSRUMFeatureUsage && (v8 - 100 <= 0x31 || !v8) )
    {
      g_wil_details_RecordSRUMFeatureUsage(56227077LL, v8, 1LL);
      v10 = v18;
    }
    if ( _mm_cvtsi128_si32(v10) )
    {
      wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
        0x359F505u,
        (struct wil_details_FeatureReportingCache *)v7);
      v10 = v18;
    }
    v11 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 4));
    if ( (_DWORD)v11 )
    {
      wil::details::WilApi_RecordFeatureUsage(
        (wil::details *)0x359F505,
        (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 8)),
        v11);
    }
    v12 = v19;
    if ( !(_DWORD)v19 && wil::details::g_enabledStateManager )
    {
      wil::AcquireSRWLockExclusive(&v17, &SRWLock);
      if ( !qword_180959510 )
      {
        qword_180959510 = 0LL;
        v13 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
        if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
          || (v13 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
        {
          v13(&qword_180959510, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
        }
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
    }
    if ( (v6 & 0x400) != 0 )
    {
      v14 = v8;
      if ( (v6 & 0x800) != 0 )
      {
        LODWORD(v14) = v8 | 0x80000000;
      }
      wil::details::WilApi_RecordFeatureUsage((wil::details *)0x359F505, v14, 0LL);
    }
    if ( !v12 )
    {
      if ( g_wil_details_realtimeFeatureUsageHook )
      {
        LOBYTE(v11) = 2;
        if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
        {
          wil_StagingConfig_LogStagedFeatureUsage(0x359F505u, v8, v11);
        }
        else
        {
          g_wil_details_realtimeFeatureUsageHook(56227077LL, v8, v11);
        }
      }
      if ( g_wil_details_pfnFeatureLoggingHook )
      {
        LOBYTE(v15) = 0;
        if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
        {
          wil::details::FeatureLoggingHook(
            (wil::details *)0x359F505,
            (unsigned __int16 *)&v21,
            0LL,
            (const struct FEATURE_ERROR *)v4,
            (int *)&v16,
            0LL,
            v15,
            1LL);
        }
        else
        {
          g_wil_details_pfnFeatureLoggingHook(56227077LL, &v21, 0LL, v4, &v16, 0LL, 0, 1LL);
        }
      }
    }
  }
}
