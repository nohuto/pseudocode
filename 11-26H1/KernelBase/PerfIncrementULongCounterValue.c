/*
 * XREFs of PerfIncrementULongCounterValue @ 0x180090760
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x180090E04 (McGenEventRegister_EtwEventRegister.c)
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x180090EFC (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfIncrementULongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONG Value)
{
  __int64 v8; // rdx
  unsigned int i; // eax
  __int64 v10; // rcx
  int v12; // edi
  ULONG v13; // esi
  __int64 v14; // rdx
  __int64 v15; // rcx

  if ( !PerfEventProviderRegistered )
  {
    RtlAcquireSRWLockExclusive(&stru_1803B0688);
    if ( !PerfEventProviderRegistered )
    {
      if ( (unsigned int)McGenEventRegister_EtwEventRegister(
                           v15,
                           v14,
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
      goto LABEL_13;
    }
    if ( (*(_BYTE *)(v10 + v8 + 240) & 1) == 0 && *(_DWORD *)(v10 + v8 + 248) == 4 )
    {
      _InterlockedAdd((volatile signed __int32 *)((char *)Instance + *(unsigned int *)(v10 + v8 + 260)), Value);
      return 0;
    }
    v12 = 87;
LABEL_13:
    v13 = v12;
  }
  else
  {
    v13 = 87;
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
      return v13;
    }
  }
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 1) != 0 )
    McTemplateU0qjzqq_EtwEventWriteTransfer(
      Instance->InstanceId,
      (_DWORD)Instance + Instance->InstanceNameOffset,
      v13,
      (_DWORD)Instance,
      (__int64)Instance + Instance->InstanceNameOffset,
      Instance->InstanceId,
      CounterId);
  return v13;
}
