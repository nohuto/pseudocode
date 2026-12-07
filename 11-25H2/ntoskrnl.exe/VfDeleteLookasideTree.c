/*
 * XREFs of VfDeleteLookasideTree
 * Callers:
 *     VfMiscPluginUnload
 * Callees:
 *     VfAvlDeleteAllTreeNodes
 */

__int64 VfDeleteLookasideTree()
{
  __int64 result; // rax

  VfAvlDeleteAllTreeNodes(qword_140FFECB0);
  result = (unsigned int)_InterlockedExchange(&ViLookasideInitialized, 0);
  _InterlockedExchange(&ViLookasideAllocationFailures, 0);
  return result;
}
