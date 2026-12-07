/*
 * XREFs of UNLOCK_TRANSACTION_LIST
 * Callers:
 *     CmpRundownUnitOfWork
 *     CmpTransEnlistUowInCmTrans
 * Callees:
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 */

void UNLOCK_TRANSACTION_LIST()
{
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
}
