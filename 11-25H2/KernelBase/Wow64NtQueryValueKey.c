/*
 * XREFs of Wow64NtQueryValueKey @ 0x1800B7C60
 * Callers:
 *     BaseRegQueryAndMergeValues @ 0x1801940E0 (BaseRegQueryAndMergeValues.c)
 * Callees:
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

__int64 __fastcall Wow64NtQueryValueKey(
        HANDLE KeyHandle,
        PUNICODE_STRING ValueName,
        KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass,
        void *a4,
        ULONG Length,
        PULONG ResultLength)
{
  unsigned int ValueKey; // ebx
  PVOID Heap; // rax
  void *v13; // r12

  if ( ((unsigned __int8)a4 & 7) == 0 )
    return (unsigned int)NtQueryValueKey(KeyHandle, ValueName, KeyValueInformationClass, a4, Length, ResultLength);
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length);
  v13 = Heap;
  if ( Heap )
  {
    ValueKey = NtQueryValueKey(KeyHandle, ValueName, KeyValueInformationClass, Heap, Length, ResultLength);
    memcpy_0(a4, v13, Length);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
    return ValueKey;
  }
  return 3221225495LL;
}
