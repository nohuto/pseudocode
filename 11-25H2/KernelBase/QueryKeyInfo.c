/*
 * XREFs of QueryKeyInfo @ 0x1800C76C0
 * Callers:
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800483C0 (BaseRegQueryInfoKeyOldInternal.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall QueryKeyInfo(
        HANDLE KeyHandle,
        KEY_INFORMATION_CLASS a2,
        PVOID *a3,
        ULONG a4,
        int a5,
        unsigned __int16 a6)
{
  NTSTATUS result; // eax
  ULONG v9; // esi
  PVOID Heap; // rax
  ULONG Length[6]; // [rsp+30h] [rbp-18h] BYREF

  Length[0] = 0;
  result = NtQueryKey(KeyHandle, a2, *a3, a4, Length);
  if ( result == -2147483643 && (!a5 || a6 >= (unsigned __int64)*((unsigned int *)*a3 + 4) + 2) )
  {
    v9 = Length[0];
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Length[0]);
    *a3 = Heap;
    if ( Heap )
      return NtQueryKey(KeyHandle, KeyFullInformation, Heap, v9, Length);
    else
      return -1073741801;
  }
  return result;
}
