/*
 * XREFs of CmDeleteValueKey
 * Callers:
 *     NtDeleteValueKey
 * Callees:
 *     __security_check_cookie
 *     CmAddLogForAction
 *     CmpAllocatePool
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCleanupKcbStack
 *     CmpCloneKCBValueListForTrans
 *     CmpDelayDerefKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpDrainDelayDerefContext
 *     CmpFindNameInListWithStatus
 *     CmpFreeTransientPoolWithTag
 *     CmpFreeValue
 *     CmpFreeValueData
 *     CmpGetEffectiveKcbSemantics
 *     CmpGetSecurityCacheEntryForKcbStack
 *     CmpGetValueForAudit
 *     CmpInitializeDelayDerefContext
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsShutdownRundownActive
 *     CmpIsValueTombstone
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLogTransactionAbortedWithChildName
 *     CmpMarkValueDataDirty
 *     CmpPromoteKey
 *     CmpRemoveValueFromList
 *     CmpReportNotifyHelper
 *     CmpRollbackTransactionArray
 *     CmpRundownUnitOfWork
 *     CmpSetValueKeyTombstone
 *     CmpSignalDeferredPosts
 *     CmpSnapshotTxOwnerArray
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmpUpdateKeyNodeAccessBits
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     HvFreeCell
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     memmove
 *     SeAdtRegistryValueChangedAuditAlarm
 */

__int64 __fastcall CmDeleteValueKey(__int64 a1, unsigned __int16 *a2, unsigned __int64 a3, char a4)
{
  char v4; // r15
  __int64 v5; // r12
  _QWORD *v6; // r13
  ULONG_PTR v7; // rsi
  int started; // edi
  char v9; // r14
  __int64 v10; // r14
  __int16 v11; // r12
  __int64 v12; // r9
  PPRIVILEGE_SET v13; // r14
  ULONG_PTR PrivilegeCount; // rdx
  ULONG_PTR v15; // rcx
  unsigned __int64 CellFlat; // rax
  int v17; // eax
  __int64 v18; // rcx
  bool v19; // zf
  PPRIVILEGE_SET v20; // rdi
  unsigned int v21; // r12d
  ULONG_PTR v22; // rcx
  __int64 CellPaged; // rax
  __int64 v24; // r13
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r14
  ULONG_PTR v28; // rcx
  ULONG_PTR v29; // rdx
  __int64 v30; // rax
  unsigned int v31; // r8d
  ULONG_PTR v32; // rcx
  ULONG_PTR v33; // rcx
  ULONG_PTR v34; // rdx
  PPRIVILEGE_SET v35; // rdi
  ULONG_PTR v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r14
  int v40; // ecx
  bool v41; // cc
  PPRIVILEGE_SET v42; // rbx
  __int64 v43; // rcx
  void *v44; // rbx
  int v46; // eax
  _QWORD *UnitOfWork; // rax
  int NameInListWithStatus; // eax
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 v51; // r9
  unsigned int v52; // ebx
  __int64 v53; // r8
  int v54; // eax
  unsigned __int16 *v55; // r12
  unsigned int v56; // eax
  ULONG_PTR v57; // rdx
  ULONG_PTR v58; // rcx
  __int64 v59; // rax
  __int64 SecurityCacheEntryForKcbStack; // rdi
  PVOID Pool; // rax
  __int64 v62; // r14
  __int64 v63; // rcx
  __int64 v64; // r9
  char v65; // [rsp+40h] [rbp-C0h]
  char v66; // [rsp+41h] [rbp-BFh] BYREF
  char v67; // [rsp+42h] [rbp-BEh]
  __int64 v68; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v69; // [rsp+50h] [rbp-B0h]
  PPRIVILEGE_SET v70; // [rsp+58h] [rbp-A8h]
  _QWORD *v71; // [rsp+60h] [rbp-A0h]
  unsigned int v72; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v73[3]; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v74; // [rsp+78h] [rbp-88h]
  ULONG_PTR BugCheckParameter4; // [rsp+80h] [rbp-80h] BYREF
  __int64 v76; // [rsp+88h] [rbp-78h] BYREF
  __int128 v77; // [rsp+90h] [rbp-70h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+A0h] [rbp-60h]
  int v79; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v80; // [rsp+B8h] [rbp-48h] BYREF
  void *v81; // [rsp+C0h] [rbp-40h]
  void **v82; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int16 *v83; // [rsp+D0h] [rbp-30h]
  __int128 v84; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v85; // [rsp+E8h] [rbp-18h]
  __int128 v86; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v87[2]; // [rsp+100h] [rbp+0h] BYREF
  _KAPC_STATE ApcState; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0;
  v69 = a1;
  v67 = a4;
  v85 = a3;
  *((_QWORD *)&v84 + 1) = &v84;
  v5 = a1;
  v83 = a2;
  *(_QWORD *)&v84 = &v84;
  v72 = 0;
  v77 = 0LL;
  WORD1(v77) = -1;
  v6 = 0LL;
  v82 = 0LL;
  v7 = 0LL;
  v76 = 0LL;
  v80 = 0LL;
  v68 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v71 = 0LL;
  v66 = 0;
  v79 = 0;
  v86 = 0LL;
  *(_QWORD *)&v73[1] = 0LL;
  *(_OWORD *)Privileges = 0LL;
  v74 = 0LL;
  HvpGetCellContextInitialize((__int64)&v76);
  HvpGetCellContextInitialize((__int64)&v80);
  v70 = 0LL;
  HvpGetCellContextInitialize((__int64)&v68);
  LODWORD(BugCheckParameter4) = -1;
  v73[0] = -1;
  CmpInitializeDelayDerefContext(&v86);
  v81 = 0LL;
  memset(v87, 0, sizeof(v87));
  CmpAttachToRegistryProcess(&ApcState);
  while ( 1 )
  {
    if ( CmpIsShutdownRundownActive() )
    {
      started = -1073741431;
      v65 = 0;
LABEL_130:
      v9 = 0;
      goto LABEL_68;
    }
    CmpLockRegistry();
    v7 = *(_QWORD *)(v5 + 8);
    v65 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 32) + 160LL) & 0x100000) != 0 )
    {
      started = -1073741790;
      goto LABEL_130;
    }
    started = CmpStartKcbStackForTopLayerKcb((__int64)&v77, v7);
    if ( started < 0 )
    {
      goto LABEL_130;
    }
    CmpLockKcbStackTopExclusiveRestShared((__int64)&v77);
    v9 = 1;
    if ( *(_QWORD *)(v5 + 56) || *(_QWORD *)(v5 + 64) )
    {
      if ( !CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)v5, 0LL) )
      {
        started = CmpTransSearchAddTransFromKeyBody(v5, (char **)&v73[1]);
        if ( started >= 0 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v7 + 32) + 160LL) & 2) == 0 )
          {
            goto LABEL_7;
          }
          started = -1072103423;
        }
        goto LABEL_68;
      }
LABEL_141:
      started = (*(_BYTE *)(v5 + 48) & 1) != 0 ? -1073740763 : -1073741444;
      goto LABEL_68;
    }
LABEL_7:
    v10 = *(_QWORD *)&v73[1];
    if ( CmpIsKeyDeletedForKeyBody((struct _FILE_OBJECT *)v5, *(__int64 *)&v73[1]) )
    {
      v9 = 1;
      goto LABEL_141;
    }
    if ( v10 )
    {
      break;
    }
    if ( *(int *)(v7 + 248) < 0 )
    {
      started = CmpSnapshotTxOwnerArray((unsigned int *)(v7 + 248), &v72, &v82);
      if ( started < 0 )
      {
        goto LABEL_159;
      }
      v52 = v72;
      CmpLogTransactionAbortedWithChildName(v7, 0LL, 1, v51, v72);
      CmpUnlockKcbStack((__int64)&v77);
      v9 = 0;
      if ( Privileges[1] )
      {
        CmSiFreeMemory(Privileges[1]);
      }
    }
    else
    {
      if ( !*(_DWORD *)(v7 + 264) )
      {
        goto LABEL_11;
      }
      started = CmpSnapshotTxOwnerArray((unsigned int *)(v7 + 264), &v72, &v82);
      if ( started < 0 )
      {
LABEL_159:
        v9 = 1;
        goto LABEL_68;
      }
      v52 = v72;
      CmpLogTransactionAbortedWithChildName(v7, 0LL, 1, v64, v72);
      CmpUnlockKcbStack((__int64)&v77);
      v9 = 0;
      CmpCleanupKcbStack((__int64)&v77);
    }
    v77 = 0LL;
    WORD1(v77) = -1;
    *(_OWORD *)Privileges = 0LL;
    CmpUnlockRegistry();
    v65 = 0;
    started = CmpRollbackTransactionArray(v52, v82, v53, &v79);
    if ( started < 0 )
    {
      goto LABEL_68;
    }
  }
  UnitOfWork = CmpAllocateUnitOfWork();
  v71 = UnitOfWork;
  v6 = UnitOfWork;
  if ( !UnitOfWork )
  {
    started = -1073741670;
    v9 = 1;
    goto LABEL_69;
  }
  CmpTransEnlistUowInKcb(UnitOfWork, v7);
  started = CmpTransEnlistUowInCmTrans(v6, v10);
  if ( started < 0 )
  {
    goto LABEL_110;
  }
  if ( !CmpLockIXLockIntent((unsigned int *)(v7 + 248), (__int64)v6) || !CmpLockIXLockExclusive(v7 + 264, v6, 1) )
  {
    started = -1072103423;
LABEL_110:
    v9 = 1;
    goto LABEL_111;
  }
  HvLockHiveFlusherShared(*(_QWORD *)(v7 + 32));
  v4 = 1;
  started = CmpCloneKCBValueListForTrans(v7, v10, &v66);
  if ( started < 0 )
  {
    v9 = 1;
    goto LABEL_111;
  }
  HvUnlockHiveFlusherShared(*(_QWORD *)(v7 + 32));
  v4 = 0;
LABEL_11:
  v11 = *(_WORD *)(v7 + 66);
  while ( 2 )
  {
    v12 = v69;
    while ( 1 )
    {
      if ( v11 < 0 )
      {
        goto LABEL_27;
      }
      v13 = v11 >= 2 ? (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + v11 - 2) : Privileges[v11 - 1];
      if ( (unsigned int)CmpGetEffectiveKcbSemantics((__int64)v13, v12) == 1 )
      {
        goto LABEL_27;
      }
      PrivilegeCount = v13[2].PrivilegeCount;
      if ( (_DWORD)PrivilegeCount != -1 )
      {
        break;
      }
      --v11;
    }
    if ( *(_QWORD *)&v73[1] && *(_QWORD *)&v13[14].Privilege[0].Luid == *(_QWORD *)&v73[1] )
    {
      NameInListWithStatus = CmpFindNameInListWithStatus(
                               *(_QWORD *)&v13[1].Privilege[0].Luid.HighPart,
                               &v13[14].PrivilegeCount,
                               v83,
                               0,
                               v73,
                               &BugCheckParameter4);
      started = NameInListWithStatus;
      if ( NameInListWithStatus >= 0 )
      {
        break;
      }
      v19 = NameInListWithStatus == -1073741772;
      goto LABEL_25;
    }
    v15 = *(_QWORD *)&v13[1].Privilege[0].Luid.HighPart;
    if ( (*(_BYTE *)(v15 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v15, PrivilegeCount, &v80);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v15, PrivilegeCount, (__int64)&v80);
    }
    v17 = CmpFindNameInListWithStatus(
            *(_QWORD *)&v13[1].Privilege[0].Luid.HighPart,
            (unsigned int *)(CellFlat + 36),
            v83,
            0,
            v73,
            &BugCheckParameter4);
    v18 = *(_QWORD *)&v13[1].Privilege[0].Luid.HighPart;
    started = v17;
    if ( (*(_BYTE *)(v18 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v18, (__int64)&v80);
    }
    else
    {
      HvpReleaseCellPaged(v18, (unsigned int *)&v80);
    }
    if ( started < 0 )
    {
      v19 = started == -1073741772;
LABEL_25:
      if ( !v19 )
      {
        goto LABEL_30;
      }
      if ( (unsigned int)CmpGetEffectiveKcbSemantics((__int64)v13, v69) )
      {
LABEL_27:
        v20 = v70;
        goto LABEL_28;
      }
      --v11;
      continue;
    }
    break;
  }
  v20 = v13;
  v70 = v13;
LABEL_28:
  v21 = BugCheckParameter4;
  if ( (_DWORD)BugCheckParameter4 == -1 )
  {
    started = -1073741772;
LABEL_30:
    v9 = 1;
LABEL_67:
    v5 = v69;
    goto LABEL_68;
  }
  v22 = *(_QWORD *)&v20[1].Privilege[0].Luid.HighPart;
  if ( (*(_BYTE *)(v22 + 140) & 1) != 0 )
  {
    CellPaged = HvpGetCellFlat(v22, (unsigned int)BugCheckParameter4, &v68);
  }
  else
  {
    CellPaged = HvpGetCellPaged(v22, BugCheckParameter4, (__int64)&v68);
  }
  v24 = CellPaged;
  if ( CmpIsValueTombstone(*(_QWORD *)&v20[1].Privilege[0].Luid.HighPart, CellPaged) )
  {
    started = -1073741772;
    goto LABEL_61;
  }
  if ( (*(_BYTE *)(v25 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v25, (__int64)&v68);
  }
  else
  {
    HvpReleaseCellPaged(v25, (unsigned int *)&v68);
  }
  v24 = 0LL;
  if ( *(_DWORD *)(v7 + 40) != -1 )
  {
    v26 = *(_QWORD *)(v7 + 32);
    ++*(_QWORD *)(v7 + 304);
    HvLockHiveFlusherShared(v26);
    v27 = *(_QWORD *)&v73[1];
    v4 = 1;
    if ( *(_QWORD *)&v73[1] )
    {
      goto LABEL_40;
    }
    started = HvpMarkCellDirty(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 40), 0, 0);
    v9 = 1;
    if ( started >= 0 )
    {
      v27 = *(_QWORD *)&v73[1];
LABEL_40:
      v28 = *(_QWORD *)(v7 + 32);
      v29 = *(unsigned int *)(v7 + 40);
      if ( (*(_BYTE *)(v28 + 140) & 1) != 0 )
      {
        v30 = HvpGetCellFlat(v28, v29, &v76);
      }
      else
      {
        v30 = HvpGetCellPaged(v28, v29, (__int64)&v76);
      }
      v31 = *(_DWORD *)(v7 + 40);
      v32 = *(_QWORD *)(v7 + 32);
      v74 = v30;
      CmpUpdateKeyNodeAccessBits(v32, v30, v31);
      if ( v67 )
      {
        SecurityCacheEntryForKcbStack = CmpGetSecurityCacheEntryForKcbStack((__int64)&v77, v27, 0LL);
        Pool = CmpAllocatePool(POOL_FLAG_PAGED, *(unsigned int *)(SecurityCacheEntryForKcbStack + 24), 0x32414D43u);
        v62 = (__int64)Pool;
        if ( Pool )
        {
          memmove(
            Pool,
            (const void *)(SecurityCacheEntryForKcbStack + 32),
            *(unsigned int *)(SecurityCacheEntryForKcbStack + 24));
          v81 = (void *)v62;
          started = CmpGetValueForAudit(*(_QWORD *)&v70[1].Privilege[0].Luid.HighPart, v21, (__int64)v87, 0x31414D43u);
          v9 = 1;
          if ( started >= 0 )
          {
            goto LABEL_43;
          }
        }
        else
        {
          started = -1073741670;
          v9 = 1;
        }
        goto LABEL_63;
      }
LABEL_43:
      v33 = *(_QWORD *)(v7 + 32);
      if ( *(_QWORD *)&v73[1] )
      {
        if ( (*(_BYTE *)(v33 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v33, (__int64)&v76);
        }
        else
        {
          HvpReleaseCellPaged(v33, (unsigned int *)&v76);
        }
        v49 = *(_QWORD *)(v7 + 32);
        v74 = 0LL;
        HvUnlockHiveFlusherShared(v49);
        v50 = (__int64)v71;
        v4 = 0;
        *((_DWORD *)v71 + 17) = 6;
        *(_DWORD *)(v50 + 88) = v21;
        started = CmAddLogForAction(v50, 1u);
        v9 = 1;
        if ( started >= 0 )
        {
          HvLockHiveFlusherShared(*(_QWORD *)(v7 + 32));
          CmpRemoveValueFromList(*(_QWORD *)(v7 + 32), v73[0], (unsigned int *)(v7 + 280));
          goto LABEL_57;
        }
      }
      else
      {
        v34 = *(unsigned int *)(v7 + 40);
        if ( !*(_WORD *)(v7 + 66) )
        {
          started = HvpMarkCellDirty(v33, v34, 0, 0);
          v9 = 1;
          if ( started >= 0 )
          {
            started = HvpMarkCellDirty(*(_QWORD *)(v7 + 32), *(unsigned int *)(v7 + 100), 0, 0);
            if ( started >= 0 )
            {
              started = HvpMarkCellDirty(*(_QWORD *)(v7 + 32), v21, 0, 0);
              if ( started >= 0 )
              {
                v35 = v70;
                v36 = *(_QWORD *)&v70[1].Privilege[0].Luid.HighPart;
                if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
                {
                  v37 = HvpGetCellFlat(v36, v21, &v68);
                }
                else
                {
                  v37 = HvpGetCellPaged(v36, v21, (__int64)&v68);
                }
                v24 = v37;
                started = CmpMarkValueDataDirty(*(_QWORD *)&v35[1].Privilege[0].Luid.HighPart, v37);
                if ( started >= 0 )
                {
                  v38 = *(_QWORD *)&v70[1].Privilege[0].Luid.HighPart;
                  if ( (*(_BYTE *)(v38 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v38, (__int64)&v68);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v38, (unsigned int *)&v68);
                  }
                  v39 = v74;
                  v24 = 0LL;
                  CmpRemoveValueFromList(*(_QWORD *)(v7 + 32), v73[0], (unsigned int *)(v74 + 36));
                  CmpFreeValue(*(_QWORD *)(v7 + 32), v21);
                  *(_QWORD *)(v39 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  *(_QWORD *)(v7 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
                  if ( !*(_DWORD *)(v39 + 36) )
                  {
                    *(_DWORD *)(v39 + 60) = 0;
                    *(_WORD *)(v7 + 178) = 0;
                    *(_DWORD *)(v39 + 64) = 0;
                    *(_DWORD *)(v7 + 180) = 0;
                  }
                  goto LABEL_55;
                }
LABEL_62:
                if ( v24 )
                {
                  v63 = *(_QWORD *)&v70[1].Privilege[0].Luid.HighPart;
                  if ( (*(_BYTE *)(v63 + 140) & 1) != 0 )
                  {
                    HvpReleaseCellFlat(v63, (__int64)&v68);
                  }
                  else
                  {
                    HvpReleaseCellPaged(v63, (unsigned int *)&v68);
                  }
                }
              }
            }
          }
          goto LABEL_63;
        }
        v54 = HvpMarkCellDirty(v33, v34, 0, 0);
        started = v54;
        v9 = 1;
        if ( (PPRIVILEGE_SET)v7 != v70 )
        {
          if ( v54 < 0 )
          {
            goto LABEL_63;
          }
          v55 = v83;
          started = CmpSetValueKeyTombstone(
                      *(_QWORD *)(v7 + 32),
                      v74,
                      (const void **)v83,
                      *(_DWORD *)(v74 + 36),
                      *(_DWORD *)(v7 + 40) >> 31);
          if ( started < 0 )
          {
            goto LABEL_63;
          }
          v39 = v74;
          *(_QWORD *)(v74 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *(_QWORD *)(v7 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          v56 = *v55;
          if ( *(_DWORD *)(v39 + 60) < v56 )
          {
            *(_DWORD *)(v39 + 60) = v56;
            *(_WORD *)(v7 + 178) = *v55;
          }
LABEL_55:
          if ( (*(_DWORD *)(v7 + 184) & 0x400000) == 0 && (*(_DWORD *)(v7 + 8) & 8) != 0 )
          {
            CmpDelayDerefKeyControlBlock(*(_QWORD *)(v7 + 104), (__int64)&v86);
            *(_QWORD *)(v7 + 104) = 0LL;
            *(_WORD *)(v7 + 8) &= ~8u;
          }
          v40 = *(_DWORD *)(v39 + 40);
          *(_DWORD *)(v7 + 96) = *(_DWORD *)(v39 + 36);
          *(_DWORD *)(v7 + 100) = v40;
LABEL_57:
          HvUnlockHiveFlusherShared(*(_QWORD *)(v7 + 32));
          started = 0;
          v4 = 0;
          v71 = 0LL;
          v66 = 0;
          v41 = SWORD1(v77) < 2;
          _mm_lfence();
          if ( v41 )
          {
            v42 = Privileges[SWORD1(v77) - 1];
          }
          else
          {
            v42 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + SWORD1(v77) - 2);
          }
          CmpReportNotifyHelper(
            (__int64)&v77,
            *(_QWORD *)&v42[1].Privilege[0].Luid.HighPart,
            *(__int64 *)&v73[1],
            4,
            &v84);
          if ( *(_QWORD *)&v42[1].Privilege[0].Luid.HighPart != CmpMasterHive )
          {
            CmpReportNotifyHelper((__int64)&v77, CmpMasterHive, *(__int64 *)&v73[1], 4, &v84);
          }
LABEL_61:
          v9 = 1;
          goto LABEL_62;
        }
        if ( v54 >= 0 )
        {
          started = HvpMarkCellDirty(*(_QWORD *)(v7 + 32), v21, 0, 0);
          if ( started >= 0 )
          {
            v58 = *(_QWORD *)(v7 + 32);
            if ( (*(_BYTE *)(v58 + 140) & 1) != 0 )
            {
              v59 = HvpGetCellFlat(v58, v21, &v68);
            }
            else
            {
              v59 = HvpGetCellPaged(v58, v21, (__int64)&v68);
            }
            v24 = v59;
            started = CmpMarkValueDataDirty(*(_QWORD *)(v7 + 32), v59);
            if ( started >= 0 )
            {
              CmpFreeValueData(*(_QWORD *)(v7 + 32), *(unsigned int *)(v24 + 8), *(_DWORD *)(v24 + 4));
              *(_DWORD *)(v24 + 8) = -1;
              v39 = v74;
              *(_DWORD *)(v24 + 12) = 0;
              *(_DWORD *)(v24 + 4) = 0;
              *(_WORD *)(v24 + 16) |= 2u;
              *(_QWORD *)(v39 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              *(_QWORD *)(v7 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              goto LABEL_55;
            }
            goto LABEL_62;
          }
        }
LABEL_63:
        if ( v74 )
        {
          v43 = *(_QWORD *)(v7 + 32);
          if ( (*(_BYTE *)(v43 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v43, (__int64)&v76);
          }
          else
          {
            HvpReleaseCellPaged(v43, (unsigned int *)&v76);
          }
        }
      }
    }
    v6 = v71;
    goto LABEL_67;
  }
  CmpUnlockKcbStack((__int64)&v77);
  v9 = 0;
  v46 = CmpPromoteKey((__int64)&v77, 0, 1);
  v6 = v71;
  started = v46;
  v5 = v69;
  if ( v46 >= 0 )
  {
    v4 = 0;
    goto LABEL_7;
  }
LABEL_68:
  if ( v6 )
  {
LABEL_111:
    CmpRundownUnitOfWork(v6);
    ExFreePoolWithTag(v6, 'wUMC');
  }
LABEL_69:
  if ( v66 )
  {
    v57 = *(unsigned int *)(v7 + 284);
    if ( (_DWORD)v57 != -1 )
    {
      HvFreeCell(*(_QWORD *)(v7 + 32), v57);
    }
    *(_DWORD *)(v7 + 284) = -1;
    *(_DWORD *)(v7 + 280) = 0;
    *(_QWORD *)(v7 + 288) = 0LL;
  }
  if ( v4 )
  {
    HvUnlockHiveFlusherShared(*(_QWORD *)(v7 + 32));
  }
  if ( v9 )
  {
    CmpUnlockKcbStack((__int64)&v77);
  }
  CmpDrainDelayDerefContext(&v86, 0);
  if ( v65 )
  {
    CmpUnlockRegistry();
  }
  if ( (__int128 *)v84 != &v84 )
  {
    CmpSignalDeferredPosts((_QWORD **)&v84);
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  v44 = v81;
  if ( started >= 0 && v67 && v81 )
  {
    SeAdtRegistryValueChangedAuditAlarm(0LL, (__int64)v81, 0LL, v83, (struct _FILE_OBJECT *)v5, v85, (__int64)v87, 2);
  }
  if ( *((_QWORD *)&v87[0] + 1) )
  {
    CmpFreeTransientPoolWithTag(*((void **)&v87[0] + 1), 0x34414D43u);
  }
  if ( v44 )
  {
    CmpFreeTransientPoolWithTag(v44, 0x33414D43u);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  return (unsigned int)started;
}
