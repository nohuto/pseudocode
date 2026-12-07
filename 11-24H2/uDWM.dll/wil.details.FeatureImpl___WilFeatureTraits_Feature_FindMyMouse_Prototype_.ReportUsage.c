/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::ReportUsage(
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
  int v12; // ebp
  __int64 v13; // rdx
  __m128i v14[2]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v15; // [rsp+70h] [rbp-48h]
  _BYTE v16[64]; // [rsp+78h] [rbp-40h] BYREF
  int v17; // [rsp+C0h] [rbp+8h] BYREF
  __int16 v18; // [rsp+C4h] [rbp+Ch]
  int v19; // [rsp+C8h] [rbp+10h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+20h]

  v20 = a4;
  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_FindMyMouse_Prototype__descriptor;
  if ( (*(_DWORD *)Feature_FindMyMouse_Prototype__descriptor & 4) == 0 )
  {
    v20 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             v14);
    LOWORD(v7) = v20;
  }
  v18 = 1;
  v17 = 0;
  v19 = v5;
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
    v9 = wil_details_FeatureReporting_RecordUsageInCache((__int64)v16, a1 + 2, v8);
    v10 = *(__m128i *)v9;
    v15 = *(_QWORD *)(v9 + 16);
    v14[0] = v10;
    if ( g_wil_details_RecordSRUMFeatureUsage && (v8 - 100 <= 0x31 || !v8) )
    {
      g_wil_details_RecordSRUMFeatureUsage(61457898LL, v8, 1LL);
      v10 = v14[0];
    }
    if ( _mm_cvtsi128_si32(v10) )
    {
      wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
        61457898,
        (struct wil_details_FeatureReportingCache *)(a1 + 2));
      v10 = v14[0];
    }
    v11 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 4));
    if ( (_DWORD)v11 )
    {
      wil::details::WilApi_RecordFeatureUsage(
        (wil::details *)0x3A9C5EA,
        (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v10, 8)),
        v11);
    }
    v12 = v15;
    if ( !(_DWORD)v15 )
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
      wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3A9C5EA, v13, 0LL);
    }
    if ( !v12 )
    {
      if ( g_wil_details_realtimeFeatureUsageHook )
      {
        LOBYTE(v11) = 1;
        g_wil_details_realtimeFeatureUsageHook(61457898LL, v8, v11);
      }
      if ( g_wil_details_pfnFeatureLoggingHook )
      {
        g_wil_details_pfnFeatureLoggingHook(61457898LL, &v17, 0LL, v6, &v19, 0LL, 0, 1LL);
      }
    }
  }
}
