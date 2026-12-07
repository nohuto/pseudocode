/*
 * XREFs of ViAvlReleaseTableLockFromDpcLevel
 * Callers:
 *     DifEnumeratePluginData
 *     VfAvlCleanupLockContext
 *     VfAvlDeleteAllTreeNodes
 *     VfAvlDeleteTreeNode
 *     VfAvlEnumerateNodes
 *     VfAvlInsertReservedTreeNode
 *     VfAvlLookupTreeNode
 *     VfTargetDriversRemove
 *     ViAvlAcquireTableLockAtDpcLevelSafe
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

__int64 __fastcall ViAvlReleaseTableLockFromDpcLevel(__int64 a1, __int64 a2)
{
  LONG *v4; // rcx
  __int64 result; // rax

  if ( (*(_DWORD *)(a2 + 16) & 0xF) == 1 )
  {
    v4 = (LONG *)(a1 + 128);
    if ( (*(_BYTE *)(a2 + 12) & 4) != 0 )
    {
      *(_QWORD *)(a1 + 136) = 0LL;
      ExReleaseSpinLockExclusiveFromDpcLevel(v4);
    }
    else
    {
      ExReleaseSpinLockSharedFromDpcLevel(v4);
    }
    *(_BYTE *)(a2 + 12) &= ~2u;
    *(_QWORD *)a2 = 0LL;
  }
  result = *(unsigned int *)(a2 + 16);
  *(_DWORD *)(a2 + 16) = result ^ ((unsigned __int8)result ^ (unsigned __int8)(result - 1)) & 0xF;
  return result;
}
