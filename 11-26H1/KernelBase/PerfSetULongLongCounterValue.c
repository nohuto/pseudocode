/*
 * XREFs of PerfSetULongLongCounterValue @ 0x180090C90
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x180090E04 (McGenEventRegister_EtwEventRegister.c)
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x180090EFC (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfSetULongLongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONGLONG Value)
{
  __int64 v8; // rdx
  unsigned int i; // eax
  __int64 v10; // rcx
  ULONG v12; // esi
  __int64 v13; // rdx
  __int64 v14; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_1803B0688);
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
    RtlReleaseSRWLockExclusive(&stru_1803B0688);
  }
  if ( Provider && Instance )
  {
    v8 = *(_QWORD *)&Instance[-2].InstanceNameOffset;
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(v8 + 224) )
        goto LABEL_12;
      v10 = 32LL * i;
      if ( *(_DWORD *)(v10 + v8 + 232) == CounterId )
        break;
    }
    if ( !(v10 + v8 + 232) )
    {
LABEL_12:
      v12 = 1168;
      goto LABEL_20;
    }
    if ( (*(_BYTE *)(v10 + v8 + 240) & 1) == 0 && *(_DWORD *)(v10 + v8 + 248) == 8 )
    {
      *(_QWORD *)((char *)&Instance->CounterSetGuid.Data1 + *(unsigned int *)(v10 + v8 + 260)) = Value;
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
LABEL_20:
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
