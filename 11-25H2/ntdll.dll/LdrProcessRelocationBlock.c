/*
 * XREFs of LdrProcessRelocationBlock
 * Callers:
 *     <none>
 * Callees:
 *     LdrProcessRelocationBlockLongLong
 */

PIMAGE_BASE_RELOCATION LdrProcessRelocationBlock(ULONG_PTR VA, ULONG SizeOfBlock, PUSHORT NextOffset, LONG_PTR Diff)
{
  return (PIMAGE_BASE_RELOCATION)LdrProcessRelocationBlockLongLong(0x8664u, VA, SizeOfBlock, NextOffset, Diff);
}
