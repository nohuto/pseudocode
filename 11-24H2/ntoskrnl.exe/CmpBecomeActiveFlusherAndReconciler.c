/*
 * XREFs of CmpBecomeActiveFlusherAndReconciler
 * Callers:
 *     CmpLoadHiveThread
 *     CmpMountPreloadedHives
 *     CmpRefreshHive
 *     CmpSaveKeyByFileCopy
 *     CmReplaceKey
 *     CmShutdownSystem1
 * Callees:
 *     CmpAcquireWriteQueue
 *     CmpIsWriteQueueActive
 *     CmpLockRegistryFreezeAware
 *     CmpUnlockRegistry
 *     CmpWaitOnHiveWriteQueue
 *     HvLockHiveFlusherExclusive
 *     HvUnlockHiveFlusherExclusive
 */

void __fastcall CmpBecomeActiveFlusherAndReconciler(__int64 a1)
{
  _QWORD *v2; // rsi
  _QWORD *v3; // rdi
  ULONG_PTR v4; // rdx

  v2 = (_QWORD *)(a1 + 4208);
  v3 = (_QWORD *)(a1 + 4192);
  while ( 1 )
  {
    CmpLockRegistryFreezeAware(0);
    HvLockHiveFlusherExclusive(a1);
    if ( CmpIsWriteQueueActive(v2) )
    {
      v4 = (ULONG_PTR)v2;
      goto LABEL_4;
    }
    if ( !CmpIsWriteQueueActive(v3) )
    {
      break;
    }
    v4 = (ULONG_PTR)v3;
LABEL_4:
    CmpWaitOnHiveWriteQueue(a1, v4);
  }
  CmpAcquireWriteQueue(v2);
  CmpAcquireWriteQueue(v3);
  HvUnlockHiveFlusherExclusive(a1);
  CmpUnlockRegistry();
}
