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
  struct _FILE_OBJECT *v1; // r14
  char v2; // r15
  char v3; // r12
  _QWORD *v4; // r13
  ULONG_PTR DeviceObject; // rsi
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
  PPRIVILEGE_SET v29; // rbx
  __int64 v30; // r8
  __int64 v31; // rcx
  __int64 v32; // rdx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  __int16 v35; // [rsp+49h] [rbp-BFh]
  char v36; // [rsp+4Bh] [rbp-BDh]
  unsigned int v37; // [rsp+4Ch] [rbp-BCh] BYREF
  PVOID P; // [rsp+50h] [rbp-B8h]
  __int64 v39; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v41; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v42; // [rsp+78h] [rbp-90h] BYREF
  PPRIVILEGE_SET v43[2]; // [rsp+88h] [rbp-80h]
  void **v44; // [rsp+98h] [rbp-70h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v46; // [rsp+A8h] [rbp-60h] BYREF
  char *v47; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v48; // [rsp+C0h] [rbp-48h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+D0h] [rbp-38h]
  ULONG_PTR v50; // [rsp+E0h] [rbp-28h] BYREF
  int v51; // [rsp+E8h] [rbp-20h]
  int v52; // [rsp+ECh] [rbp-1Ch]
  _QWORD v53[2]; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int64 KeyNodeForKcb; // [rsp+100h] [rbp-8h]
  _QWORD *v55; // [rsp+108h] [rbp+0h]
  struct _FILE_OBJECT *v56; // [rsp+110h] [rbp+8h]
  _KAPC_STATE ApcState; // [rsp+118h] [rbp+10h] BYREF

  v56 = (struct _FILE_OBJECT *)a1;
  v45 = 0LL;
  v40 = 0LL;
  *((_QWORD *)&v46 + 1) = &v46;
  v1 = (struct _FILE_OBJECT *)a1;
  v44 = 0LL;
  *(_QWORD *)&v46 = &v46;
  v37 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  v2 = 0;
  v3 = 0;
  v35 = 0;
  v4 = 0LL;
  v41 = 0LL;
  DeviceObject = 0LL;
  v42 = 0LL;
  WORD1(v42) = -1;
  v48 = 0LL;
  WORD1(v48) = -1;
  v36 = 0;
  *(_OWORD *)v43 = 0LL;
  v47 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  LODWORD(v39) = 0;
  P = 0LL;
  v55 = 0LL;
  KeyNodeForKcb = 0LL;
  HvpGetCellContextInitialize((__int64)&v45);
  HvpGetCellContextInitialize((__int64)&v40);
  v50 = 0LL;
  v53[1] = v53;
  v52 = 0;
  v53[0] = v53;
  v51 = -1073741823;
  CmpInitializeDelayDerefContext(&v41);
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
    DeviceObject = (ULONG_PTR)v1->DeviceObject;
    v6 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(DeviceObject + 32) + 160LL) & 0x100000) != 0 )
    {
      started = -1073741790;
      goto LABEL_85;
    }
    if ( !*(_QWORD *)(DeviceObject + 72) )
    {
      started = -1073741535;
LABEL_85:
      v26 = 1;
      goto LABEL_83;
    }
    if ( *(_WORD *)(DeviceObject + 66) )
    {
      break;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v48, DeviceObject);
    if ( started < 0 )
    {
      goto LABEL_81;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v42, *(_QWORD *)(DeviceObject + 72));
    if ( started < 0 )
    {
      goto LABEL_81;
    }
    started = 0;
    if ( !v2 )
    {
      CmpLockHashEntryExclusiveByKcb(DeviceObject);
      LOBYTE(v35) = 1;
      CmpLockKcbStackTopExclusiveRestShared((__int64)&v42);
      v8 = WORD1(v48);
      v9 = 0;
      if ( (SWORD1(v48) & 0x8000u) == 0 )
      {
        v10 = (char *)Privileges[1] - ((char *)&v48 + 8);
        v11 = (__int64 *)&v48 + 1;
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
        v4 = v55;
        started = 0;
      }
      v1 = v56;
      v3 = 1;
    }
    if ( CmpIsKeyDeletedForKeyBody(v1, 0LL) )
    {
      goto LABEL_81;
    }
    if ( !*(_QWORD *)&v1->FinalStatus && !v1->RelatedFileObject )
    {
      v13 = v47;
      goto LABEL_25;
    }
    started = CmpTransSearchAddTransFromKeyBody((__int64)v1, &v47);
    if ( started < 0 )
    {
      goto LABEL_81;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(DeviceObject + 32) + 160LL) & 2) != 0 )
    {
      started = -1072103423;
      goto LABEL_81;
    }
    v13 = v47;
    started = 0;
    if ( CmpIsKeyDeletedForKeyBody(v1, (__int64)v47) )
    {
      UnitOfWork = 0LL;
      goto LABEL_49;
    }
    if ( v13 )
    {
LABEL_26:
      v15 = *(_QWORD *)(DeviceObject + 240);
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
        CmpTransEnlistUowInKcb(UnitOfWork, *(_QWORD *)(DeviceObject + 72));
        started = CmpTransEnlistUowInCmTrans(UnitOfWork, (__int64)v13);
        if ( started < 0 )
        {
          goto LABEL_49;
        }
        CmpTransEnlistUowInKcb(v4, DeviceObject);
        started = CmpTransEnlistUowInCmTrans(v4, (__int64)v13);
        if ( started < 0 )
        {
          goto LABEL_49;
        }
        if ( !CmpLockIXLockIntent((unsigned int *)(*(_QWORD *)(DeviceObject + 72) + 248LL), (__int64)UnitOfWork)
          || !CmpLockIXLockExclusive(DeviceObject + 248, v4, 0)
          || !CmpLockIXLockExclusive(DeviceObject + 264, v4, 1) )
        {
          started = -1072103423;
          goto LABEL_49;
        }
LABEL_32:
        if ( !HIBYTE(v35) )
        {
          HvLockHiveFlusherShared(*(_QWORD *)(DeviceObject + 32));
          v36 = 1;
        }
        KeyNodeForKcb = CmpGetKeyNodeForKcb(DeviceObject, (unsigned int *)&v45, 1);
        v19 = KeyNodeForKcb;
        if ( (unsigned int)CmGetVisibleSubkeyCount(DeviceObject, KeyNodeForKcb, (__int64)v13)
          || (*(_BYTE *)(v19 + 2) & 8) != 0 )
        {
          started = -1073741535;
          goto LABEL_49;
        }
        v20 = *(_QWORD *)(DeviceObject + 32);
        if ( (*(_BYTE *)(v20 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v20, (__int64)&v45);
        }
        else
        {
          HvpReleaseCellPaged(v20, (unsigned int *)&v45);
        }
        KeyNodeForKcb = 0LL;
        if ( v13 )
        {
          *((_DWORD *)UnitOfWork + 17) = 3;
          UnitOfWork[11] = DeviceObject;
          *((_DWORD *)v4 + 17) = 2;
          v4[10] = UnitOfWork;
          HvUnlockHiveFlusherShared(*(_QWORD *)(DeviceObject + 32));
          LODWORD(v13) = 0;
          v36 = 0;
          started = CmAddLogForAction((__int64)v4, 1u);
          if ( started < 0 )
          {
            goto LABEL_49;
          }
          v22 = SWORD1(v42) < 2;
          v4 = 0LL;
          UnitOfWork = 0LL;
          _mm_lfence();
          if ( v22 )
          {
            v29 = v43[SWORD1(v42) - 1];
          }
          else
          {
            v29 = (PPRIVILEGE_SET)*((_QWORD *)v43[1] + SWORD1(v42) - 2);
          }
          CmpReportNotifyHelper((__int64)&v42, *(_QWORD *)&v29[1].Privilege[0].Luid.HighPart, (__int64)v47, 1, &v46);
          if ( *(_QWORD *)&v29[1].Privilege[0].Luid.HighPart != CmpMasterHive )
          {
            CmpReportNotifyHelper((__int64)&v42, CmpMasterHive, (__int64)v47, 1, &v46);
          }
        }
        else
        {
          v21 = *(_QWORD *)(DeviceObject + 192);
          if ( !v21 || *(_QWORD *)(v21 + 32) == v21 + 32 )
          {
            v22 = SWORD1(v42) < 2;
            _mm_lfence();
            if ( v22 )
            {
              v23 = v43[SWORD1(v42) - 1];
            }
            else
            {
              v23 = (PPRIVILEGE_SET)*((_QWORD *)v43[1] + SWORD1(v42) - 2);
            }
            CmpReportNotifyHelper((__int64)&v42, *(_QWORD *)&v23[1].Privilege[0].Luid.HighPart, 0LL, 1, &v46);
            if ( *(_QWORD *)&v23[1].Privilege[0].Luid.HighPart != CmpMasterHive )
            {
              CmpReportNotifyHelper((__int64)&v42, CmpMasterHive, 0LL, 1, &v46);
            }
            started = CmpFreeKeyByCell(*(_QWORD *)(DeviceObject + 32), *(unsigned int *)(DeviceObject + 40), 1);
            if ( started < 0 )
            {
              goto LABEL_49;
            }
            CmpFlushNotifiesOnKeyBodyList(DeviceObject, 8LL, (__int64)&v41, 0);
            CmpCleanUpSubKeyInfo(*(_QWORD *)(DeviceObject + 72), 1);
            v24 = CmpGetKeyNodeForKcb(*(_QWORD *)(DeviceObject + 72), (unsigned int *)&v40, 1);
            *(_WORD *)(*(_QWORD *)(DeviceObject + 72) + 176LL) = *(_WORD *)(v24 + 52);
            ++*(_QWORD *)(*(_QWORD *)(DeviceObject + 72) + 304LL);
            *(_QWORD *)(v24 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_QWORD *)(*(_QWORD *)(DeviceObject + 72) + 168LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v25 = *(_QWORD *)(*(_QWORD *)(DeviceObject + 72) + 32LL);
            if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v25, (__int64)&v40);
            }
            else
            {
              HvpReleaseCellPaged(v25, (unsigned int *)&v40);
            }
            CmpMarkKeyUnbacked(DeviceObject, (__int64)&v41);
            CmpDiscardKcb(DeviceObject);
          }
          else
          {
            started = CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers(DeviceObject, (__int64)&v50);
            if ( started < 0 )
            {
              goto LABEL_49;
            }
            CmpReportNotifyForKcbStack((__int64)&v42, 0LL, 1, &v46);
            started = CmpFreeKeyByCell(*(_QWORD *)(DeviceObject + 32), *(unsigned int *)(DeviceObject + 40), 1);
            if ( started < 0 )
            {
              goto LABEL_49;
            }
            CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs(DeviceObject, v32, (__int64)&v41, 1);
            CmpFlushNotifiesOnKeyBodyList(DeviceObject, 8LL, (__int64)&v41, 0);
            CmpCleanUpSubKeyInfo(*(_QWORD *)(DeviceObject + 72), 1);
            v33 = CmpGetKeyNodeForKcb(*(_QWORD *)(DeviceObject + 72), (unsigned int *)&v40, 1);
            *(_WORD *)(*(_QWORD *)(DeviceObject + 72) + 176LL) = *(_WORD *)(v33 + 52);
            ++*(_QWORD *)(*(_QWORD *)(DeviceObject + 72) + 304LL);
            *(_QWORD *)(v33 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            *(_QWORD *)(*(_QWORD *)(DeviceObject + 72) + 168LL) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            v34 = *(_QWORD *)(*(_QWORD *)(DeviceObject + 72) + 32LL);
            if ( (*(_BYTE *)(v34 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v34, (__int64)&v40);
            }
            else
            {
              HvpReleaseCellPaged(v34, (unsigned int *)&v40);
            }
            CmpMarkKeyUnbacked(DeviceObject, (__int64)&v41);
            CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers(DeviceObject, (__int64)&v50, (__int64)&v41);
          }
        }
        started = (int)v13;
LABEL_49:
        v26 = 1;
        v6 = 1;
        goto LABEL_50;
      }
      v16 = (unsigned int *)(*(_QWORD *)(DeviceObject + 72) + 248LL);
      if ( (*v16 & 0x80000000) != 0 )
      {
        v26 = 0;
        started = CmpSnapshotTxOwnerArray(v16, &v37, &v44);
        if ( started < 0 )
        {
          goto LABEL_81;
        }
        if ( v3 )
        {
          CmpUnlockKcbStack((__int64)&v48);
          CmpUnlockKcbStack((__int64)&v42);
          v3 = 0;
        }
        if ( (_BYTE)v35 )
        {
          CmpUnlockHashEntryByKcb(DeviceObject);
          LOBYTE(v35) = 0;
        }
        CmpDrainDelayDerefContext(&v41, 0);
        CmpUnlockRegistry();
        started = CmpRollbackTransactionArray(v37, v44, v28, &v39);
        if ( started < 0 )
        {
          goto LABEL_82;
        }
      }
      else
      {
        v17 = (unsigned int *)(DeviceObject + 248);
        if ( !*(_DWORD *)(DeviceObject + 248) )
        {
          v17 = (unsigned int *)(DeviceObject + 264);
          if ( !*(_DWORD *)(DeviceObject + 264) )
          {
            UnitOfWork = P;
            goto LABEL_32;
          }
        }
        v26 = 0;
        started = CmpSnapshotTxOwnerArray(v17, &v37, &v44);
        if ( started < 0 )
        {
          goto LABEL_81;
        }
        if ( v3 )
        {
          CmpUnlockKcbStack((__int64)&v48);
          CmpUnlockKcbStack((__int64)&v42);
          v3 = 0;
        }
        if ( (_BYTE)v35 )
        {
          CmpUnlockHashEntryByKcb(DeviceObject);
          LOBYTE(v35) = 0;
        }
        CmpDrainDelayDerefContext(&v41, 0);
        CmpUnlockRegistry();
        started = CmpRollbackTransactionArray(v37, v44, v30, &v39);
        if ( started < 0 )
        {
          goto LABEL_82;
        }
      }
      v2 = HIBYTE(v35);
    }
    else
    {
LABEL_25:
      v14 = *(_QWORD *)(DeviceObject + 192);
      if ( !v14 || *(_QWORD *)(v14 + 32) == v14 + 32 || HIBYTE(v35) )
      {
        goto LABEL_26;
      }
      v2 = 1;
      CmpUnlockKcbStack((__int64)&v48);
      CmpUnlockKcbStack((__int64)&v42);
      v3 = 0;
      CmpUnlockHashEntryByKcb(DeviceObject);
      v35 = 256;
      CmpCleanupKcbStack((__int64)&v48);
      v48 = 0LL;
      WORD1(v48) = -1;
      *(_OWORD *)Privileges = 0LL;
      CmpCleanupKcbStack((__int64)&v42);
      v42 = 0LL;
      WORD1(v42) = -1;
      *(_OWORD *)v43 = 0LL;
      CmpUnlockRegistry();
      Privileges[1] = (PPRIVILEGE_SET)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    }
  }
  started = CmDeleteLayeredKey((__int64)v1, &v46, &v41);
LABEL_81:
  v26 = 1;
LABEL_82:
  v6 = 1;
LABEL_83:
  UnitOfWork = P;
LABEL_50:
  if ( v50 )
  {
    if ( (_QWORD *)v53[0] != v53 )
    {
      CmpEnumerateAllHigherLayerKcbs(
        v50,
        (__int64)CmpCleanupDiscardReplacePre,
        (__int64)CmpCleanupDiscardReplacePost,
        (__int64)&v41,
        (__int64)&v50,
        v6,
        0);
      if ( (_QWORD *)v53[0] != v53 )
      {
        CmpCleanupDiscardReplacePost(v50, (__int64)&v41, (__int64)&v50);
      }
    }
  }
  if ( KeyNodeForKcb )
  {
    v31 = *(_QWORD *)(DeviceObject + 32);
    if ( (*(_BYTE *)(v31 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v31, (__int64)&v45);
    }
    else
    {
      HvpReleaseCellPaged(v31, (unsigned int *)&v45);
    }
  }
  if ( v36 )
  {
    HvUnlockHiveFlusherShared(*(_QWORD *)(DeviceObject + 32));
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
    CmpUnlockKcbStack((__int64)&v48);
    CmpUnlockKcbStack((__int64)&v42);
  }
  if ( (_BYTE)v35 )
  {
    CmpUnlockHashEntryByKcb(DeviceObject);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v43[1] )
  {
    CmSiFreeMemory(v43[1]);
  }
  CmpDrainDelayDerefContext(&v41, 0);
  if ( v26 )
  {
    CmpUnlockRegistry();
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  if ( (__int128 *)v46 != &v46 )
  {
    CmpSignalDeferredPosts((_QWORD **)&v46);
  }
  return (unsigned int)started;
}
