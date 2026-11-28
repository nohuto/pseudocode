/*
 * XREFs of PerfDecrementULongCounterValue @ 0x180091B00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x180090EFC (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 *     PerfpRegisterEventProvider @ 0x180091C00 (PerfpRegisterEventProvider.c)
 */

ULONG __stdcall PerfDecrementULongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONG Value)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned int i; // edx
  __int64 v12; // rcx
  int v14; // ebx
  ULONG v15; // esi

  PerfpRegisterEventProvider();
  if ( Provider && Instance )
  {
    v10 = *(_QWORD *)&Instance[-2].InstanceNameOffset;
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(v10 + 224) )
        goto LABEL_11;
      v12 = 32LL * i;
      if ( *(_DWORD *)(v12 + v10 + 232) == CounterId )
        break;
    }
    if ( !(v12 + v10 + 232) )
    {
LABEL_11:
      v14 = 1168;
      goto LABEL_12;
    }
    if ( (*(_BYTE *)(v12 + v10 + 240) & 1) == 0 && *(_DWORD *)(v12 + v10 + 248) == 4 )
    {
      _InterlockedAdd((volatile signed __int32 *)((char *)Instance + *(unsigned int *)(v12 + v10 + 260)), -Value);
      return 0;
    }
    v14 = 87;
LABEL_12:
    v15 = v14;
  }
  else
  {
    v15 = 87;
    if ( !Instance )
    {
      if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
        McTemplateU0qjzqq_EtwEventWriteTransfer(v9, v8, 87, (__int64)&PerfNullGuid, 0LL, 0, CounterId);
      return v15;
    }
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
    McTemplateU0qjzqq_EtwEventWriteTransfer(
      Instance->InstanceId,
      (__int64)Instance + Instance->InstanceNameOffset,
      v15,
      (__int64)Instance,
      (const wchar_t *)((char *)Instance + Instance->InstanceNameOffset),
      Instance->InstanceId,
      CounterId);
  return v15;
}
