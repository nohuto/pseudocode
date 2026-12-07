/*
 * XREFs of EtwpAllocateKeyNameEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall EtwpAllocateKeyNameEntry(_RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, ByteSize, 'twtE');
}
