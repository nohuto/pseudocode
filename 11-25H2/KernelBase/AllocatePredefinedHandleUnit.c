/*
 * XREFs of AllocatePredefinedHandleUnit @ 0x1800F6B28
 * Callers:
 *     MapPredefinedHandleInternal @ 0x18004AB70 (MapPredefinedHandleInternal.c)
 *     RemapPredefinedHandleInternal @ 0x18013A450 (RemapPredefinedHandleInternal.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall AllocatePredefinedHandleUnit(__int64 a1)
{
  _DWORD *result; // rax

  result = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  if ( result )
  {
    *(_QWORD *)result = 0LL;
    result[2] = 0;
    *((_QWORD *)result + 2) = a1;
    *((_QWORD *)result + 3) = 0LL;
  }
  return result;
}
