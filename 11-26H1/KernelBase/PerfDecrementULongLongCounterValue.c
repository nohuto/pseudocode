/*
 * XREFs of PerfDecrementULongLongCounterValue @ 0x180091040
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x180090EFC (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 *     PerfpRegisterEventProvider @ 0x180091C00 (PerfpRegisterEventProvider.c)
 *     PerfpGetBufferPointer @ 0x180091F40 (PerfpGetBufferPointer.c)
 */

ULONG __stdcall PerfDecrementULongLongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONGLONG Value)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  ULONG BufferPointer; // ebx
  volatile signed __int64 *v12; // [rsp+70h] [rbp+8h] BYREF

  v12 = 0LL;
  PerfpRegisterEventProvider();
  if ( Provider && Instance )
  {
    BufferPointer = PerfpGetBufferPointer(&v12, Instance, CounterId, 8LL);
    if ( !BufferPointer )
    {
      _InterlockedAdd64(v12, -(__int64)Value);
      return 0;
    }
  }
  else
  {
    BufferPointer = 87;
    if ( !Instance )
    {
      if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
        McTemplateU0qjzqq_EtwEventWriteTransfer(v9, v8, 87, (__int64)&PerfNullGuid, 0LL, 0, CounterId);
      return BufferPointer;
    }
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
    McTemplateU0qjzqq_EtwEventWriteTransfer(
      (__int64)Instance + Instance->InstanceNameOffset,
      v8,
      BufferPointer,
      (__int64)Instance,
      (const wchar_t *)((char *)Instance + Instance->InstanceNameOffset),
      Instance->InstanceId,
      CounterId);
  return BufferPointer;
}
