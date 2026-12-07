/*
 * XREFs of DbgkpWerAllocatePool
 * Callers:
 *     DbgkCaptureLiveKernelDump
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall DbgkpWerAllocatePool(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'WgbD');
}
