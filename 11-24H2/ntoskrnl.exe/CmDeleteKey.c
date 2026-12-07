/*
 * XREFs of CmDeleteKey
 * Callers:
 *     NtDeleteKey
 * Callees:
 *     __security_check_cookie
 *     CmAddLogForAction
 *     CmDeleteLayeredKey
 *     CmEqualTrans
 *     CmGetVisibleSubkeyCount
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCleanupDiscardReplacePost
 *     CmpCleanupKcbStack
 *     CmpCleanUpSubKeyInfo
 *     CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpDetachFromRegistryProcess
 *     CmpDiscardKcb
 *     CmpDrainDelayDerefContext
 *     CmpEnumerateAllHigherLayerKcbs
 *     CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreeKeyByCell
 *     CmpGetKeyNodeForKcb
 *     CmpInitializeDelayDerefContext
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsShutdownRundownActive
 *     CmpLockHashEntryExclusiveByKcb
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpLockKcbExclusive
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpMarkKeyUnbacked
 *     CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpReportNotifyForKcbStack
 *     CmpReportNotifyHelper
 *     CmpRollbackTransactionArray
 *     CmpRundownUnitOfWork
 *     CmpSignalDeferredPosts
 *     CmpSnapshotTxOwnerArray
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 */

__int64 __fastcall CmDeleteKey(_QWORD *a1)
{
  _QWORD *v1; // r14
  char v2; // r15
  char v3; // r12
  _QWORD *v4; // r13
  ULONG_PTR v5; // rsi
  char v6; // dl
  int started; // edi
  __int16 v8; // r12
  __int16 v9; // r14
  signed __int64 v10; // r15
  __int64 *v11; // rdi
  __int64 *v12; // rcx
  char *v13; // r15
  __int64 v14; // rax
  __int64 v15; // rdx
  unsigned int *v16; // rcx
  unsigned int *v17; // rcx
  _QWORD *UnitOfWork; // r14
  unsigned __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rax
  bool v22; // cc
  PPRIVILEGE_SET v23; // rdi
  unsigned __int64 v24; // rax
  __int64 v25; // rcx
  char v26; // r15
  __int64 v28; // r8
  __int64 v29; // r8
  PPRIVILEGE_SET v30; // rbx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rdx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  __int16 v36; // [rsp+49h] [rbp-BFh]
  char v37; // [rsp+4Bh] [rbp-BDh]
  unsigned int v38; // [rsp+4Ch] [rbp-BCh] BYREF
  PVOID P; // [rsp+50h] [rbp-B8h]
  __int64 v40; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v42; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v43; // [rsp+78h] [rbp-90h] BYREF
  PPRIVILEGE_SET v44[2]; // [rsp+88h] [rbp-80h]
  void **v45; // [rsp+98h] [rbp-70h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v47; // [rsp+A8h] [rbp-60h] BYREF
  char *v48; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v49; // [rsp+C0h] [rbp-48h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+D0h] [rbp-38h]
  ULONG_PTR v51; // [rsp+E0h] [rbp-28h] BYREF
  int v52; // [rsp+E8h] [rbp-20h]
  int v53; // [rsp+ECh] [rbp-1Ch]
  _QWORD v54[2]; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int64 KeyNodeForKcb; // [rsp+100h] [rbp-8h]
  _QWORD *v56; // [rsp+108h] [rbp+0h]
  _QWORD *v57; // [rsp+110h] [rbp+8h]
  _KAPC_STATE ApcState; // [rsp+118h] [rbp+10h] BYREF

  v57 = a1;
  v46 = 0LL;
  v41 = 0LL;
  *((_QWORD *)&v47 + 1) = &v47;
  v1 = a1;
  v45 = 0LL;
  *(_QWORD *)&v47 = &v47;
  v38 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  v2 = 0;
  v3 = 0;
  v36 = 0;
  v4 = 0LL;
  v42 = 0LL;
  v5 = 0LL;
  v43 = 0LL;
  WORD1(v43) = -1;
  v49 = 0LL;
  WORD1(v49) = -1;
  v37 = 0;
  *(_OWORD *)v44 = 0LL;
  v48 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  LODWORD(v40) = 0;
  P = 0LL;
  v56 = 0LL;
  KeyNodeForKcb = 0LL;
  HvpGetCellContextInitialize((__int64)&v46);
  HvpGetCellContextInitialize((__int64)&v41);
  v51 = 0LL;
  v54[1] = v54;
  v53 = 0;
  v54[0] = v54;
  v52 = -1073741823;
  CmpInitializeDelayDerefContext(&v42);
  CmpAttachToRegistryProcess(&ApcState);
  while ( 1 )
  {
    if ( CmpIsShutdownRundownActive() )
    {
      started = -1073741431;
      v26 = 0;
      goto LABEL_83;
    }
    if ( v2 )
    {
      CmpLockRegistryExclusive();
    }
    else
    {
      CmpLockRegistry();
    }
    v5 = v1[1];
    v6 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v5 + 32) + 160LL) & 0x100000) != 0 )
    {
      started = -1073741790;
      goto LABEL_85;
    }
    if ( !*(_QWORD *)(v5 + 72) )
    {
      started = -1073741535;
LABEL_85:
      v26 = 1;
      goto LABEL_83;
    }
    if ( *(_WORD *)(v5 + 66) )
    {
      break;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v49, v5);
    if ( started < 0 )
    {
      goto LABEL_81;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v43, *(_QWORD *)(v5 + 72));
    if ( started < 0 )
    {
      goto LABEL_81;
    }
    started = 0;
    if ( !v2 )
    {
      CmpLockHashEntryExclusiveByKcb(v5);
      LOBYTE(v36) = 1;
      CmpLockKcbStackTopExclusiveRestShared((__int64)&v43);
      v8 = WORD1(v49);
      v9 = 0;
      if ( (SWORD1(v49) & 0x8000u) == 0 )
      {
        v10 = (char *)Privileges[1] - ((char *)&v49 + 8);
        v11 = (__int64 *)&v49 + 1;
        do
        {
          if ( v9 >= 2 )
          {
            v12 = (__int64 *)((char *)v11 + v10 - 16);
          }
          else
          {
            v12 = v11;
          }
          CmpLockKcbExclusive(*v12);
          ++v11;
          ++v9;
        }
        while ( v9 <= v8 );
        v4 = v56;
        started = 0;
      }
      v1 = v57;
      v3 = 1;
    }
    if ( CmpIsKeyDeletedForKeyBody((__int64)v1, 0LL) )
    {
      goto LABEL_81;
    }
    if ( !v1[7] && !v1[8] )
    {
      v13 = v48;
      goto LABEL_25;
    }
    started = CmpTransSearchAddTransFromKeyBody((__int64)v1, &v48);
    if ( started < 0 )
    {
      goto LABEL_81;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v5 + 32) + 160LL) & 2) != 0 )
    {
      started = -1072103423;
      goto LABEL_81;
    }
    v13 = v48;
    started = 0;
    if ( CmpIsKeyDeletedForKeyBody((__int64)v1, (__int64)v48) )
    {
      UnitOfWork = 0LL;
      goto LABEL_49;
    }
    if ( v13 )
    {
LABEL_26:
      v15 = *(_QWORD *)(v5 + 240);
      if ( v15 && !CmEqualTrans((__int64)v13, v15) )
      {
        started = -1073741535;
        goto LABEL_81;
      }
      if ( v13 )
      {
        UnitOfWork = CmpAllocateUnitOfWork();
        if ( !UnitOfWork || (v4 = CmpAllocateUnitOfWork()) == 0LL )
        {
          started = -1073741670;
          goto LABEL_49;
        }
        CmpTransEnlistUowInKcb(UnitOfWork, *(_QWORD *)(v5 + 72));
        started = CmpTransEnlistUowInCmTrans(UnitOfWork, (__int64)v13);
        if ( started < 0 )
        {
          goto LABEL_49;
        }
        CmpTransEnlistUowInKcb(v4, v5);
        started = CmpTransEnlistUowInCmTrans(v4, (__int64)v13);
        if ( started < 0 )
        {
          goto LABEL_49;
        }
        if ( !CmpLockIXLockIntent((unsigned int *)(*(_QWORD *)(v5 + 72) + 248LL), (__int64)UnitOfWork)
          || !CmpLockIXLockExclusive(v5 + 248, v4, 0)
          || !CmpLockIXLockExclusive(v5 + 264, v4, 1) )
        {
          started = -1072103423;
          goto LABEL_49;
        }
LABEL_32:
        if ( !HIBYTE(v36) )
        {
          HvLockHiveFlusherShared(*(_QWORD *)(v5 + 32));
          v37 = 1;
        }
        KeyNodeForKcb = CmpGetKeyNodeForKcb(v5, (unsigned int *)&v46, 1);
        v19 = KeyNodeForKcb;
        if ( (unsigned int)CmGetVisibleSubkeyCount(v5, KeyNodeForKcb, (__int64)v13) || (*(_BYTE *)(v19 + 2) & 8) != 0 )
        {
          started = -1073741535;
          goto LABEL_49;
        }
        v20 = *(_QWORD *)(v5 + 32);
        if ( (*(_BYTE *)(v20 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v20, (__int64)&v46);
        }
        else
        {
          HvpReleaseCellPaged(v20, (unsigned int *)&v46);
        }
        KeyNodeForKcb = 0LL;
        if ( v13 )
        {
          *((_DWORD *)UnitOfWork + 17) = 3;
          UnitOfWork[11] = v5;
          *((_DWORD *)v4 + 17) = 2;
          v4[10] = UnitOfWork;
          HvUnlockHiveFlusherShared(*(_QWORD *)(v5 + 32));
          LODWORD(v13) = 0;
          v37 = 0;
          started = CmAddLogForAction((__int64)v4, 1u, v29);
          if ( started < 0 )
          {
            goto LABEL_49;
          }
          v22 = SWORD1(v43) < 2;
          v4 = 0LL;
          UnitOfWork = 0LL;
          _mm_lfence();
          if ( v22 )
          {
            v30 = v44[SWORD1(v43) - 1];
          }
          else
          {
            v30 = (PPRIVILEGE_SET)*((_QWORD *)v44[1] + SWORD1(v43) - 2);
          }
          CmpReportNotifyHelper((__int64)&v43, *(_QWORD *)&v30[1].Privilege[0].Luid.HighPart, (__int64)v48, 1, &v47);
          if ( *(_QWORD *)&v30[1].Privilege[0].Luid.HighPart != CmpMasterHive )
          {
            CmpReportNotifyHelper((__int64)&v43, CmpMasterHive, (__int64)v48, 1, &v47);
          }
        }
        else
        {
          v21 = *(_QWORD *)(v5 + 192);
          if ( !v21 || *(_QWORD *)(v21 + 32) == v21 + 32 )
          {
            v22 = SWORD1(v43) < 2;
            _mm_lfence();
            if ( v22 )
            {
              v23 = v44[SWORD1(v43) - 1];
            }
            else
            {
              v23 = (PPRIVILEGE_SET)*((_QWORD *)v44[1] + SWORD1(v43) - 2);
            }
            CmpReportNotifyHelper((__int64)&v43, *(_QWORD *)&v23[1].Privilege[0].Luid.HighPart, 0LL, 1, &v47);
            if ( *(_QWORD *)&v23[1].Privilege[0].Luid.HighPart != CmpMasterHive )
            {
              CmpReportNotifyHelper((__int64)&v43, CmpMasterHive, 0LL, 1, &v47);
            }
            started = CmpFreeKeyByCell(*(_QWORD *)(v5 + 32), *(unsigned int *)(v5 + 40), 1);
            if ( started < 0 )
            {
              goto LABEL_49;
            }
            CmpFlushNotifiesOnKeyBodyList(v5, 8LL, (__int64)&v42, 0);
            CmpCleanUpSubKeyInfo(*(_QWORD *)(v5 + 72), 1);
            v24 = CmpGetKeyNodeForKcb(*(_QWORD *)(v5 + 72), (unsigned int *)&v41, 1);
            *(_WORD *)(*(_QWORD *)(v5 + 72) + 176LL) = *(_WORD *)(v24 + 52);
            ++*(_QWORD *)(*(_QWORD *)(v5 + 72) + 304LL);
            *(_QWORD *)(v24 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_QWORD *)(*(_QWORD *)(v5 + 72) + 168LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v25 = *(_QWORD *)(*(_QWORD *)(v5 + 72) + 32LL);
            if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v25, (__int64)&v41);
            }
            else
            {
              HvpReleaseCellPaged(v25, (unsigned int *)&v41);
            }
            CmpMarkKeyUnbacked(v5, (__int64)&v42);
            CmpDiscardKcb(v5);
          }
          else
          {
            started = CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers(v5, (__int64)&v51);
            if ( started < 0 )
            {
              goto LABEL_49;
            }
            CmpReportNotifyForKcbStack((__int64)&v43, 0LL, 1, &v47);
            started = CmpFreeKeyByCell(*(_QWORD *)(v5 + 32), *(unsigned int *)(v5 + 40), 1);
            if ( started < 0 )
            {
              goto LABEL_49;
            }
            CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs(v5, v33, (__int64)&v42, 1);
            CmpFlushNotifiesOnKeyBodyList(v5, 8LL, (__int64)&v42, 0);
            CmpCleanUpSubKeyInfo(*(_QWORD *)(v5 + 72), 1);
            v34 = CmpGetKeyNodeForKcb(*(_QWORD *)(v5 + 72), (unsigned int *)&v41, 1);
            *(_WORD *)(*(_QWORD *)(v5 + 72) + 176LL) = *(_WORD *)(v34 + 52);
            ++*(_QWORD *)(*(_QWORD *)(v5 + 72) + 304LL);
            *(_QWORD *)(v34 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_QWORD *)(*(_QWORD *)(v5 + 72) + 168LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v35 = *(_QWORD *)(*(_QWORD *)(v5 + 72) + 32LL);
            if ( (*(_BYTE *)(v35 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v35, (__int64)&v41);
            }
            else
            {
              HvpReleaseCellPaged(v35, (unsigned int *)&v41);
            }
            CmpMarkKeyUnbacked(v5, (__int64)&v42);
            CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers(v5, (__int64)&v51, (__int64)&v42);
          }
        }
        started = (int)v13;
LABEL_49:
        v26 = 1;
        v6 = 1;
        goto LABEL_50;
      }
      v16 = (unsigned int *)(*(_QWORD *)(v5 + 72) + 248LL);
      if ( (*v16 & 0x80000000) != 0 )
      {
        v26 = 0;
        started = CmpSnapshotTxOwnerArray(v16, &v38, &v45);
        if ( started < 0 )
        {
          goto LABEL_81;
        }
        if ( v3 )
        {
          CmpUnlockKcbStack((__int64)&v49);
          CmpUnlockKcbStack((__int64)&v43);
          v3 = 0;
        }
        if ( (_BYTE)v36 )
        {
          CmpUnlockHashEntryByKcb(v5);
          LOBYTE(v36) = 0;
        }
        CmpDrainDelayDerefContext(&v42, 0);
        CmpUnlockRegistry();
        started = CmpRollbackTransactionArray(v38, v45, v28, &v40);
        if ( started < 0 )
        {
          goto LABEL_82;
        }
      }
      else
      {
        v17 = (unsigned int *)(v5 + 248);
        if ( !*(_DWORD *)(v5 + 248) )
        {
          v17 = (unsigned int *)(v5 + 264);
          if ( !*(_DWORD *)(v5 + 264) )
          {
            UnitOfWork = P;
            goto LABEL_32;
          }
        }
        v26 = 0;
        started = CmpSnapshotTxOwnerArray(v17, &v38, &v45);
        if ( started < 0 )
        {
          goto LABEL_81;
        }
        if ( v3 )
        {
          CmpUnlockKcbStack((__int64)&v49);
          CmpUnlockKcbStack((__int64)&v43);
          v3 = 0;
        }
        if ( (_BYTE)v36 )
        {
          CmpUnlockHashEntryByKcb(v5);
          LOBYTE(v36) = 0;
        }
        CmpDrainDelayDerefContext(&v42, 0);
        CmpUnlockRegistry();
        started = CmpRollbackTransactionArray(v38, v45, v31, &v40);
        if ( started < 0 )
        {
          goto LABEL_82;
        }
      }
      v2 = HIBYTE(v36);
    }
    else
    {
LABEL_25:
      v14 = *(_QWORD *)(v5 + 192);
      if ( !v14 || *(_QWORD *)(v14 + 32) == v14 + 32 || HIBYTE(v36) )
      {
        goto LABEL_26;
      }
      v2 = 1;
      CmpUnlockKcbStack((__int64)&v49);
      CmpUnlockKcbStack((__int64)&v43);
      v3 = 0;
      CmpUnlockHashEntryByKcb(v5);
      v36 = 256;
      CmpCleanupKcbStack((__int64)&v49);
      v49 = 0LL;
      WORD1(v49) = -1;
      *(_OWORD *)Privileges = 0LL;
      CmpCleanupKcbStack((__int64)&v43);
      v43 = 0LL;
      WORD1(v43) = -1;
      *(_OWORD *)v44 = 0LL;
      CmpUnlockRegistry();
      Privileges[1] = (PPRIVILEGE_SET)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    }
  }
  started = CmDeleteLayeredKey((__int64)v1, &v47, &v42);
LABEL_81:
  v26 = 1;
LABEL_82:
  v6 = 1;
LABEL_83:
  UnitOfWork = P;
LABEL_50:
  if ( v51 )
  {
    if ( (_QWORD *)v54[0] != v54 )
    {
      CmpEnumerateAllHigherLayerKcbs(
        v51,
        (__int64)CmpCleanupDiscardReplacePre,
        (__int64)CmpCleanupDiscardReplacePost,
        (__int64)&v42,
        (__int64)&v51,
        v6,
        0);
      if ( (_QWORD *)v54[0] != v54 )
      {
        CmpCleanupDiscardReplacePost(v51, (__int64)&v42, (__int64)&v51);
      }
    }
  }
  if ( KeyNodeForKcb )
  {
    v32 = *(_QWORD *)(v5 + 32);
    if ( (*(_BYTE *)(v32 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v32, (__int64)&v46);
    }
    else
    {
      HvpReleaseCellPaged(v32, (unsigned int *)&v46);
    }
  }
  if ( v37 )
  {
    HvUnlockHiveFlusherShared(*(_QWORD *)(v5 + 32));
  }
  if ( v4 )
  {
    CmpRundownUnitOfWork(v4);
    ExFreePoolWithTag(v4, 'wUMC');
  }
  if ( UnitOfWork )
  {
    CmpRundownUnitOfWork(UnitOfWork);
    ExFreePoolWithTag(UnitOfWork, 'wUMC');
  }
  if ( v3 )
  {
    CmpUnlockKcbStack((__int64)&v49);
    CmpUnlockKcbStack((__int64)&v43);
  }
  if ( (_BYTE)v36 )
  {
    CmpUnlockHashEntryByKcb(v5);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v44[1] )
  {
    CmSiFreeMemory(v44[1]);
  }
  CmpDrainDelayDerefContext(&v42, 0);
  if ( v26 )
  {
    CmpUnlockRegistry();
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  if ( (__int128 *)v47 != &v47 )
  {
    CmpSignalDeferredPosts((_QWORD **)&v47);
  }
  return (unsigned int)started;
}
