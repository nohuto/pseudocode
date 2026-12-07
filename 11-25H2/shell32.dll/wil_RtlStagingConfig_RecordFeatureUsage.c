/*
 * XREFs of wil_RtlStagingConfig_RecordFeatureUsage
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callees:
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil_RtlStagingConfig_RecordFeatureUsage(int a1, unsigned __int16 a2, int a3)
{
  __int64 (*NtDllProcedureAddress)(void); // rax
  int v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+24h] [rbp-14h]

  v5 = a1;
  v6 = a2;
  if ( a3 )
  {
    HIWORD(v6) |= 1u;
  }
  NtDllProcedureAddress = (__int64 (*)(void))g_wil_details_pfnRtlNotifyFeatureUsage;
  if ( g_wil_details_pfnRtlNotifyFeatureUsage )
  {
    return ((__int64 (__fastcall *)(int *))NtDllProcedureAddress)(&v5);
  }
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlNotifyFeatureUsage");
  g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress )
  {
    return ((__int64 (__fastcall *)(int *))NtDllProcedureAddress)(&v5);
  }
  else
  {
    return 3221225785LL;
  }
}
