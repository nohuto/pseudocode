/*
 * XREFs of CmpTransMgrPrepare
 * Callers:
 *     CmKtmNotification
 *     CmpRmUnDoPhase
 * Callees:
 *     __security_check_cookie
 *     CmListGetNextElement
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpFlushHive
 *     CmpGetNextActiveHive
 *     CmpLockRegistry
 *     CmpTransMgrSyncHive
 *     CmpUnlockRegistry
 *     ExAcquireRundownProtection_0
 *     ExReleaseFastMutexUnsafe
 *     ExReleaseRundownProtection_0
 *     HvLockHiveFlusherExclusive
 *     HvLockHiveWriter
 *     HvpMarkDirty
 *     HvUnlockHiveFlusherExclusive
 *     HvUnlockHiveWriter
 *     KeLeaveCriticalRegion
 *     LOCK_TRANSACTION_LIST
 */

__int64 __fastcall CmpTransMgrPrepare(__int64 a1, __int64 a2, _DWORD *a3, _BYTE *a4)
{
  char v8; // si
  char *NextElement; // rax
  _EX_RUNDOWN_REF *v10; // rbx
  _EX_RUNDOWN_REF *i; // rcx
  __int64 *NextActiveHive; // rax
  ULONG_PTR v13; // rdi
  unsigned int v14; // edx
  __int64 j; // rcx
  int v16; // ebx
  ULONG_PTR v17; // rdi
  _EX_RUNDOWN_REF *v19; // rcx
  _EX_RUNDOWN_REF *v20; // rdi
  _QWORD *v21; // [rsp+20h] [rbp-78h] BYREF
  _KAPC_STATE ApcState; // [rsp+28h] [rbp-70h] BYREF

  *a4 = 0;
  *a3 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  LOCK_TRANSACTION_LIST();
  v8 = 1;
  *(_DWORD *)(a2 + 48) |= 1u;
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  if ( *(_QWORD *)(a2 + 16) == a2 + 16 )
  {
    *a4 = 1;
    return 0;
  }
  CmpAttachToRegistryProcess(&ApcState);
  CmpLockRegistry();
  v21 = 0LL;
  while ( 1 )
  {
    NextElement = CmListGetNextElement((_QWORD **)(a2 + 16), &v21, 0);
    if ( !NextElement )
    {
      break;
    }
    if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)NextElement + 6) + 32LL) + 4152LL) == a1 )
    {
      ++*a3;
    }
  }
  v10 = *(_EX_RUNDOWN_REF **)(a1 + 80);
  if ( v10 )
  {
    v20 = v10 + 205;
    if ( ExAcquireRundownProtection_0(v10 + 205) )
    {
      CmpUnlockRegistry();
      v16 = CmpTransMgrSyncHive((ULONG_PTR)v10);
      v19 = v20;
LABEL_25:
      ExReleaseRundownProtection_0(v19);
      goto LABEL_21;
    }
    v16 = 0;
    goto LABEL_31;
  }
  for ( i = 0LL; ; i = (_EX_RUNDOWN_REF *)v13 )
  {
    NextActiveHive = CmpGetNextActiveHive(i);
    v13 = (ULONG_PTR)NextActiveHive;
    if ( !NextActiveHive )
    {
      break;
    }
    if ( NextActiveHive[519] == a1 && (NextActiveHive[20] & 2) == 0 )
    {
      v14 = *(_DWORD *)(a2 + 112);
      if ( v14 )
      {
        for ( j = 0LL; (unsigned int)j < v14; j = (unsigned int)(j + 1) )
        {
          if ( NextActiveHive == *(__int64 **)(a2 + 8 * j + 120) )
          {
            goto LABEL_17;
          }
        }
      }
      else
      {
LABEL_17:
        CmpUnlockRegistry();
        v16 = CmpTransMgrSyncHive(v13);
        if ( v16 < 0 )
        {
          v19 = (_EX_RUNDOWN_REF *)(v13 + 1640);
          goto LABEL_25;
        }
        CmpLockRegistry();
      }
    }
  }
  v17 = qword_140E09B60;
  if ( (*(_DWORD *)(*(_QWORD *)(qword_140E09B60 + 64) + 144LL) & 1) != 0 )
  {
    goto LABEL_20;
  }
  HvLockHiveFlusherExclusive(qword_140E09B60);
  HvLockHiveWriter(v17);
  v16 = HvpMarkDirty(v17, 0, 32, 0);
  HvUnlockHiveWriter(v17);
  if ( v16 < 0 )
  {
    HvUnlockHiveFlusherExclusive(v17);
LABEL_31:
    CmpUnlockRegistry();
    goto LABEL_21;
  }
  *(_DWORD *)(*(_QWORD *)(v17 + 64) + 144LL) |= 1u;
  HvUnlockHiveFlusherExclusive(v17);
  CmpUnlockRegistry();
  v8 = 0;
  if ( (int)CmpFlushHive(v17, 0) >= 0 )
  {
LABEL_20:
    v16 = 0;
    if ( v8 )
    {
      goto LABEL_31;
    }
    goto LABEL_21;
  }
  v16 = -1073741670;
LABEL_21:
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  return (unsigned int)v16;
}
