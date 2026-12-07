/*
 * XREFs of CmpTransMgrFreeVolatileData
 * Callers:
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupTransactionState
 *     CmpRmUnDoPhase
 *     CmRmFinalizeRecovery
 * Callees:
 *     CmEqualTrans
 *     CmpDereferenceKeyControlBlockWithLock
 *     CmpDereferenceSecurityNode
 *     CmpDiscardKcb
 *     CmpDrainDelayDerefContext
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreeKeyByCell
 *     CmpFreeValue
 *     CmpInitializeDelayDerefContext
 *     CmpInvalidateAllHigherLayerKcbs
 *     CmpInvalidateSubtree
 *     CmpLockRegistryExclusive
 *     CmpMarkKeyUnbacked
 *     CmpPrepareForSubtreeInvalidation
 *     CmpPrepareToInvalidateAllHigherLayerKcbs
 *     CmpRebuildKcbCache
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpRundownUnitOfWork
 *     CmpUnlockRegistry
 *     ExFreePoolWithTag
 *     HvFreeCell
 *     HvpMarkCellDirty
 *     KeBugCheckEx
 */

void __fastcall CmpTransMgrFreeVolatileData(ULONG_PTR BugCheckParameter2, int a2)
{
  __int64 v4; // rdi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  ULONG_PTR v8; // rbx
  unsigned int v9; // ebp
  ULONG_PTR v10; // rbx
  ULONG_PTR v11; // rdx
  ULONG_PTR v12; // rdx
  _OWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF

  v13[0] = 0LL;
  CmpInitializeDelayDerefContext(v13);
  while ( *(_QWORD *)(BugCheckParameter2 + 16) != BugCheckParameter2 + 16 )
  {
    v4 = *(_QWORD *)(BugCheckParameter2 + 24);
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 48) + 32LL) )
    {
      CmpLockRegistryExclusive();
      v5 = *(_DWORD *)(v4 + 68);
      if ( v5 )
      {
        v6 = v5 - 4;
        if ( v6 && (v7 = v6 - 1) != 0 )
        {
          if ( v7 == 4 )
          {
            v9 = *(_DWORD *)(v4 + 96);
            v10 = *(_QWORD *)(*(_QWORD *)(v4 + 48) + 32LL);
            if ( (int)HvpMarkCellDirty(v10, v9, 1, 0) >= 0 )
            {
              CmpDereferenceSecurityNode(v10, v9);
            }
          }
        }
        else
        {
          CmpFreeValue(*(_QWORD *)(*(_QWORD *)(v4 + 48) + 32LL), *(unsigned int *)(v4 + 92));
        }
      }
      else
      {
        v12 = *(unsigned int *)(v4 + 88);
        if ( (unsigned int)(v12 - 1) <= 0xFFFFFFFD )
        {
          CmpFreeKeyByCell(*(_QWORD *)(*(_QWORD *)(v4 + 48) + 32LL), v12, 0);
        }
      }
      CmpUnlockRegistry();
    }
    CmpLockRegistryExclusive();
    v8 = *(_QWORD *)(v4 + 48);
    if ( *(_QWORD *)(v8 + 288) == BugCheckParameter2 )
    {
      v11 = *(unsigned int *)(v8 + 284);
      if ( (_DWORD)v11 != -1 )
      {
        HvFreeCell(*(_QWORD *)(v8 + 32), v11);
        *(_DWORD *)(v8 + 280) = 0;
        *(_DWORD *)(v8 + 284) = -1;
      }
      *(_QWORD *)(v8 + 288) = 0LL;
    }
    if ( CmEqualTrans(*(_QWORD *)(v8 + 240), BugCheckParameter2) && !*(_DWORD *)(v4 + 68) )
    {
      if ( a2 == 8 )
      {
        if ( (int)CmpPrepareToInvalidateAllHigherLayerKcbs(v8, 6, 0LL) < 0 )
        {
          KeBugCheckEx(0x51u, 0x33uLL, BugCheckParameter2, v8, 0x10000uLL);
        }
        if ( (int)CmpPrepareForSubtreeInvalidation(v8, 4, 0LL) < 0 )
        {
          KeBugCheckEx(0x51u, 0x33uLL, BugCheckParameter2, v8, 0x10100uLL);
        }
        CmpInvalidateAllHigherLayerKcbs(v8, 8, 6, (__int64)v13);
        CmpInvalidateSubtree(v8, 8u, 4u, (__int64)v13, 0LL);
        CmpFlushNotifiesOnKeyBodyList(v8, 8LL, (__int64)v13, 0);
        *(_WORD *)(v8 + 8) |= 0x20u;
        CmpMarkKeyUnbacked(v8, (__int64)v13);
        if ( (*(_DWORD *)(v8 + 8) & 0x20000) == 0 )
        {
          CmpDiscardKcb(v8);
        }
      }
      *(_QWORD *)(v8 + 240) = 0LL;
    }
    if ( *(_DWORD *)(v8 + 40) != -1 )
    {
      if ( *(_QWORD *)(v8 + 32) )
      {
        CmpRebuildKcbCache(v8, (__int64)v13);
      }
    }
    CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)v8);
    CmpRundownUnitOfWork((_QWORD *)v4);
    ExFreePoolWithTag((PVOID)v4, 'wUMC');
    CmpDereferenceKeyControlBlockWithLock(v8, (__int64)v13, 1);
    CmpDrainDelayDerefContext(v13, 0);
    CmpUnlockRegistry();
  }
}
