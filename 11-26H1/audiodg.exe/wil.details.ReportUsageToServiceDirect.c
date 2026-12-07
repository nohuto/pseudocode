/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 * Callers:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        unsigned int a2,
        int a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        char a8)
{
  int *v11; // rax
  __int64 v12; // r8
  unsigned int v13; // esi
  int v14; // r12d
  unsigned int v15; // r14d
  int v16; // ebp
  __int64 v17; // rdx
  _BYTE v19[88]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v20; // [rsp+A0h] [rbp+18h]

  v11 = (int *)wil_details_FeatureReporting_RecordUsageInCache((__int64)v19, a1, a5);
  v13 = 1;
  v14 = *v11;
  v15 = v11[1];
  v16 = v11[4];
  v20 = v11[2];
  if ( g_wil_details_RecordSRUMFeatureUsage && (!a5 || a5 - 100 <= 0x31) )
  {
    g_wil_details_RecordSRUMFeatureUsage(a2, a5, 1LL);
  }
  if ( v14 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (char *)&wil::details::g_enabledStateManager,
      a2,
      (struct wil_details_FeatureReportingCache *)a1);
  }
  if ( v15 )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v20, v15);
  }
  if ( !v16 )
  {
    wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
  }
  if ( a3 )
  {
    v17 = a5;
    LODWORD(v17) = a5 | 0x80000000;
    if ( !a4 )
    {
      v17 = a5;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v17, 0LL);
  }
  if ( v16 )
  {
    return 0;
  }
  else if ( g_wil_details_realtimeFeatureUsageHook )
  {
    LOBYTE(v12) = a8;
    g_wil_details_realtimeFeatureUsageHook(a2, a5, v12);
  }
  return v13;
}
