/*
 * XREFs of ViAvlAcquireTableLockAtDpcLevelSafe
 * Callers:
 *     DifEnumeratePluginData
 *     VfAvlDeleteAllTreeNodes
 *     VfAvlDeleteTreeNode
 *     VfAvlEnumerateNodes
 *     VfAvlInsertReservedTreeNode
 *     VfAvlLookupTreeNode
 *     VfTargetDriversRemove
 * Callees:
 *     ViAvlAcquireTableLockAtDpcLevel
 *     ViAvlReleaseTableLockFromDpcLevel
 */

__int64 __fastcall ViAvlAcquireTableLockAtDpcLevelSafe(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a2 + 12) & 2) != 0 && *(_QWORD *)a2 != a1 )
  {
    ViAvlReleaseTableLockFromDpcLevel(*(_QWORD *)a2, a2);
  }
  if ( *(struct _KTHREAD **)(a1 + 136) != KeGetCurrentThread() )
  {
    return ViAvlAcquireTableLockAtDpcLevel(a1, a2);
  }
  result = *(unsigned int *)(a2 + 16);
  *(_DWORD *)(a2 + 16) = result ^ ((unsigned __int8)result ^ (unsigned __int8)(result + 1)) & 0xF;
  return result;
}
