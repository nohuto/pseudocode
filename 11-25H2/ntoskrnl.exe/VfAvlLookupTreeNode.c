/*
 * XREFs of VfAvlLookupTreeNode
 * Callers:
 *     IovpCallDriver1
 *     VerifierIoWMIRegistrationControl
 *     VerifierKeAcquireInStackQueuedSpinLockAtDpcLevel
 *     VerifierKeAcquireInStackQueuedSpinLockCommon
 *     VerifierKeAcquireInStackQueuedSpinLockForDpcCommon
 *     VerifierKeAcquireInStackQueuedSpinLockRaiseToSynch
 *     VerifierKeAcquireQueuedSpinLock
 *     VerifierKeAcquireQueuedSpinLockRaiseToSynch
 *     VerifierKeAcquireSpinLockAtDpcLevel
 *     VerifierKeSynchronizeExecution
 *     VerifierKeTryToAcquireQueuedSpinLock
 *     VerifierKeTryToAcquireQueuedSpinLockRaiseToSynch
 *     VerifierKeTryToAcquireSpinLockAtDpcLevel
 *     VerifierPortKeAcquireSpinLockNoXdv
 *     VfCheckForLookaside
 *     VfCheckForResource
 *     VfDeleteResource
 *     VfHandlePoolAlloc
 *     VfLookasideAdd
 *     VfLookasideDelete
 *     VfRemLockDeleteMemoryRange
 *     VfTargetDriversDisableVerifier
 *     VfTargetDriversEnableVerifier
 *     VfTargetDriversGetNode
 *     VfTargetDriversRemove
 *     VfTargetEtwRegister
 *     VfTargetEtwUnregister
 *     VfTargetFreeContiguousMemory
 *     VfTargetRecoverIoCallbacks
 *     VfTargetReplaceIoCallbacks
 *     VfTargetWMIRegistrationControl
 *     VfTrackResource
 *     VfWmiVerifyIrpStackUpward
 *     ViDevObjRemove
 *     ViFaultsInjectionNotification
 *     ViKeAcquireSpinLockCommon
 *     ViRemLockDeleteFirstTreeNode
 *     ViRemLockFindSurrogate
 *     ViTargetAddToCounter
 *     ViTargetAddToCounter2
 *     ViTargetTrackContiguousMemory
 *     ViTargetWMIDeregister
 * Callees:
 *     RtlLookupElementGenericTableFullAvl
 *     ViAvlAcquireTableLockAtDpcLevelSafe
 *     ViAvlRaiseIrqlSafe
 *     ViAvlReleaseTableLockFromDpcLevel
 *     ViAvlTableIndex
 */

PVOID __fastcall VfAvlLookupTreeNode(__int64 *a1, __int64 a2, unsigned __int64 a3, __int64 a4)
{
  PVOID v4; // r12
  unsigned __int64 v5; // r13
  __int64 v7; // rsi
  __int64 v9; // r8
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r14
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // r8
  RTL_AVL_TABLE *v17; // r12
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rax
  __int64 v20; // r8
  RTL_AVL_TABLE *v21; // rbx
  __int64 v22; // [rsp+20h] [rbp-20h]
  unsigned __int64 Buffer; // [rsp+28h] [rbp-18h] BYREF
  __int64 v24; // [rsp+30h] [rbp-10h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+90h] [rbp+50h] BYREF
  PVOID NodeOrParent; // [rsp+98h] [rbp+58h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v7 = a4;
  v9 = (__int64)a1;
  if ( !a4 )
  {
    v7 = *a1;
  }
  v10 = a3 & 0xFFFFFFFFFFFFF000uLL;
  v11 = (v7 + (a3 & 0xFFF) + 4095) >> 12;
  if ( (a3 & 0xFFFFFFFFFFFFF000uLL) == a3 )
  {
    goto LABEL_4;
  }
  Buffer = a3;
  v14 = v7;
  if ( v11 > 1 )
  {
    v14 = 4096LL;
  }
  v24 = v14;
  v15 = ViAvlTableIndex((__int64)a1, a3);
  v17 = (RTL_AVL_TABLE *)(*(_QWORD *)(v16 + 16) + 192 * v15);
  v22 = (__int64)v17;
  ViAvlRaiseIrqlSafe(a2);
  ViAvlAcquireTableLockAtDpcLevelSafe((__int64)v17, a2);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  v4 = RtlLookupElementGenericTableFullAvl(v17, &Buffer, &NodeOrParent, &SearchResult);
  if ( !v4 )
  {
    ViAvlReleaseTableLockFromDpcLevel(v22, a2);
    v9 = (__int64)a1;
    --v11;
    v10 += 4096LL;
LABEL_4:
    v12 = v7 + a3;
    if ( v11 )
    {
      do
      {
        v18 = v10 + 4096;
        Buffer = v10;
        if ( v10 + 4096 <= v12 )
        {
          v24 = 4096LL;
        }
        else
        {
          v24 = v12 - v10;
        }
        v19 = ViAvlTableIndex(v9, v10);
        v21 = (RTL_AVL_TABLE *)(*(_QWORD *)(v20 + 16) + 192 * v19);
        ViAvlRaiseIrqlSafe(a2);
        ViAvlAcquireTableLockAtDpcLevelSafe((__int64)v21, a2);
        NodeOrParent = 0LL;
        SearchResult = TableEmptyTree;
        v4 = RtlLookupElementGenericTableFullAvl(v21, &Buffer, &NodeOrParent, &SearchResult);
        if ( v4 )
        {
          break;
        }
        ViAvlReleaseTableLockFromDpcLevel((__int64)v21, a2);
        v9 = (__int64)a1;
        ++v5;
        v10 = v18;
      }
      while ( v5 < v11 );
    }
  }
  return v4;
}
