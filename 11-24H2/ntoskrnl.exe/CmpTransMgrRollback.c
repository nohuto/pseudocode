/*
 * XREFs of CmpTransMgrRollback
 * Callers:
 *     CmKtmNotification
 *     CmpAbortLightWeightTransaction
 *     CmpRmUnDoPhase
 *     CmRmFinalizeRecovery
 * Callees:
 *     CmListGetNextElement
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 */

__int64 __fastcall CmpTransMgrRollback(__int64 a1, _DWORD *a2)
{
  char *NextElement; // rax
  int v5; // edx
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  *a2 = 0;
  LOCK_TRANSACTION_LIST();
  *(_DWORD *)(a1 + 48) |= 2u;
  while ( 1 )
  {
    NextElement = CmListGetNextElement((_QWORD **)(a1 + 16), &v7, 0);
    if ( !NextElement )
    {
      break;
    }
    v5 = *((_DWORD *)NextElement + 16);
    if ( (v5 & 1) == 0 )
    {
      ++*a2;
      if ( !*((_DWORD *)NextElement + 17) && !*((_DWORD *)NextElement + 22) )
      {
        *((_DWORD *)NextElement + 22) = *(_DWORD *)(*((_QWORD *)NextElement + 6) + 40LL);
      }
      *((_DWORD *)NextElement + 16) = v5 | 1;
    }
  }
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  return 0LL;
}
