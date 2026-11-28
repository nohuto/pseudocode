/*
 * XREFs of PerfCreateInstance @ 0x180091850
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qjzq_EtwEventWriteTransfer @ 0x180090E38 (McTemplateU0qjzq_EtwEventWriteTransfer.c)
 *     PerfpRegisterEventProvider @ 0x180091C00 (PerfpRegisterEventProvider.c)
 *     PerfpCreateInstance @ 0x180091CC4 (PerfpCreateInstance.c)
 *     PerfpFindCounterSet @ 0x180091E88 (PerfpFindCounterSet.c)
 */

PPERF_COUNTERSET_INSTANCE __stdcall PerfCreateInstance(
        HANDLE ProviderHandle,
        LPCGUID CounterSetGuid,
        PCWSTR Name,
        ULONG Id)
{
  __int64 v8; // rcx
  __int64 CounterSet; // rax
  ULONG v10; // ebx
  struct _PERF_COUNTERSET_INSTANCE *v12; // [rsp+60h] [rbp+8h] BYREF

  v12 = 0LL;
  PerfpRegisterEventProvider();
  if ( ProviderHandle && CounterSetGuid && Name )
  {
    CounterSet = PerfpFindCounterSet(ProviderHandle, CounterSetGuid);
    if ( CounterSet )
    {
      v10 = PerfpCreateInstance(&v12, CounterSet, Name, Id);
      if ( !v10 )
        return v12;
    }
    else
    {
      v10 = 1168;
    }
  }
  else
  {
    v10 = 87;
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
  {
    if ( !CounterSetGuid )
      CounterSetGuid = (LPCGUID)&PerfNullGuid;
    McTemplateU0qjzq_EtwEventWriteTransfer(v8, (__int64)&InstanceCreateFail, v10, (__int64)CounterSetGuid, Name, Id);
  }
  RtlSetLastWin32Error(v10);
  return 0LL;
}
