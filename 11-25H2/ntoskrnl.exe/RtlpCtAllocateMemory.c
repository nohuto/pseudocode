/*
 * XREFs of RtlpCtAllocateMemory
 * Callers:
 *     RtlRaiseCustomSystemEventTrigger
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall RtlpCtAllocateMemory(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'gtCd');
}
