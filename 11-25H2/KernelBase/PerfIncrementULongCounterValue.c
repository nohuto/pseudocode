/*
 * XREFs of PerfIncrementULongCounterValue @ 0x18009BE00
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x18009B640 (McGenEventRegister_EtwEventRegister.c)
 *     McTemplateU0qjzqq_EtwEventWriteTransfer @ 0x18009B738 (McTemplateU0qjzqq_EtwEventWriteTransfer.c)
 */

ULONG __stdcall PerfIncrementULongCounterValue(
        HANDLE Provider,
        PPERF_COUNTERSET_INSTANCE Instance,
        ULONG CounterId,
        ULONG Value)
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
      if ( McGenEventRegister_EtwEventRegister(v14, v13, PCW_EVENT_PROVIDER_Context, PCW_EVENT_PROVIDER_Context) )
        PCW_EVENT_PROVIDER_Context[0] = 0LL;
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
    if ( (*(_BYTE *)(v10 + 8) & 1) == 0 && *(_DWORD *)(v10 + 16) == 4 )
    {
      _InterlockedAdd((volatile signed __int32 *)((char *)Instance + *(unsigned int *)(v10 + 28)), Value);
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
          (__int64)Provider,
          (__int64)Instance,
          87,
          (__int64)&PerfNullGuid,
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
      (__int64)Instance + Instance->InstanceNameOffset,
      v12,
      (__int64)Instance,
      (const wchar_t *)((char *)Instance + Instance->InstanceNameOffset),
      Instance->InstanceId,
      CounterId);
  return v12;
}
