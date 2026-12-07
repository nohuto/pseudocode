/*
 * XREFs of CmpSetKeySecurity
 * Callers:
 *     CmpSecurityMethod
 * Callees:
 *     __security_check_cookie
 *     CmLockHiveSecurityExclusive
 *     CmpAcquireShutdownRundown
 *     CmpAllocateUnitOfWork
 *     CmpAttachToRegistryProcess
 *     CmpCheckKcbStackAccess
 *     CmpCleanupKcbStack
 *     CmpDetachFromRegistryProcess
 *     CmpGetEffectiveKcbSemantics
 *     CmpGetKeyNodeForKcb
 *     CmpLockIXLockExclusive
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpPartialPromoteSubkeys
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPromoteKey
 *     CmpReleaseShutdownRundown
 *     CmpReportNotifyHelper
 *     CmpRollbackTransactionArray
 *     CmpRundownUnitOfWork
 *     CmpSetSecurityDescriptorInfo
 *     CmpSignalDeferredPosts
 *     CmpSnapshotTxOwnerArray
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmpTransSearchAddTransFromKeyBody
 *     CmpUnlockKcbStack
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     CmUnlockHiveSecurity
 *     ExFreePoolWithTag
 *     HvLockHiveFlusherShared
 *     HvpGetCellContextInitialize
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     SeSetSecurityAccessMask
 */

__int64 __fastcall CmpSetKeySecurity(__int64 a1, unsigned int *a2, size_t a3, ULONG_PTR a4, int a5, _DWORD *a6)
{
  char v7; // r12
  char v8; // r15
  char v9; // r13
  _QWORD *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  ULONG_PTR v14; // rdi
  int started; // ebx
  char v16; // r12
  char v17; // di
  char *v18; // r12
  unsigned int *v19; // rcx
  char v20; // r14
  bool v21; // cc
  PPRIVILEGE_SET v22; // rbx
  __int64 v24; // r8
  char v25; // r10
  unsigned __int64 KeyNodeForKcb; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  _QWORD *UnitOfWork; // rax
  char v30; // [rsp+50h] [rbp-B0h]
  char v31; // [rsp+51h] [rbp-AFh]
  char v32; // [rsp+52h] [rbp-AEh]
  unsigned int v33; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v34; // [rsp+58h] [rbp-A8h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+68h] [rbp-98h]
  ACCESS_MASK v36; // [rsp+78h] [rbp-88h] BYREF
  int v37; // [rsp+7Ch] [rbp-84h] BYREF
  char *v38; // [rsp+80h] [rbp-80h] BYREF
  void **v39; // [rsp+88h] [rbp-78h] BYREF
  __int64 v40; // [rsp+90h] [rbp-70h] BYREF
  __int128 v41; // [rsp+98h] [rbp-68h] BYREF
  unsigned int *v42; // [rsp+A8h] [rbp-58h]
  _DWORD *v43; // [rsp+B0h] [rbp-50h]
  ULONG_PTR v44; // [rsp+B8h] [rbp-48h]
  size_t v45; // [rsp+C0h] [rbp-40h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+C8h] [rbp-38h] BYREF
  _KAPC_STATE ApcState; // [rsp+E8h] [rbp-18h] BYREF

  v43 = a6;
  v44 = a4;
  v45 = a3;
  v42 = a2;
  v34 = 0LL;
  WORD1(v34) = -1;
  v33 = 0;
  v7 = 0;
  v39 = 0LL;
  v8 = 0;
  v40 = 0LL;
  v9 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v36 = 0;
  v10 = 0LL;
  v38 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v32 = 0;
  v37 = 0;
  *(_OWORD *)Privileges = 0LL;
  HvpGetCellContextInitialize((__int64)&v40);
  *(_QWORD *)&v41 = &v41;
  *((_QWORD *)&v41 + 1) = &v41;
  SeCaptureSubjectContext(&SubjectContext);
  CmpAttachToRegistryProcess(&ApcState);
  while ( 1 )
  {
    while ( 1 )
    {
      v30 = CmpAcquireShutdownRundown(v12, v11, v13);
      if ( !v30 )
      {
        v16 = 0;
        v17 = 0;
        started = -1073741431;
        goto LABEL_44;
      }
      if ( v7 )
      {
        CmpLockRegistryExclusive();
      }
      else
      {
        CmpLockRegistry();
      }
      v14 = *(_QWORD *)(a1 + 8);
      v31 = 1;
      if ( (*(_DWORD *)(*(_QWORD *)(v14 + 32) + 160LL) & 0x100000) != 0 )
      {
        goto LABEL_56;
      }
      started = CmpStartKcbStackForTopLayerKcb((__int64)&v34, v14);
      if ( started < 0 )
      {
        goto LABEL_42;
      }
      if ( !v7 )
      {
        CmpLockKcbStackTopExclusiveRestShared((__int64)&v34);
        v9 = 1;
      }
      started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
      if ( started < 0 )
      {
        goto LABEL_42;
      }
      if ( *(_QWORD *)(a1 + 56) || *(_QWORD *)(a1 + 64) )
      {
        started = CmpTransSearchAddTransFromKeyBody(a1, &v38);
        if ( started < 0 )
        {
          goto LABEL_42;
        }
        started = CmpPerformKeyBodyDeletionCheck(a1, (__int64)v38);
        if ( started < 0 )
        {
          goto LABEL_42;
        }
      }
      if ( KeGetCurrentThread()->PreviousMode && (*(_DWORD *)(*(_QWORD *)(v14 + 32) + 4112LL) & 0x20) != 0 )
      {
LABEL_56:
        started = -1073741790;
        goto LABEL_42;
      }
      if ( !*(_WORD *)(v14 + 66) || *(_BYTE *)(v14 + 65) || v7 )
      {
        break;
      }
      v7 = 1;
      v32 = 1;
      CmpUnlockKcbStack((__int64)&v34);
      v9 = 0;
      if ( Privileges[1] )
      {
        CmSiFreeMemory(Privileges[1]);
      }
      v34 = 0LL;
      WORD1(v34) = -1;
      *(_OWORD *)Privileges = 0LL;
      CmpUnlockRegistry();
      CmpReleaseShutdownRundown();
    }
    v18 = v38;
    if ( *(_WORD *)(a1 + 4) )
    {
      SeSetSecurityAccessMask(*v42, (int *)&v36);
      started = CmpCheckKcbStackAccess((__int64)&v34, (__int64)v18, v25, v36, 0);
      if ( started < 0 )
      {
        goto LABEL_42;
      }
    }
    if ( *(_WORD *)(v14 + 66) )
    {
      if ( !(unsigned int)CmpGetEffectiveKcbSemantics(v14, 0LL) )
      {
        started = CmpPromoteKey((__int64)&v34, 1, 0);
        if ( started < 0 )
        {
          goto LABEL_42;
        }
        started = CmpPartialPromoteSubkeys((__int64)&v34);
        if ( started < 0 )
        {
          goto LABEL_42;
        }
      }
    }
    if ( v18 )
    {
      break;
    }
    v19 = (unsigned int *)(v14 + 248);
    if ( *(_DWORD *)(v14 + 248) )
    {
      v17 = 0;
      started = CmpSnapshotTxOwnerArray(v19, &v33, &v39);
      if ( started < 0 )
      {
        goto LABEL_42;
      }
      if ( v9 )
      {
        CmpUnlockKcbStack((__int64)&v34);
        v9 = 0;
      }
      CmpCleanupKcbStack((__int64)&v34);
      v34 = 0LL;
      WORD1(v34) = -1;
      *(_OWORD *)Privileges = 0LL;
      CmpUnlockRegistry();
      CmpReleaseShutdownRundown();
      v16 = 0;
      started = CmpRollbackTransactionArray(v33, v39, v28, &v37);
      if ( started < 0 )
      {
        goto LABEL_46;
      }
    }
    else
    {
      if ( !*(_DWORD *)(v14 + 264) )
      {
        goto LABEL_24;
      }
      started = CmpSnapshotTxOwnerArray((unsigned int *)(v14 + 264), &v33, &v39);
      if ( started < 0 )
      {
        goto LABEL_42;
      }
      if ( v9 )
      {
        CmpUnlockKcbStack((__int64)&v34);
        v9 = 0;
      }
      if ( Privileges[1] )
      {
        CmSiFreeMemory(Privileges[1]);
      }
      v34 = 0LL;
      WORD1(v34) = -1;
      *(_OWORD *)Privileges = 0LL;
      CmpUnlockRegistry();
      v31 = 0;
      CmpReleaseShutdownRundown();
      v16 = 0;
      started = CmpRollbackTransactionArray(v33, v39, v24, &v37);
      if ( started < 0 )
      {
        goto LABEL_43;
      }
    }
    v7 = v32;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v14 + 32) + 160LL) & 2) != 0 )
  {
    started = -1072103423;
    goto LABEL_42;
  }
  UnitOfWork = CmpAllocateUnitOfWork();
  v10 = UnitOfWork;
  if ( UnitOfWork )
  {
    CmpTransEnlistUowInKcb(UnitOfWork, v14);
    started = CmpTransEnlistUowInCmTrans(v10, (__int64)v18);
    if ( started >= 0 )
    {
      if ( CmpLockIXLockExclusive(v14 + 248, v10, 0) && CmpLockIXLockExclusive(v14 + 264, v10, 1) )
      {
LABEL_24:
        if ( !v32 )
        {
          HvLockHiveFlusherShared(*(_QWORD *)(v14 + 32));
          v8 = 1;
          CmLockHiveSecurityExclusive(*(_QWORD *)(v14 + 32));
        }
        started = CmpSetSecurityDescriptorInfo(
                    v14,
                    v42,
                    v45,
                    v44,
                    a5,
                    v43,
                    (__int64)v18,
                    (__int64)v10,
                    (__int64 *)&SubjectContext);
        v20 = v8;
        if ( started >= 0 )
        {
          v10 = 0LL;
          if ( v8 )
          {
            CmUnlockHiveSecurity(*(_QWORD *)(v14 + 32));
            v20 = 0;
          }
          if ( *(_WORD *)(v14 + 66) && !(unsigned int)CmpGetEffectiveKcbSemantics(v14, 0LL) )
          {
            KeyNodeForKcb = CmpGetKeyNodeForKcb(v14, (unsigned int *)&v40, v8);
            *(_BYTE *)(KeyNodeForKcb + 13) = *(_BYTE *)(KeyNodeForKcb + 13) & 0xFC | 2;
            v27 = *(_QWORD *)(v14 + 32);
            if ( (*(_BYTE *)(v27 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v27, (__int64)&v40);
            }
            else
            {
              HvpReleaseCellPaged(v27, (unsigned int *)&v40);
            }
            *(_BYTE *)(v14 + 65) = 2;
          }
          if ( v8 )
          {
            HvUnlockHiveFlusherShared(*(_QWORD *)(v14 + 32));
            v8 = 0;
          }
          v21 = SWORD1(v34) < 2;
          _mm_lfence();
          if ( v21 )
          {
            v22 = Privileges[SWORD1(v34) - 1];
          }
          else
          {
            v22 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + SWORD1(v34) - 2);
          }
          CmpReportNotifyHelper((__int64)&v34, *(_QWORD *)&v22[1].Privilege[0].Luid.HighPart, (__int64)v38, 10, &v41);
          if ( *(_QWORD *)&v22[1].Privilege[0].Luid.HighPart != CmpMasterHive )
          {
            CmpReportNotifyHelper((__int64)&v34, CmpMasterHive, (__int64)v38, 10, &v41);
          }
          started = 0;
        }
        if ( v20 )
        {
          CmUnlockHiveSecurity(*(_QWORD *)(v14 + 32));
        }
        if ( v8 )
        {
          HvUnlockHiveFlusherShared(*(_QWORD *)(v14 + 32));
        }
        if ( !v10 )
        {
          goto LABEL_42;
        }
      }
      else
      {
        started = -1072103423;
      }
    }
    CmpRundownUnitOfWork(v10);
    ExFreePoolWithTag(v10, 'wUMC');
    goto LABEL_42;
  }
  started = -1073741670;
LABEL_42:
  v16 = v30;
LABEL_43:
  v17 = v31;
LABEL_44:
  if ( v9 )
  {
    CmpUnlockKcbStack((__int64)&v34);
  }
LABEL_46:
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( v17 )
  {
    CmpUnlockRegistry();
  }
  if ( (__int128 *)v41 != &v41 )
  {
    CmpSignalDeferredPosts((_QWORD **)&v41);
  }
  if ( v16 )
  {
    CmpReleaseShutdownRundown();
  }
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  SeReleaseSubjectContext(&SubjectContext);
  return (unsigned int)started;
}
