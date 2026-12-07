/*
 * XREFs of wil_RtlStagingConfig_RecordFeatureUsage
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callees:
 *     ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil_RtlStagingConfig_RecordFeatureUsage(int a1, __int16 a2, int a3)
{
  __int64 (*NtDllProcedureAddress)(void); // rax
  int v5; // [rsp+48h] [rbp+20h] BYREF
  __int16 v6; // [rsp+4Ch] [rbp+24h]
  __int16 v7; // [rsp+4Eh] [rbp+26h]

  v7 = 0;
  v5 = a1;
  v6 = a2;
  if ( a3 )
  {
    v7 |= 1u;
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
