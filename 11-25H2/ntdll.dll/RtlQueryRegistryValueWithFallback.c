/*
 * XREFs of RtlQueryRegistryValueWithFallback
 * Callers:
 *     <none>
 * Callees:
 *     memmove
 *     NtQueryValueKey
 *     RtlAllocateHeap
 *     RtlFreeHeap
 */

NTSTATUS RtlQueryRegistryValueWithFallback(
        HANDLE PrimaryHandle,
        HANDLE FallbackHandle,
        PCUNICODE_STRING ValueName,
        ULONG ValueLength,
        PULONG ValueType,
        PVOID ValueData,
        PULONG ResultLength)
{
  ULONG Length; // r15d
  ULONG *Heap; // rdi
  int v14; // ebx
  ULONG v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = 0;
  if ( __PAIR128__((unsigned __int64)PrimaryHandle, (unsigned __int64)FallbackHandle) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( ValueLength >= 0xFFFFFFF0 )
  {
    return STATUS_INTEGER_OVERFLOW;
  }
  Length = ValueLength + 16;
  Heap = (ULONG *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ValueLength + 16);
  if ( Heap )
  {
    v14 = -1073741772;
    if ( !PrimaryHandle
      || (v14 = NtQueryValueKey(PrimaryHandle, ValueName, KeyValuePartialInformation, Heap, Length, &v15),
          v14 == -1073741772) )
    {
      if ( !FallbackHandle )
      {
LABEL_19:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        return v14;
      }
      v14 = NtQueryValueKey(FallbackHandle, ValueName, KeyValuePartialInformation, Heap, Length, &v15);
    }
    if ( (int)(v14 + 0x80000000) < 0 || v14 == -2147483643 )
    {
      if ( ValueType )
      {
        *ValueType = Heap[1];
      }
      if ( v14 >= 0 )
      {
        if ( ValueLength < Heap[2] )
        {
          v14 = -2147483643;
        }
        else
        {
          memmove(ValueData, Heap + 3, Heap[2]);
        }
      }
      *ResultLength = Heap[2];
    }
    goto LABEL_19;
  }
  return STATUS_NO_MEMORY;
}
