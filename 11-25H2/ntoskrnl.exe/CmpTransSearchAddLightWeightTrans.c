/*
 * XREFs of CmpTransSearchAddLightWeightTrans
 * Callers:
 *     CmpDoParseKey
 * Callees:
 *     CmpBindHiveToTrans
 *     CmpTransAllocateTrans
 *     CmpTransDereferenceTransaction
 *     CmpTransReferenceTransaction
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 */

__int64 __fastcall CmpTransSearchAddLightWeightTrans(__int64 a1, __int64 a2, int a3, char **a4)
{
  unsigned __int64 v5; // rbp
  int v9; // r15d
  unsigned int v10; // edi
  char *v11; // rax
  char *Trans; // rax
  char *v14; // rsi
  __int64 v15; // rdi
  char **v16; // rax

  v5 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v9 = 0;
  v10 = CmpTransReferenceTransaction(a1);
  if ( (v10 & 0x80000000) != 0 )
  {
    return v10;
  }
  v11 = *(char **)(v5 + 16);
  if ( v11 )
  {
    *a4 = v11;
    v10 = 0;
    goto LABEL_4;
  }
  if ( !a3 )
  {
    v10 = -1072103422;
    goto LABEL_4;
  }
  Trans = CmpTransAllocateTrans(a1, 0LL, 0LL, a2);
  v14 = Trans;
  if ( !Trans )
  {
    v10 = -1073741670;
LABEL_4:
    if ( a1 )
    {
      CmpTransDereferenceTransaction(a1);
    }
    if ( !v9 )
    {
      return v10;
    }
LABEL_19:
    ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
    KeLeaveCriticalRegion();
    return v10;
  }
  v15 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 16), (signed __int64)Trans, 0LL);
  if ( v15 )
  {
    v9 = 1;
    LOCK_TRANSACTION_LIST();
    v10 = CmpBindHiveToTrans(a2, v15) ? -1072103421 : -1072103423;
    ExFreePoolWithTag(v14, 'rTMC');
    goto LABEL_4;
  }
  LOCK_TRANSACTION_LIST();
  if ( (*((_DWORD *)v14 + 12) & 7) != 0 )
  {
    v10 = -1072103422;
    goto LABEL_19;
  }
  *((_DWORD *)v14 + 12) = 128;
  v16 = (char **)qword_140EF5A68;
  if ( *(__int64 **)qword_140EF5A68 != &CmpLightTransactionList )
  {
    __fastfail(3u);
  }
  *(_QWORD *)v14 = &CmpLightTransactionList;
  *((_QWORD *)v14 + 1) = v16;
  *v16 = v14;
  qword_140EF5A68 = (__int64)v14;
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  v10 = 0;
  *a4 = v14;
  return v10;
}
