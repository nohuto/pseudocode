/*
 * XREFs of PerfQueryInstance @ 0x18015F390
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qjzq_EtwEventWriteTransfer @ 0x180090E38 (McTemplateU0qjzq_EtwEventWriteTransfer.c)
 *     PerfpRegisterEventProvider @ 0x180091C00 (PerfpRegisterEventProvider.c)
 *     PerfpFindCounterSet @ 0x180091E88 (PerfpFindCounterSet.c)
 *     PerfpDereferenceInstance @ 0x180093268 (PerfpDereferenceInstance.c)
 *     PerfpLookupInstance @ 0x180094FC0 (PerfpLookupInstance.c)
 */

PPERF_COUNTERSET_INSTANCE __stdcall PerfQueryInstance(
        HANDLE ProviderHandle,
        LPCGUID CounterSetGuid,
        PCWSTR Name,
        ULONG Id)
{
  __int64 v8; // rcx
  _RTL_SRWLOCK *CounterSet; // rax
  ULONG v10; // ebx
  __int64 *v11; // rax
  __int64 *v12; // rbx

  PerfpRegisterEventProvider();
  if ( ProviderHandle && CounterSetGuid && Name )
  {
    CounterSet = (_RTL_SRWLOCK *)PerfpFindCounterSet((__int64)ProviderHandle, (__int128 *)CounterSetGuid);
    if ( CounterSet )
    {
      v11 = (__int64 *)PerfpLookupInstance(CounterSet, (__int64)Name, Id, 0);
      v12 = v11;
      if ( v11 )
      {
        PerfpDereferenceInstance(v11);
        return (PPERF_COUNTERSET_INSTANCE)(v12 + 7);
      }
    }
    v10 = 1168;
  }
  else
  {
    v10 = 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    if ( !CounterSetGuid )
      CounterSetGuid = (LPCGUID)&PerfNullGuid;
    McTemplateU0qjzq_EtwEventWriteTransfer(v8, (__int64)&InstanceQueryFail, v10, (__int64)CounterSetGuid, Name, Id);
  }
  RtlSetLastWin32Error(v10);
  return 0LL;
}
