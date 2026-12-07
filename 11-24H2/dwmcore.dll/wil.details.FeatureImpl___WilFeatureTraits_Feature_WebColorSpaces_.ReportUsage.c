/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // ebx
  unsigned int v6; // edi
  int v7; // esi
  unsigned int v8; // ebx
  __int64 v9; // rax
  __m128i v10; // xmm1
  __int64 v11; // r8
  int v12; // r14d
  __int64 v13; // rdx
  enum wil_VariantReportingKind *v14; // [rsp+30h] [rbp-39h]
  __m128i v15[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v16; // [rsp+70h] [rbp+7h]
  _BYTE v17[72]; // [rsp+78h] [rbp+Fh] BYREF
  unsigned int v18; // [rsp+D0h] [rbp+67h] BYREF
  __int16 v19; // [rsp+D4h] [rbp+6Bh]
  __int64 v20; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v21; // [rsp+E8h] [rbp+7Fh]

  v21 = a4;
  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_WebColorSpaces__descriptor;
  if ( (*(_DWORD *)Feature_WebColorSpaces__descriptor & 4) == 0 )
  {
    v21 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_WebColorSpaces>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             v15);
    LOWORD(v7) = v21;
  }
  v19 = 2;
  v18 = 0;
  LODWORD(v20) = v5;
  if ( (_BYTE)v5 )
  {
    switch ( v5 )
    {
      case 1:
        v8 = 4 * (v6 ^ 1);
        break;
      case 2:
        v8 = 4 * (v6 ^ 1) + 1;
        break;
      case 3:
        v8 = 4 * (v6 ^ 1) + 2;
        break;
      case 4:
        v8 = 4 * (v6 ^ 1) + 3;
        break;
      case 5:
        v8 = 2 * (v6 ^ 1) + 8;
        break;
      case 6:
        v8 = 2 * (v6 ^ 1) + 9;
        break;
      default:
        if ( (unsigned __int8)(v5 - 100) > 0x31u )
        {
          v8 = 255;
        }
        else
        {
          v8 = (unsigned __int8)(v5 - 100) + (v6 != 0 ? 100 : 150);
        }
        break;
    }
    v9 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v17, a1 + 2, v8);
    v10 = *(__m128i *)v9;
    v16 = *(_QWORD *)(v9 + 16);
    v15[0] = v10;
    if ( g_wil_details_RecordSRUMFeatureUsage && (v8 - 100 <= 0x31 || !v8) )
    {
      g_wil_details_RecordSRUMFeatureUsage(62126307LL, v8, 1LL);
      v10 = v15[0];
    }
    if ( _mm_cvtsi128_si32(v10) )
    {
      wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        (char *)&wil::details::g_enabledStateManager,
        62126307,
        (struct wil_details_FeatureReportingCache *)(a1 + 2));
      v10 = v15[0];
    }
    v11 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 4));
    if ( (_DWORD)v11 )
    {
      wil::details::WilApi_RecordFeatureUsage(
        (wil::details *)0x3B3F8E3,
        (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 8)),
        v11);
    }
    v12 = v16;
    if ( !(_DWORD)v16 )
    {
      wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
        (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
        (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
    }
    if ( (v7 & 0x400) != 0 )
    {
      v13 = v8;
      if ( (v7 & 0x800) != 0 )
      {
        LODWORD(v13) = v8 | 0x80000000;
      }
      wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3B3F8E3, v13, 0LL);
    }
    if ( !v12 )
    {
      if ( g_wil_details_realtimeFeatureUsageHook )
      {
        LOBYTE(v11) = 2;
        g_wil_details_realtimeFeatureUsageHook(62126307LL, v8, v11);
      }
      if ( g_wil_details_pfnFeatureLoggingHook )
      {
        LOBYTE(v14) = 0;
        if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
        {
          wil::details::FeatureLoggingHook(
            (wil::details *)0x3B3F8E3,
            (unsigned __int16 *)&v18,
            0LL,
            (const struct FEATURE_ERROR *)v6,
            (int *)&v20,
            0LL,
            v14,
            1LL);
        }
        else
        {
          g_wil_details_pfnFeatureLoggingHook(62126307LL, &v18, 0LL, v6, &v20, 0LL, 0, 1LL);
        }
      }
    }
  }
}
