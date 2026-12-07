/*
 * XREFs of LOCK_TRANSACTION_LIST
 * Callers:
 *     CmKtmNotification
 *     CmObliterateRMTxArray
 *     CmpCleanupLightWeightTransaction
 *     CmpCleanupTransactionState
 *     CmpCommitPreparedLightWeightTransaction
 *     CmpLazyCommitWorker
 *     CmpLogCheckpoint
 *     CmpPrepareLightWeightTransaction
 *     CmpRunDownCmRM
 *     CmpRundownUnitOfWork
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransInitializeTransaction
 *     CmpTransMgrPrepare
 *     CmpTransMgrRollback
 *     CmpTransSearchAddLightWeightTrans
 *     CmpTransSearchAddTrans
 *     CmRmFinalizeRecovery
 *     CmSnapshotRMTxArray
 * Callees:
 *     ExAcquireFastMutexUnsafe
 */

void LOCK_TRANSACTION_LIST()
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireFastMutexUnsafe(&CmpTransactionListLock);
}
