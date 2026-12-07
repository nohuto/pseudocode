/*
 * XREFs of VfAvlDeleteAllTreeNodes
 * Callers:
 *     VfDeleteLookasideTree
 *     VfDeleteResourceTree
 * Callees:
 *     RtlDeleteElementGenericTableAvl
 *     RtlEnumerateGenericTableAvl
 *     VfAvlCleanupLockContext
 *     VfAvlInitializeLockContext
 *     ViAvlAcquireTableLockAtDpcLevelSafe
 *     ViAvlRaiseIrqlSafe
 *     ViAvlReleaseTableLockFromDpcLevel
 */

__int64 __fastcall VfAvlDeleteAllTreeNodes(PRTL_AVL_TABLE Table)
{
  PVOID v2; // rax
  __int64 v3; // rdx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v6 = 0LL;
  v5 = 0LL;
  VfAvlInitializeLockContext((__int64)&v5, 0);
  ViAvlRaiseIrqlSafe((__int64)&v5);
  ViAvlAcquireTableLockAtDpcLevelSafe((__int64)Table, (__int64)&v5);
  while ( 1 )
  {
    v2 = RtlEnumerateGenericTableAvl(Table, 1u);
    if ( !v2 )
    {
      break;
    }
    RtlDeleteElementGenericTableAvl(Table, v2);
  }
  ViAvlReleaseTableLockFromDpcLevel((__int64)Table, (__int64)&v5);
  return VfAvlCleanupLockContext((__int64)&v5, v3);
}
