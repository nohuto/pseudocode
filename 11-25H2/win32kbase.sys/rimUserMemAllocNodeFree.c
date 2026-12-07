/*
 * XREFs of rimUserMemAllocNodeFree
 * Callers:
 *     <none>
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall rimUserMemAllocNodeFree(_RTL_GENERIC_TABLE *Table, char *Buffer)
{
  GreDeleteFastMutex(Buffer);
}
