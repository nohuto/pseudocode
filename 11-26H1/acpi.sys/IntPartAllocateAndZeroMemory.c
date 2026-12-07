/*
 * XREFs of IntPartAllocateAndZeroMemory
 * Callers:
 *     IntPartArbInit
 *     ProcessorpSelectProcessorSetFromPartitions
 * Callees:
 *     <none>
 */

PVOID __fastcall IntPartAllocateAndZeroMemory(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'IpcA');
}
