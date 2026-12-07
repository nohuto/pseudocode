/*
 * XREFs of CmSnapshotRMTxArray
 * Callers:
 *     CmpPerformUnloadKey
 *     CmpTryToRundownHive
 * Callees:
 *     CmListGetNextElement
 *     CmpAddEnlistmentToRollbackPacket
 *     CmpReserveRollbackPacketSpace
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 */

__int64 __fastcall CmSnapshotRMTxArray(__int64 a1, unsigned int *a2)
{
  _QWORD **v3; // rsi
  unsigned int v4; // ebx
  bool v5; // zf
  unsigned int v6; // eax
  char *NextElement; // rax
  __int64 result; // rax
  char *v9; // rax
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v3 = (_QWORD **)(a1 + 16);
    while ( 1 )
    {
      LOCK_TRANSACTION_LIST();
      v4 = 0;
      v10 = 0LL;
      while ( 1 )
      {
        NextElement = CmListGetNextElement(v3, &v10, 0);
        if ( !NextElement )
        {
          break;
        }
        v5 = (*((_DWORD *)NextElement + 12) & 8) == 0;
        v6 = v4 + 1;
        if ( !v5 )
        {
          v6 = v4;
        }
        v4 = v6;
      }
      if ( v4 <= a2[1] - *a2 )
      {
        break;
      }
      ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
      KeLeaveCriticalRegion();
      result = CmpReserveRollbackPacketSpace(a2, v4);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    v10 = 0LL;
    while ( 1 )
    {
      v9 = CmListGetNextElement(v3, &v10, 0);
      if ( !v9 )
      {
        break;
      }
      if ( (*((_DWORD *)v9 + 12) & 8) == 0 )
      {
        CmpAddEnlistmentToRollbackPacket(a2, *((void **)v9 + 9));
      }
    }
    ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
