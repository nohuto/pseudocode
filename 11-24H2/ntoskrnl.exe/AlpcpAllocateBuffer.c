/*
 * XREFs of AlpcpAllocateBuffer
 * Callers:
 *     AlpcpAllocateBlob
 *     AlpcpAllocateMessage
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall AlpcpAllocateBuffer(__int64 a1, SIZE_T a2, ULONG a3)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, a2, a3);
}
