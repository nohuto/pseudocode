/*
 * XREFs of CmKtmNotification
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CmCleanupThreadInfo
 *     CmLogTmRmAction
 *     CmpAccountForLogReservation
 *     CmpCleanupTransactionState
 *     CmpInitializeThreadInfo
 *     CmpIsCmRm
 *     CmpQueryNameString
 *     CmpRecoverEnlistment
 *     CmpTransMgrCommit
 *     CmpTransMgrPrepare
 *     CmpTransMgrRollback
 *     EtwGetKernelTraceTimestamp
 *     ExReleaseFastMutexUnsafe
 *     KeLeaveCriticalRegion
 *     LOCK_HIVE_LOAD
 *     LOCK_TRANSACTION_LIST
 *     RtlFreeAnsiString
 *     TmCommitComplete
 *     TmDereferenceEnlistmentKey
 *     TmPrepareComplete
 *     TmReadOnlyEnlistment
 *     TmReferenceEnlistmentKey
 *     TmRollbackComplete
 *     UNLOCK_HIVE_LOAD
 *     ZwClose
 */

__int64 __fastcall CmKtmNotification(
        PKENLISTMENT EnlistmentObject,
        char *RMContext,
        PVOID TransactionContext,
        int TransactionNotification,
        PLARGE_INTEGER TmVirtualClock,
        ULONG ArgumentLength,
        GUID *Argument)
{
  char v8; // r13
  __int64 v11; // rdx
  int v12; // ebx
  int v13; // eax
  ULONG_PTR v14; // rcx
  char v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // r8d
  PVOID v20; // rcx
  NTSTATUS v21; // eax
  char v22; // r15
  NTSTATUS OnlyEnlistment; // eax
  NTSTATUS v25; // eax
  UNICODE_STRING *p_UnicodeString; // rcx
  char v27; // [rsp+40h] [rbp-81h] BYREF
  char v28; // [rsp+41h] [rbp-80h]
  char v29; // [rsp+42h] [rbp-7Fh]
  PVOID Key; // [rsp+48h] [rbp-79h] BYREF
  int v31; // [rsp+50h] [rbp-71h] BYREF
  unsigned int v32; // [rsp+54h] [rbp-6Dh]
  UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-69h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-59h]
  __int128 v35; // [rsp+78h] [rbp-49h] BYREF
  __int64 v36; // [rsp+88h] [rbp-39h]
  __int128 v37; // [rsp+90h] [rbp-31h] BYREF
  _OWORD v38[2]; // [rsp+A0h] [rbp-21h] BYREF

  Key = 0LL;
  Handle = 0LL;
  v36 = 0LL;
  v29 = 0;
  v27 = 0;
  v35 = 0LL;
  v31 = 0;
  v8 = 0;
  v37 = 0LL;
  UnicodeString = 0LL;
  v28 = 1;
  memset(v38, 0, sizeof(v38));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v35);
  if ( !CmpIsCmRm(RMContext) )
  {
    v12 = -1073741811;
    goto LABEL_35;
  }
  if ( (*((_DWORD *)RMContext + 26) & 8) != 0 )
  {
    goto LABEL_61;
  }
  if ( TransactionNotification == 256 )
  {
    v25 = CmpRecoverEnlistment(RMContext, v11, Argument);
    goto LABEL_69;
  }
  if ( (TransactionNotification & 0xE) == 0 )
  {
LABEL_61:
    v12 = 0;
    goto LABEL_35;
  }
  v12 = TmReferenceEnlistmentKey(EnlistmentObject, &Key);
  if ( v12 )
  {
    goto LABEL_35;
  }
  LOCK_TRANSACTION_LIST();
  v13 = *((_DWORD *)Key + 12);
  if ( (v13 & 8) != 0 )
  {
    switch ( TransactionNotification )
    {
      case 2:
        *((_DWORD *)Key + 12) = v13 | 1;
        ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
        KeLeaveCriticalRegion();
        v25 = TmPrepareComplete(EnlistmentObject, 0LL);
        break;
      case 4:
        *((_DWORD *)Key + 12) = v13 | 4;
        ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
        KeLeaveCriticalRegion();
        TmCommitComplete(EnlistmentObject, 0LL);
        goto LABEL_35;
      case 8:
        *((_DWORD *)Key + 12) = v13 | 2;
        ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
        KeLeaveCriticalRegion();
        v25 = TmRollbackComplete(EnlistmentObject, 0LL);
        break;
      default:
LABEL_35:
        CmCleanupThreadInfo((_KAFFINITY_EX **)&v35);
        return (unsigned int)v12;
    }
LABEL_69:
    v12 = v25;
    goto LABEL_35;
  }
  ExReleaseFastMutexUnsafe(&CmpTransactionListLock);
  KeLeaveCriticalRegion();
  v14 = qword_140E09B60;
  if ( CmRmSystem != RMContext )
  {
    v14 = *((_QWORD *)RMContext + 10);
  }
  if ( CmpTraceTxrRoutine && CmpQueryNameString(*(void **)(v14 + 1544), &UnicodeString) >= 0 )
  {
    EtwGetKernelTraceTimestamp((LARGE_INTEGER *)v38, 0x20000u);
    v37 = *(_OWORD *)((char *)Key + 88);
  }
  if ( (struct _KTHREAD *)CmpLoadHiveLockOwner == KeGetCurrentThread() )
  {
    v15 = 0;
  }
  else
  {
    LOCK_HIVE_LOAD();
    v15 = 1;
  }
  if ( CmpIsCmRm(RMContext) )
  {
    if ( TransactionNotification == 2 )
    {
      v18 = CmpTransMgrPrepare((__int64)RMContext, (__int64)Key, &v31, &v27);
      v19 = 4;
    }
    else if ( TransactionNotification == 4 )
    {
      v18 = CmpTransMgrCommit(v17, (__int64)Key, &v31);
      v19 = 16;
    }
    else
    {
      v20 = Key;
      if ( TransactionNotification != 8 )
      {
        v12 = -1073741811;
        v32 = -1073741811;
LABEL_22:
        v22 = v27;
        if ( v27 != 1 )
        {
          goto LABEL_23;
        }
        goto LABEL_38;
      }
      v18 = CmpTransMgrRollback((__int64)Key, &v31);
      v19 = 8;
    }
    v32 = v18;
    v12 = v18;
    if ( v18 >= 0 || TransactionNotification == 4 )
    {
      v20 = Key;
      v32 = v18;
      if ( *((PVOID *)Key + 2) == (char *)Key + 16 || v18 < 0 )
      {
        v28 = 0;
      }
      else
      {
        v21 = CmLogTmRmAction((__int64)RMContext, (__int64)Key, v19);
        v20 = Key;
        v12 = 0;
        if ( TransactionNotification == 2 )
        {
          v12 = v21;
        }
      }
      v29 = 1;
      if ( TransactionNotification == 4 )
      {
        goto LABEL_37;
      }
    }
    else
    {
      v20 = Key;
    }
    if ( TransactionNotification != 8 )
    {
      goto LABEL_22;
    }
LABEL_37:
    v22 = v27;
LABEL_38:
    if ( *((_QWORD *)v20 + 9) )
    {
      Handle = (HANDLE)*((_QWORD *)v20 + 10);
    }
    if ( (*((_DWORD *)v20 + 12) & 0x20) != 0 )
    {
      if ( (int)CmpAccountForLogReservation((__int64)RMContext, v16, 0) >= 0 )
      {
        *((_DWORD *)Key + 12) &= ~0x20u;
      }
      v20 = Key;
    }
    if ( v12 >= 0 || TransactionNotification != 4 )
    {
      v12 = CmpTransMgrRollback((__int64)v20, &v31);
      CmpCleanupTransactionState((__int64)RMContext, Key, TransactionNotification, v28);
    }
LABEL_23:
    TmDereferenceEnlistmentKey(EnlistmentObject, 0LL);
    if ( v15 )
    {
      UNLOCK_HIVE_LOAD();
    }
    if ( v29 != 1 )
    {
      goto LABEL_26;
    }
    switch ( TransactionNotification )
    {
      case 2:
        if ( v22 == 1 )
        {
          OnlyEnlistment = TmReadOnlyEnlistment(EnlistmentObject, 0LL);
        }
        else
        {
          OnlyEnlistment = TmPrepareComplete(EnlistmentObject, 0LL);
        }
        break;
      case 4:
        TmCommitComplete(EnlistmentObject, 0LL);
        goto LABEL_26;
      case 8:
        OnlyEnlistment = TmRollbackComplete(EnlistmentObject, 0LL);
        break;
      default:
LABEL_26:
        if ( Handle )
        {
          ZwClose(Handle);
        }
        switch ( TransactionNotification )
        {
          case 2:
            v8 = 31;
            break;
          case 4:
            v8 = 30;
            break;
          case 8:
            v8 = 32;
            break;
        }
        if ( !CmpTraceTxrRoutine || !v8 )
        {
          goto LABEL_33;
        }
        if ( UnicodeString.Buffer )
        {
          p_UnicodeString = &UnicodeString;
          LOBYTE(p_UnicodeString) = v8;
          guard_dispatch_icall_no_overrides((__int64)p_UnicodeString, v38, &v37, v32, v31, &UnicodeString);
LABEL_33:
          if ( UnicodeString.Buffer )
          {
            RtlFreeAnsiString(&UnicodeString);
          }
          goto LABEL_35;
        }
        goto LABEL_35;
    }
    v12 = OnlyEnlistment;
    goto LABEL_26;
  }
  if ( v15 )
  {
    UNLOCK_HIVE_LOAD();
  }
  TmDereferenceEnlistmentKey(EnlistmentObject, 0LL);
  if ( UnicodeString.Buffer )
  {
    RtlFreeAnsiString(&UnicodeString);
  }
  return 3221225485LL;
}
