/*
 * XREFs of TxfFindCachedHandleInTree @ 0x140277F68
 * Callers:
 *     TxfOpenByNameInParentWithHandleCache @ 0x14010C550 (TxfOpenByNameInParentWithHandleCache.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall TxfFindCachedHandleInTree(
        __int64 a1,
        PRTL_AVL_TABLE *a2,
        __int64 *a3,
        __int64 a4,
        unsigned __int16 a5,
        _QWORD *Buffer,
        BOOLEAN *NewElement)
{
  __int64 v10; // rax
  PRTL_AVL_TABLE v11; // rax
  _RTL_AVL_TABLE *PoolWithTag; // rax

  if ( !a2[27] )
  {
    PoolWithTag = (_RTL_AVL_TABLE *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x70uLL, 0x54485854u);
    a2[27] = PoolWithTag;
    RtlInitializeGenericTableAvl(
      PoolWithTag,
      (PRTL_AVL_COMPARE_ROUTINE)TxfCompareCachedHandles,
      TxfAllocateCachedHandle,
      TxfFreeTableSpace,
      a2);
  }
  v10 = *a3;
  Buffer[1] = 0LL;
  *Buffer = v10;
  *((_WORD *)Buffer + 12) = 128;
  *((_WORD *)Buffer + 13) = a5;
  Buffer[4] = a4;
  LODWORD(a2[27][1].BalancedRoot.Parent) = 2 * a5 - 10;
  v11 = a2[27];
  if ( SLODWORD(v11[1].BalancedRoot.Parent) < 0 )
    LODWORD(v11[1].BalancedRoot.Parent) = 0;
  return RtlInsertElementGenericTableAvl(a2[27], Buffer, 0x28u, NewElement);
}
