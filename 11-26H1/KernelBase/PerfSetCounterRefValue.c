/*
 * XREFs of PerfSetCounterRefValue @ 0x180091920
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x180090EFC (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 *     PerfpRegisterEventProvider @ 0x180091C00 (PerfpRegisterEventProvider.c)
 *     PerfpFindCounter @ 0x180091C80 (PerfpFindCounter.c)
 */

ULONG __stdcall PerfSetCounterRefValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        PVOID Address)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10; // r11
  __int64 Counter; // rax
  ULONG v13; // esi
  int v14; // ebx

  PerfpRegisterEventProvider();
  v10 = 1;
  if ( Provider && Instance && Address )
  {
    Counter = PerfpFindCounter(*(_QWORD *)&Instance[-2].InstanceNameOffset, CounterId);
    if ( Counter )
    {
      if ( ((unsigned __int8)v10 & *(_BYTE *)(Counter + 8)) != 0 )
      {
        *(_QWORD *)((char *)&Instance->CounterSetGuid.Data1 + *(unsigned int *)(Counter + 28)) = Address;
        return 0;
      }
      v14 = 87;
    }
    else
    {
      v14 = 1168;
    }
    v13 = v14;
  }
  else
  {
    v13 = 87;
    if ( !Instance )
    {
      if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
        McTemplateU0qjzqq_EtwEventWriteTransfer(v9, v8, 87, (__int64)&PerfNullGuid, 0LL, 0, CounterId);
      return v13;
    }
  }
  if ( ((unsigned __int8)v10 & (unsigned __int8)Microsoft_Windows_Diagnosis_PCWEnableBits) != 0 )
    McTemplateU0qjzqq_EtwEventWriteTransfer(
      Instance->InstanceId,
      (__int64)Instance + Instance->InstanceNameOffset,
      v13,
      (__int64)Instance,
      (const wchar_t *)((char *)Instance + Instance->InstanceNameOffset),
      Instance->InstanceId,
      CounterId);
  return v13;
}
