/*
 * XREFs of RtlSetFeatureConfigurations
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     ZwSetSystemInformation
 */

NTSTATUS RtlSetFeatureConfigurations(
        PRTL_FEATURE_CHANGE_STAMP PreviousChangeStamp,
        RTL_FEATURE_CONFIGURATION_TYPE ConfigurationType,
        PRTL_FEATURE_CONFIGURATION_UPDATE ConfigurationUpdates,
        SIZE_T ConfigurationUpdateCount)
{
  unsigned __int64 v7; // rbx
  int v8; // ebp
  NTSTATUS v9; // edi
  char *Heap; // rax
  void *v11; // rsi
  int v12; // ebx

  if ( ConfigurationUpdateCount > 0xFFFFFFFF )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = 32LL * (unsigned int)ConfigurationUpdateCount;
  v8 = ConfigurationUpdateCount;
  if ( v7 > 0xFFFFFFFF || (unsigned int)v7 >= 0xFFFFFFE8 )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)(v7 + 24));
  v9 = 0;
  v11 = Heap;
  if ( !Heap )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *(_DWORD *)Heap = 0;
  *((_DWORD *)Heap + 4) = ConfigurationType;
  if ( PreviousChangeStamp )
  {
    *((_QWORD *)Heap + 1) = *PreviousChangeStamp;
  }
  *((_DWORD *)Heap + 5) = v8;
  memmove(Heap + 24, ConfigurationUpdates, (unsigned int)v7);
  v12 = ZwSetSystemInformation(SystemFeatureConfigurationInformation, v11, v7 + 24);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  if ( v12 < 0 )
  {
    return v12;
  }
  return v9;
}
