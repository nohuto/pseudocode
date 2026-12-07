/*
 * XREFs of CmpPerformUnloadKey
 * Callers:
 *     CmUnloadKey
 * Callees:
 *     __security_check_cookie
 *     CmObliterateRMTxArray
 *     CmpAttachToRegistryProcess
 *     CmpCleanupRollbackPacket
 *     CmpCompleteUnloadKey
 *     CmpDetachFromRegistryProcess
 *     CmpDoesKeyHaveOpenSubkeys
 *     CmpDrainDelayDerefContext
 *     CmpFlushNotifiesOnKeyBodyList
 *     CmpFreezeHive
 *     CmpInitializeDelayDerefContext
 *     CmpInvalidateSubtree
 *     CmpLockRegistryFreezeAware
 *     CmpLogTransactionAbortedWithChildName
 *     CmpLogUnsupportedOperation
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPostNotify
 *     CmpPrepareForSubtreeInvalidation
 *     CmpReportNotifyHelper
 *     CmpRollbackLightWeightTransaction
 *     CmpSignalDeferredPosts
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTransDereferenceTransaction
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnfreezeHive
 *     CmpUnlockRegistry
 *     CmShutdownCmRM
 *     CmSiFreeMemory
 *     CmSnapshotRMTxArray
 *     ExFreePoolWithTag
 *     ExfUnblockPushLock
 *     ExWaitForRundownProtectionRelease
 *     LOCK_HIVE_LOAD
 *     ObfDereferenceObject
 *     SeReleaseSubjectContext
 *     TmRollbackEnlistment
 *     UNLOCK_HIVE_LOAD
 *     ZwClose
 */

__int64 __fastcall CmpPerformUnloadKey(__int64 a1, char a2, char a3, void *a4)
{
  char v5; // bl
  ULONG_PTR v8; // rsi
  __int64 v9; // r13
  int v10; // edi
  bool v11; // cc
  PPRIVILEGE_SET v12; // rbx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  char *v16; // rbx
  __int64 v17; // rcx
  bool v18; // zf
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // r9
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // r15
  __int64 v28; // r9
  __int64 v29; // r15
  __int64 v30; // rax
  void *v31; // rdi
  __int64 v32; // rax
  void *v33; // rbx
  __int64 v34; // r15
  __int64 v35; // rbx
  int v36; // r14d
  __int64 v37; // rbx
  int v38; // r14d
  __int64 v39; // rbx
  int v40; // r14d
  signed __int32 v41[8]; // [rsp+0h] [rbp-B9h] BYREF
  char v42; // [rsp+40h] [rbp-79h]
  int v43; // [rsp+44h] [rbp-75h] BYREF
  char v44; // [rsp+48h] [rbp-71h]
  __int128 v45; // [rsp+50h] [rbp-69h] BYREF
  __int128 v46; // [rsp+60h] [rbp-59h] BYREF
  __int128 v47; // [rsp+70h] [rbp-49h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+80h] [rbp-39h]
  __int128 v49; // [rsp+90h] [rbp-29h] BYREF
  void *v50; // [rsp+A0h] [rbp-19h]
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-11h] BYREF

  v50 = a4;
  *((_QWORD *)&v46 + 1) = &v46;
  v5 = 0;
  *(_QWORD *)&v46 = &v46;
  v42 = 0;
  v47 = 0LL;
  WORD1(v47) = -1;
  memset(&ApcState, 0, sizeof(ApcState));
  v49 = 0LL;
  v45 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  CmpInitializeDelayDerefContext(&v49);
  LOCK_HIVE_LOAD();
  CmpLockRegistryFreezeAware(1);
  v8 = *(_QWORD *)(a1 + 8);
  v43 = 6;
  v9 = *(_QWORD *)(v8 + 32);
  if ( (*(_DWORD *)(v8 + 8) & 0x80u) != 0 )
  {
    v10 = -1073741790;
    goto LABEL_41;
  }
  v10 = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
  if ( v10 < 0 )
  {
    goto LABEL_41;
  }
  if ( (*(_DWORD *)(v8 + 8) & 0x40000) != 0 )
  {
    v10 = -1073740763;
    goto LABEL_41;
  }
  if ( *(_BYTE *)(v9 + 2944) && ((a2 & 1) == 0 || (*(_DWORD *)(v9 + 4112) & 0x20) == 0) )
  {
    v10 = -1073741431;
    goto LABEL_41;
  }
  if ( (int)CmpStartKcbStackForTopLayerKcb((__int64)&v47, v8) < 0 )
  {
    v10 = -1073741670;
    goto LABEL_41;
  }
  v11 = SWORD1(v47) < 2;
  _mm_lfence();
  if ( v11 )
  {
    v12 = Privileges[SWORD1(v47) - 1];
  }
  else
  {
    v12 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + SWORD1(v47) - 2);
  }
  CmpReportNotifyHelper((__int64)&v47, *(_QWORD *)&v12[1].Privilege[0].Luid.HighPart, 0LL, 4, &v46);
  v14 = CmpMasterHive;
  if ( *(_QWORD *)&v12[1].Privilege[0].Luid.HighPart != CmpMasterHive )
  {
    CmpReportNotifyHelper((__int64)&v47, CmpMasterHive, 0LL, 4, &v46);
  }
  v15 = *(_QWORD *)(a1 + 16);
  if ( v15 )
  {
    if ( *(_QWORD *)(v15 + 16) != v15 + 16 )
    {
      CmpPostNotify(v15, v14, v13, 0x10Bu, 0, 0LL, &v46);
    }
    v16 = *(char **)(a1 + 16);
    if ( v16 )
    {
      SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v16 + 56));
      **((_QWORD **)v16 + 1) = *(_QWORD *)v16;
      if ( *(_QWORD *)v16 )
      {
        *(_QWORD *)(*(_QWORD *)v16 + 8LL) = *((_QWORD *)v16 + 1);
      }
      *(_QWORD *)(a1 + 16) = 0LL;
      ExFreePoolWithTag(v16, 0);
    }
  }
  v17 = *(_QWORD *)(v8 + 32);
  if ( v17 == CmpMasterHive || (*(_DWORD *)(v8 + 184) & 0x40000) == 0 )
  {
    v10 = -1073741811;
    goto LABEL_40;
  }
  if ( (*(_DWORD *)(v17 + 4112) & 4) != 0 )
  {
    v10 = -1073741790;
    goto LABEL_40;
  }
  if ( (a2 & 1) == 0 )
  {
    if ( !CmpDoesKeyHaveOpenSubkeys(v8) && *(_QWORD *)v8 == 2LL )
    {
LABEL_23:
      *(_DWORD *)(v8 + 8) |= 0x40000u;
      v18 = *(_BYTE *)(v9 + 2944) == 1;
      v42 = 1;
      if ( v18 )
      {
        CmpUnfreezeHive(v9);
        ++CmpActiveAppHiveUnloadCount;
      }
      CmpDrainDelayDerefContext(&v49, 0);
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      _InterlockedIncrement(&CmpActiveHiveRundownCount);
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)(v9 + 1640));
      _InterlockedExchange64((volatile __int64 *)(v9 + 1640), 1LL);
      LOCK_HIVE_LOAD();
      CmpLockRegistryFreezeAware(1);
      v19 = *(_QWORD *)(v9 + 4152);
      v43 = 6;
      if ( !v19 )
      {
        goto LABEL_26;
      }
      v10 = CmSnapshotRMTxArray(v19, (unsigned int *)&v45);
      if ( v10 < 0 )
      {
LABEL_40:
        v5 = v42;
        goto LABEL_41;
      }
      CmpLogTransactionAbortedWithChildName(v8, 0LL, 9, v28, v45);
      CmpUnlockRegistry();
      UNLOCK_HIVE_LOAD();
      v43 = 0;
      v10 = 0;
      v29 = 0LL;
      v44 = 0;
      if ( !(_DWORD)v45 )
      {
LABEL_53:
        if ( v10 >= 0 )
        {
          CmpCleanupRollbackPacket((__int64)&v45);
          v45 = 0LL;
          if ( v44 )
          {
            CmObliterateRMTxArray(*(_QWORD *)(v9 + 4152));
          }
          LOCK_HIVE_LOAD();
          v30 = *(_QWORD *)(v9 + 4152);
          v31 = 0LL;
          if ( v30 && *(_DWORD *)(v30 + 64) == 1 )
          {
            v31 = *(void **)(v30 + 48);
            *(_QWORD *)(v30 + 48) = 0LL;
          }
          v32 = *(_QWORD *)(v9 + 4152);
          v33 = 0LL;
          if ( v32 && *(_DWORD *)(v32 + 64) == 1 )
          {
            v33 = *(void **)(v32 + 32);
            *(_QWORD *)(v32 + 32) = 0LL;
          }
          UNLOCK_HIVE_LOAD();
          if ( v31 )
          {
            ZwClose(v31);
          }
          if ( v33 )
          {
            ZwClose(v33);
          }
          LOCK_HIVE_LOAD();
          CmShutdownCmRM(*(_QWORD *)(v9 + 4152), 1);
          CmpLockRegistryFreezeAware(1);
          v43 = 6;
LABEL_26:
          CmpAttachToRegistryProcess(&ApcState);
          CmpCompleteUnloadKey(v8, v20, &v43);
          CmpDetachFromRegistryProcess((__int64)&ApcState);
          v10 = 0;
LABEL_27:
          if ( _InterlockedExchangeAdd(&CmpActiveHiveRundownCount, 0xFFFFFFFF) == 1 )
          {
            _InterlockedOr(v41, 0);
            if ( CmpActiveHiveRundownEvent )
            {
              ExfUnblockPushLock((__int64)&CmpActiveHiveRundownEvent, 0LL);
            }
          }
          goto LABEL_30;
        }
        goto LABEL_40;
      }
      while ( 1 )
      {
        v39 = *(_QWORD *)(*((_QWORD *)&v45 + 1) + 8 * v29);
        if ( v39 )
        {
          break;
        }
LABEL_129:
        v29 = (unsigned int)(v29 + 1);
        if ( (unsigned int)v29 >= (unsigned int)v45 )
        {
          goto LABEL_53;
        }
      }
      if ( (v39 & 1) != 0 )
      {
        v40 = CmpRollbackLightWeightTransaction(v39 & 0xFFFFFFFFFFFFFFFEuLL);
        if ( v40 >= 0 )
        {
          CmpTransDereferenceTransaction(v39);
          *(_QWORD *)(*((_QWORD *)&v45 + 1) + 8 * v29) = 0LL;
LABEL_126:
          if ( v10 >= 0 && v40 < 0 )
          {
            v10 = v40;
          }
          goto LABEL_129;
        }
      }
      else
      {
        v40 = TmRollbackEnlistment(*(PKENLISTMENT *)(*((_QWORD *)&v45 + 1) + 8 * v29), 0LL);
        if ( v40 >= 0 )
        {
          ObfDereferenceObject((PVOID)v39);
          *(_QWORD *)(*((_QWORD *)&v45 + 1) + 8 * v29) = 0LL;
          goto LABEL_126;
        }
      }
      if ( v40 == -1072103403 || v40 == -1072103405 || v40 == -1072103402 )
      {
        v40 = 0;
        v44 = 1;
      }
      goto LABEL_126;
    }
    if ( a3 )
    {
      v10 = CmpFreezeHive(v8, v50);
      if ( v10 >= 0 )
      {
        v10 = 259;
        goto LABEL_30;
      }
      goto LABEL_40;
    }
LABEL_64:
    v10 = -1073741535;
    goto LABEL_40;
  }
  v22 = *(_QWORD *)(v8 + 192);
  if ( v22 && *(_QWORD *)(v22 + 32) != v22 + 32 )
  {
    CmpLogUnsupportedOperation(3u);
    goto LABEL_64;
  }
  v23 = CmpTryAcquireKcbIXLocks(v8, 1, v13, (unsigned int *)&v45);
  v10 = v23;
  if ( v23 != -1073741267 )
  {
    if ( v23 < 0 )
    {
      goto LABEL_40;
    }
    v25 = CmpPrepareForSubtreeInvalidation(v8, 0, (__int64)&v45);
    v10 = v25;
    if ( v25 != -1073741267 )
    {
      if ( v25 < 0 )
      {
        goto LABEL_40;
      }
      CmpInvalidateSubtree(v8, 1u, 1u, (__int64)&v49, 0LL);
      CmpFlushNotifiesOnKeyBodyList(v8, 1LL, (__int64)&v49, 1);
      goto LABEL_23;
    }
    CmpLogTransactionAbortedWithChildName(v8, 0LL, 10, v26, v45);
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    v43 = 0;
    v10 = 0;
    v27 = 0LL;
    if ( !(_DWORD)v45 )
    {
LABEL_49:
      if ( v10 >= 0 )
      {
        v10 = -1073741267;
      }
      goto LABEL_40;
    }
    while ( 1 )
    {
      v37 = *(_QWORD *)(*((_QWORD *)&v45 + 1) + 8 * v27);
      if ( v37 )
      {
        break;
      }
LABEL_118:
      v27 = (unsigned int)(v27 + 1);
      if ( (unsigned int)v27 >= (unsigned int)v45 )
      {
        goto LABEL_49;
      }
    }
    if ( (v37 & 1) != 0 )
    {
      v38 = CmpRollbackLightWeightTransaction(v37 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( v38 >= 0 )
      {
        CmpTransDereferenceTransaction(v37);
        *(_QWORD *)(*((_QWORD *)&v45 + 1) + 8 * v27) = 0LL;
LABEL_115:
        if ( v10 >= 0 && v38 < 0 )
        {
          v10 = v38;
        }
        goto LABEL_118;
      }
    }
    else
    {
      v38 = TmRollbackEnlistment(*(PKENLISTMENT *)(*((_QWORD *)&v45 + 1) + 8 * v27), 0LL);
      if ( v38 >= 0 )
      {
        ObfDereferenceObject((PVOID)v37);
        *(_QWORD *)(*((_QWORD *)&v45 + 1) + 8 * v27) = 0LL;
        goto LABEL_115;
      }
    }
    if ( v38 == -1072103403 || v38 == -1072103405 || v38 == -1072103402 )
    {
      v38 = 0;
    }
    goto LABEL_115;
  }
  CmpLogTransactionAbortedWithChildName(v8, 0LL, 10, v24, v45);
  CmpUnlockRegistry();
  UNLOCK_HIVE_LOAD();
  v43 = 0;
  v10 = 0;
  v34 = 0LL;
  if ( (_DWORD)v45 )
  {
    while ( 1 )
    {
      v35 = *(_QWORD *)(*((_QWORD *)&v45 + 1) + 8 * v34);
      if ( v35 )
      {
        break;
      }
LABEL_107:
      v34 = (unsigned int)(v34 + 1);
      if ( (unsigned int)v34 >= (unsigned int)v45 )
      {
        goto LABEL_66;
      }
    }
    if ( (v35 & 1) != 0 )
    {
      v36 = CmpRollbackLightWeightTransaction(v35 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( v36 >= 0 )
      {
        CmpTransDereferenceTransaction(v35);
        *(_QWORD *)(*((_QWORD *)&v45 + 1) + 8 * v34) = 0LL;
LABEL_104:
        if ( v10 >= 0 && v36 < 0 )
        {
          v10 = v36;
        }
        goto LABEL_107;
      }
    }
    else
    {
      v36 = TmRollbackEnlistment(*(PKENLISTMENT *)(*((_QWORD *)&v45 + 1) + 8 * v34), 0LL);
      if ( v36 >= 0 )
      {
        ObfDereferenceObject((PVOID)v35);
        *(_QWORD *)(*((_QWORD *)&v45 + 1) + 8 * v34) = 0LL;
        goto LABEL_104;
      }
    }
    if ( v36 == -1072103403 || v36 == -1072103405 || v36 == -1072103402 )
    {
      v36 = 0;
    }
    goto LABEL_104;
  }
LABEL_66:
  v5 = v42;
  if ( v10 >= 0 )
  {
    v10 = -1073741267;
  }
LABEL_41:
  if ( (v43 & 4) == 0 )
  {
    LOCK_HIVE_LOAD();
    v43 |= 4u;
  }
  if ( (v43 & 2) == 0 )
  {
    CmpLockRegistryFreezeAware(1);
    v43 |= 2u;
  }
  if ( v5 )
  {
    _InterlockedExchange64((volatile __int64 *)(v9 + 1640), 0LL);
    *(_DWORD *)(v8 + 8) &= ~0x40000u;
    goto LABEL_27;
  }
LABEL_30:
  if ( (v43 & 2) != 0 )
  {
    CmpUnlockRegistry();
  }
  if ( (v43 & 4) != 0 )
  {
    UNLOCK_HIVE_LOAD();
  }
  if ( (__int128 *)v46 != &v46 )
  {
    CmpSignalDeferredPosts((_QWORD **)&v46);
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  CmpCleanupRollbackPacket((__int64)&v45);
  return (unsigned int)v10;
}
