/*
 * XREFs of CmpPrepareLightWeightTransaction
 * Callers:
 *     CmpCommitLightWeightTransaction
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmListGetNextElement
 *     CmpCleanupLightWeightPrepare
 *     CmpProcessLightWeightUOW
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 */

__int64 __fastcall CmpPrepareLightWeightTransaction(__int64 a1, __int64 a2)
{
  char v4; // bl
  int v5; // edi
  char *NextElement; // rax
  int v8; // r8d
  __int64 v9; // rdx
  _QWORD *v11; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v12[32]; // [rsp+38h] [rbp-40h] BYREF

  v4 = 1;
  if ( (unsigned int)dword_140E09F68 > 5 && (qword_140E09F78 & 1) != 0 && (qword_140E09F80 & 1) == qword_140E09F80 )
  {
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E09F68, word_140056D32, 0LL, 0LL, 2, v12);
  }
  if ( a1 )
  {
    LOCK_TRANSACTION_LIST();
    *(_DWORD *)(a1 + 48) |= 1u;
    ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
    KeLeaveCriticalRegion();
    v11 = 0LL;
    while ( 1 )
    {
      NextElement = CmListGetNextElement((_QWORD **)(a1 + 16), &v11, 0);
      if ( !NextElement )
      {
        break;
      }
      v5 = CmpProcessLightWeightUOW((__int64)NextElement, 0LL, v8, a2);
      if ( v5 < 0 )
      {
        CmpCleanupLightWeightPrepare(a1, v9, a2);
        goto LABEL_4;
      }
    }
  }
  v5 = 0;
LABEL_4:
  if ( (unsigned int)dword_140E09F68 > 5 )
  {
    if ( (qword_140E09F78 & 1) == 0 || (qword_140E09F80 & 1) != qword_140E09F80 )
    {
      v4 = 0;
    }
    if ( v4 )
    {
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E09F68, &word_140056CBE, 0LL, 0LL, 2, v12);
    }
  }
  return (unsigned int)v5;
}
