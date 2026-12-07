/*
 * XREFs of ViPtAllocPoolInfoCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall ViPtAllocPoolInfoCallback(_RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(POOL_FLAG_NON_PAGED, ByteSize, 'nIiV');
}
