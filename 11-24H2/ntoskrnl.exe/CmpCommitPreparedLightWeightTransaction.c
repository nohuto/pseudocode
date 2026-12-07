/*
 * XREFs of CmpCommitPreparedLightWeightTransaction
 * Callers:
 *     CmpCommitLightWeightTransaction
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmListGetNextElement
 *     CmpProcessLightWeightUOW
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 */

void __fastcall CmpCommitPreparedLightWeightTransaction(__int64 a1, __int64 a2)
{
  int v2; // esi
  char v5; // bl
  char *NextElement; // rax
  _QWORD *v8; // [rsp+30h] [rbp-50h] BYREF
  __int64 v9; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v10[32]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD **v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+6Ch] [rbp-14h]

  if ( a1 )
  {
    v2 = 0;
    v5 = 1;
    if ( (unsigned int)dword_140E09F68 > 5 && (qword_140E09F78 & 1) != 0 && (qword_140E09F80 & 1) == qword_140E09F80 )
    {
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E09F68, byte_140056D63, 0LL, 0LL, 2, v10);
    }
    v9 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    LOCK_TRANSACTION_LIST();
    *(_DWORD *)(a1 + 48) |= 4u;
    ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
    KeLeaveCriticalRegion();
    v8 = 0LL;
    while ( 1 )
    {
      NextElement = CmListGetNextElement((_QWORD **)(a1 + 16), &v8, 0);
      if ( !NextElement )
      {
        break;
      }
      CmpProcessLightWeightUOW((__int64)NextElement, &v9, 1, a2);
      ++v2;
    }
    if ( (unsigned int)dword_140E09F68 > 5 )
    {
      if ( (qword_140E09F78 & 1) == 0 || (qword_140E09F80 & 1) != qword_140E09F80 )
      {
        v5 = 0;
      }
      if ( v5 )
      {
        v13 = 0;
        v11 = &v8;
        LODWORD(v8) = v2;
        v12 = 4;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E09F68, &byte_140056CEF, 0LL, 0LL, 3, v10);
      }
    }
  }
}
