/*
 * XREFs of CmSetLastWriteTimeKey
 * Callers:
 *     NtSetInformationKey
 * Callees:
 *     __security_check_cookie
 *     CmAddLogForAction
 *     CmpAbortRollbackPacket
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCleanupKcbStack
 *     CmpCleanupRollbackPacket
 *     CmpDetachFromRegistryProcess
 *     CmpGetKeyNodeForKcb
 *     CmpIsShutdownRundownActive
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLogTransactionAbortedWithChildName
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPromoteKey
 *     CmpRetryBackOff
 *     CmpRundownUnitOfWork
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 */

__int64 __fastcall CmSetLastWriteTimeKey(__int64 *a1, _QWORD *a2)
{
  ULONG_PTR v4; // rdi
  char v5; // r15
  int started; // ebx
  __int64 v7; // r8
  char *v8; // r14
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // rcx
  _QWORD *UnitOfWork; // rax
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v17; // [rsp+30h] [rbp-49h] BYREF
  __int128 v18; // [rsp+38h] [rbp-41h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+48h] [rbp-31h]
  int v20; // [rsp+58h] [rbp-21h] BYREF
  __int128 v21; // [rsp+60h] [rbp-19h] BYREF
  char *v22; // [rsp+70h] [rbp-9h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-1h] BYREF

  v17 = 0LL;
  v22 = 0LL;
  v20 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  HvpGetCellContextInitialize((__int64)&v17);
  v18 = 0LL;
  WORD1(v18) = -1;
  *(_OWORD *)Privileges = 0LL;
  v21 = 0LL;
  CmpAttachToRegistryProcess(&ApcState);
  while ( !CmpIsShutdownRundownActive() )
  {
    CmpLockRegistry();
    v4 = a1[1];
    v5 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v4 + 32) + 160LL) & 0x100000) != 0 )
    {
      started = -1073741790;
      goto LABEL_40;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v18, a1[1]);
    if ( started < 0 )
    {
      goto LABEL_40;
    }
    CmpLockKcbStackTopExclusiveRestShared((__int64)&v18);
    started = CmpPerformKeyBodyDeletionCheck((__int64)a1, 0LL);
    if ( started < 0 )
    {
      goto LABEL_37;
    }
    if ( *(_BYTE *)(v4 + 65) == 1 )
    {
      started = -1073741790;
      goto LABEL_37;
    }
    if ( a1[7] || a1[8] )
    {
      started = CmpTransSearchAddTransFromKeyBody((__int64)a1, &v22);
      if ( started < 0 )
      {
        goto LABEL_37;
      }
      v8 = v22;
      started = CmpPerformKeyBodyDeletionCheck((__int64)a1, (__int64)v22);
      if ( started < 0 )
      {
        goto LABEL_37;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v4 + 32) + 160LL) & 2) != 0 )
      {
        started = -1072103423;
        goto LABEL_37;
      }
      if ( v8 )
      {
        UnitOfWork = CmpAllocateUnitOfWork();
        v14 = (__int64)UnitOfWork;
        if ( !UnitOfWork )
        {
          started = -1073741670;
LABEL_37:
          CmpUnlockKcbStack((__int64)&v18);
          goto LABEL_40;
        }
        CmpTransEnlistUowInKcb(UnitOfWork, v4);
        started = CmpTransEnlistUowInCmTrans((_QWORD *)v14, (__int64)v8);
        if ( started >= 0 )
        {
          if ( CmpLockIXLockIntent((unsigned int *)(v4 + 248), v14)
            && CmpLockIXLockExclusive(v4 + 264, (_QWORD *)v14, 1) )
          {
            *(_DWORD *)(v14 + 68) = 8;
            *(_QWORD *)(v14 + 88) = *a2;
            started = CmAddLogForAction(v14, 1u, v15);
            if ( started >= 0 )
            {
              started = 0;
              goto LABEL_37;
            }
          }
          else
          {
            started = -1072103423;
          }
        }
        CmpRundownUnitOfWork((_QWORD *)v14);
        ExFreePoolWithTag((PVOID)v14, 'wUMC');
        goto LABEL_37;
      }
    }
    v9 = CmpTryAcquireKcbIXLocks(v4, 0, v7, (unsigned int *)&v21);
    started = v9;
    if ( v9 == -1073741267 )
    {
      CmpLogTransactionAbortedWithChildName(v4, 0LL, 2, v10, v21);
      CmpUnlockKcbStack((__int64)&v18);
      CmpCleanupKcbStack((__int64)&v18);
      v18 = 0LL;
      WORD1(v18) = -1;
      *(_OWORD *)Privileges = 0LL;
      CmpUnlockRegistry();
      v5 = 0;
      started = CmpAbortRollbackPacket((__int64)&v21, 0LL);
      if ( started < 0 )
      {
        goto LABEL_40;
      }
      CmpRetryBackOff(&v20);
      CmpCleanupRollbackPacket((__int64)&v21);
      v21 = 0LL;
    }
    else
    {
      if ( v9 < 0 )
      {
        goto LABEL_37;
      }
      if ( *(_DWORD *)(v4 + 40) != -1 )
      {
        HvLockHiveFlusherShared(*(_QWORD *)(v4 + 32));
        started = HvpMarkCellDirty(*(_QWORD *)(v4 + 32), *(unsigned int *)(v4 + 40), 0, 0);
        if ( started >= 0 )
        {
          *(_QWORD *)(CmpGetKeyNodeForKcb(v4, (unsigned int *)&v17, 1) + 4) = *a2;
          v11 = *a2;
          v12 = *(_QWORD *)(v4 + 32);
          ++*(_QWORD *)(v4 + 304);
          *(_QWORD *)(v4 + 168) = v11;
          if ( (*(_BYTE *)(v12 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v12, (__int64)&v17);
          }
          else
          {
            HvpReleaseCellPaged(v12, (unsigned int *)&v17);
          }
          started = 0;
        }
        HvUnlockHiveFlusherShared(*(_QWORD *)(v4 + 32));
        goto LABEL_37;
      }
      CmpUnlockKcbStack((__int64)&v18);
      started = CmpPromoteKey((__int64)&v18, 0, 0);
      if ( started < 0 )
      {
        goto LABEL_40;
      }
      CmpUnlockRegistry();
      CmpCleanupKcbStack((__int64)&v18);
      v18 = 0LL;
      WORD1(v18) = -1;
      *(_OWORD *)Privileges = 0LL;
    }
  }
  started = -1073741431;
  v5 = 0;
LABEL_40:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  CmpCleanupRollbackPacket((__int64)&v21);
  if ( v5 )
  {
    CmpUnlockRegistry();
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  return (unsigned int)started;
}
