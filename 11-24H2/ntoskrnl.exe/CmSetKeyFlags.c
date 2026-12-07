/*
 * XREFs of CmSetKeyFlags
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
 *     CmpGetEffectiveKcbSemantics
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

__int64 __fastcall CmSetKeyFlags(_QWORD *a1, int a2, int a3)
{
  ULONG_PTR v6; // rsi
  int v7; // edi
  char *v9; // r15
  __int64 v10; // r8
  char *v11; // r9
  int v12; // eax
  __int64 v13; // r9
  unsigned __int64 KeyNodeForKcb; // rax
  unsigned __int64 v15; // rdx
  int v16; // r14d
  int v17; // r14d
  int v18; // r14d
  __int16 v19; // cx
  __int16 v20; // ax
  __int64 v21; // rcx
  _QWORD *UnitOfWork; // rax
  __int64 v23; // rbx
  __int64 v24; // r8
  char *v25; // [rsp+38h] [rbp-49h] BYREF
  __int64 v26; // [rsp+40h] [rbp-41h] BYREF
  int v27; // [rsp+48h] [rbp-39h] BYREF
  __int128 v28; // [rsp+50h] [rbp-31h] BYREF
  __int128 v29; // [rsp+60h] [rbp-21h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+70h] [rbp-11h]
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-1h] BYREF

  v26 = 0LL;
  v29 = 0LL;
  WORD1(v29) = -1;
  v25 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  *(_OWORD *)Privileges = 0LL;
  HvpGetCellContextInitialize((__int64)&v26);
  v27 = 0;
  v28 = 0LL;
  CmpAttachToRegistryProcess(&ApcState);
  if ( a2 == 1 && (a3 & 0xFFFFFFF0) != 0 )
  {
    v7 = -1073741811;
  }
  else
  {
    while ( !CmpIsShutdownRundownActive() )
    {
      CmpLockRegistry();
      v6 = a1[1];
      CmpStartKcbStackForTopLayerKcb((__int64)&v29, v6);
      CmpLockKcbStackTopExclusiveRestShared((__int64)&v29);
      v7 = CmpPerformKeyBodyDeletionCheck((__int64)a1, 0LL);
      if ( v7 < 0 )
      {
        goto LABEL_6;
      }
      if ( a1[7] || a1[8] )
      {
        v7 = CmpTransSearchAddTransFromKeyBody((__int64)a1, &v25);
        if ( v7 < 0 )
        {
          goto LABEL_6;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v6 + 32) + 160LL) & 2) != 0 )
        {
          v7 = -1072103423;
          goto LABEL_6;
        }
        v9 = v25;
        v7 = CmpPerformKeyBodyDeletionCheck((__int64)a1, (__int64)v25);
        if ( v7 < 0 )
        {
          goto LABEL_6;
        }
      }
      else
      {
        v9 = v25;
      }
      if ( (unsigned int)CmpGetEffectiveKcbSemantics(v6, (__int64)a1) == 1 )
      {
        v7 = -1073741790;
        goto LABEL_6;
      }
      if ( (unsigned int)(a2 - 2) <= 2 )
      {
        v9 = v11;
      }
      v25 = v9;
      if ( v9 )
      {
        UnitOfWork = CmpAllocateUnitOfWork();
        v23 = (__int64)UnitOfWork;
        if ( UnitOfWork )
        {
          CmpTransEnlistUowInKcb(UnitOfWork, v6);
          v7 = CmpTransEnlistUowInCmTrans((_QWORD *)v23, (__int64)v9);
          if ( v7 >= 0 )
          {
            if ( CmpLockIXLockIntent((unsigned int *)(v6 + 248), v23)
              && CmpLockIXLockExclusive(v6 + 264, (_QWORD *)v23, 1) )
            {
              *(_DWORD *)(v23 + 68) = 7;
              *(_DWORD *)(v23 + 88) = a3;
              v7 = CmAddLogForAction(v23, 1u, v24);
              if ( v7 >= 0 )
              {
                v7 = 0;
                goto LABEL_6;
              }
            }
            else
            {
              v7 = -1072103423;
            }
          }
          CmpRundownUnitOfWork((_QWORD *)v23);
          ExFreePoolWithTag((PVOID)v23, 'wUMC');
          goto LABEL_6;
        }
        v7 = -1073741670;
LABEL_6:
        CmpUnlockKcbStack((__int64)&v29);
LABEL_7:
        CmpUnlockRegistry();
        goto LABEL_8;
      }
      v12 = CmpTryAcquireKcbIXLocks(v6, 0, v10, (unsigned int *)&v28);
      v7 = v12;
      if ( v12 == -1073741267 )
      {
        CmpLogTransactionAbortedWithChildName(v6, 0LL, 3, v13, v28);
        CmpUnlockKcbStack((__int64)&v29);
        CmpUnlockRegistry();
        v7 = CmpAbortRollbackPacket((__int64)&v28, 0LL);
        if ( v7 < 0 )
        {
          goto LABEL_8;
        }
        CmpRetryBackOff(&v27);
        CmpCleanupRollbackPacket((__int64)&v28);
        v28 = 0LL;
      }
      else
      {
        if ( v12 < 0 )
        {
          goto LABEL_6;
        }
        if ( *(_DWORD *)(v6 + 40) != -1 )
        {
          HvLockHiveFlusherShared(*(_QWORD *)(v6 + 32));
          v7 = HvpMarkCellDirty(*(_QWORD *)(v6 + 32), *(unsigned int *)(v6 + 40), 0, 0);
          if ( v7 >= 0 )
          {
            KeyNodeForKcb = CmpGetKeyNodeForKcb(v6, (unsigned int *)&v26, 1);
            v15 = KeyNodeForKcb;
            v16 = a2 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( v17 )
              {
                v18 = v17 - 1;
                if ( v18 )
                {
                  if ( v18 == 1 )
                  {
                    *(_BYTE *)(KeyNodeForKcb + 55) = a3;
                    *(_BYTE *)(v6 + 185) = a3;
                  }
                }
                else
                {
                  v19 = *(_WORD *)(KeyNodeForKcb + 2);
                  if ( (a3 & 4) != 0 )
                  {
                    v20 = 128;
                    *(_WORD *)(v15 + 2) = v19 | 0x80;
LABEL_52:
                    *(_WORD *)(v6 + 186) |= v20;
                  }
                  else
                  {
                    if ( (a3 & 1) != 0 )
                    {
                      *(_WORD *)(KeyNodeForKcb + 2) = v19 | 0x300;
                      *(_WORD *)(v6 + 186) |= 0x300u;
                    }
                    else
                    {
                      *(_WORD *)(KeyNodeForKcb + 2) = v19 & 0xFEFF;
                      *(_WORD *)(v6 + 186) &= ~0x100u;
                    }
                    if ( (a3 & 2) != 0 )
                    {
                      v20 = 512;
                      *(_WORD *)(v15 + 2) |= 0x200u;
                      goto LABEL_52;
                    }
                  }
                }
              }
              else
              {
                *(_DWORD *)(KeyNodeForKcb + 52) ^= (*(_DWORD *)(KeyNodeForKcb + 52) ^ (a3 << 20)) & 0xF00000;
                *(_DWORD *)(v6 + 184) ^= ((unsigned __int8)*(_DWORD *)(v6 + 184) ^ (unsigned __int8)*(_WORD *)(KeyNodeForKcb + 54)) & 0xF0;
                if ( (a3 & 2) != 0 )
                {
                  *(_WORD *)(KeyNodeForKcb + 2) &= ~0x80u;
                  *(_WORD *)(v6 + 186) = *(_WORD *)(KeyNodeForKcb + 2);
                }
              }
            }
            else
            {
              *(_DWORD *)(KeyNodeForKcb + 52) ^= (*(_DWORD *)(KeyNodeForKcb + 52) ^ (a3 << 16)) & 0xF0000;
              *(_DWORD *)(v6 + 184) ^= ((unsigned __int8)a3 ^ (unsigned __int8)*(_DWORD *)(v6 + 184)) & 0xF;
            }
            *(_QWORD *)(v15 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v7 = 0;
            ++*(_QWORD *)(v6 + 304);
            *(_QWORD *)(v6 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v21 = *(_QWORD *)(v6 + 32);
            if ( (*(_BYTE *)(v21 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v21, (__int64)&v26);
            }
            else
            {
              HvpReleaseCellPaged(v21, (unsigned int *)&v26);
            }
          }
          HvUnlockHiveFlusherShared(*(_QWORD *)(v6 + 32));
          goto LABEL_6;
        }
        CmpUnlockKcbStack((__int64)&v29);
        v7 = CmpPromoteKey((__int64)&v29, 0, 0);
        if ( v7 < 0 )
        {
          goto LABEL_7;
        }
        CmpUnlockRegistry();
        CmpCleanupKcbStack((__int64)&v29);
        v29 = 0LL;
        WORD1(v29) = -1;
        *(_OWORD *)Privileges = 0LL;
      }
    }
    v7 = -1073741431;
  }
LABEL_8:
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  CmpCleanupRollbackPacket((__int64)&v28);
  return (unsigned int)v7;
}
