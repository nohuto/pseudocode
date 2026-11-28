/*
 * XREFs of PerfSetULongLongCounterValue @ 0x18009B4D0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x18009B640 (McGenEventRegister_EtwEventRegister.c)
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x18009B738 (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfSetULongLongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONGLONG Value)
{
  unsigned int v4; // ebx
  __int64 v9; // r8
  __int64 v10; // rcx
  ULONG v12; // esi
  __int64 v13; // rdx
  __int64 v14; // rcx

  v4 = 0;
  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_1803AF818);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister_EtwEventRegister(
                           v14,
                           v13,
                           &PCW_EVENT_PROVIDER_Context,
                           &PCW_EVENT_PROVIDER_Context) )
        PCW_EVENT_PROVIDER_Context = 0LL;
      else
        PerfEventProviderRegistered = 1;
    }
    RtlReleaseSRWLockExclusive(&stru_1803AF818);
  }
  if ( Provider && Instance )
  {
    v9 = *(_QWORD *)&Instance[-2].InstanceNameOffset;
    while ( 1 )
    {
      if ( v4 >= *(_DWORD *)(v9 + 224) )
        goto LABEL_12;
      v10 = v9 + 32LL * v4 + 232;
      if ( *(_DWORD *)v10 == CounterId )
        break;
      ++v4;
    }
    if ( !v10 )
    {
LABEL_12:
      v12 = 1168;
      goto LABEL_13;
    }
    if ( (*(_BYTE *)(v10 + 8) & 1) == 0 && *(_DWORD *)(v10 + 16) == 8 )
    {
      *(_QWORD *)((char *)&Instance->CounterSetGuid.Data1 + *(unsigned int *)(v10 + 28)) = Value;
      return 0;
    }
    v12 = 87;
  }
  else
  {
    v12 = 87;
    if ( !Instance )
    {
      if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
        McTemplateU0qjzqq_EtwEventWriteTransfer(
          (_DWORD)Provider,
          (_DWORD)Instance,
          87,
          (unsigned int)&PerfNullGuid,
          0LL,
          0,
          CounterId);
      return v12;
    }
  }
LABEL_13:
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
    McTemplateU0qjzqq_EtwEventWriteTransfer(
      Instance->InstanceId,
      (_DWORD)Instance + Instance->InstanceNameOffset,
      v12,
      (_DWORD)Instance,
      (__int64)Instance + Instance->InstanceNameOffset,
      Instance->InstanceId,
      CounterId);
  return v12;
}
