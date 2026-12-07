/*
 * XREFs of CmpLoadKeyCommon
 * Callers:
 *     CmLoadAppKey
 *     CmLoadKey
 * Callees:
 *     __security_check_cookie
 *     CmpAddToHiveFileList
 *     CmpAttachToRegistryProcess
 *     CmpDereferenceKeyControlBlockUnsafe
 *     CmpDestroyHive
 *     CmpDetachFromRegistryProcess
 *     CmpFlushHive
 *     CmpInitCmRM
 *     CmpIsKeyDeletedForKeyBody
 *     CmpJoinClassOfTrust
 *     CmpLinkHiveToMaster
 *     CmpLockHiveListExclusive
 *     CmpLockRegistryFreezeAware
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpRecheckHiveVolumePolicy
 *     CmpReferenceKeyControlBlockUnsafe
 *     CmpSetGlobalQuotaAllowed
 *     CmpTrimHive
 *     CmpUnlockHiveList
 *     CmpUnlockRegistry
 *     CmpVEAddHiveToSIDMappingTable
 *     CmRmFinalizeRecovery
 *     LOCK_HIVE_LOAD
 *     SetFailureLocation
 *     TmEnableCallbacks
 *     UNLOCK_HIVE_LOAD
 */

__int64 __fastcall CmpLoadKeyCommon(
        ULONG_PTR a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        __int64 a5,
        _KEVENT *a6,
        char a7,
        volatile signed __int64 **a8,
        char a9,
        char a10,
        _OWORD *a11)
{
  _DWORD *v11; // r13
  int v15; // r14d
  int v16; // eax
  unsigned int v17; // edi
  volatile signed __int64 *v18; // rdi
  volatile signed __int64 **v19; // r12
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  int v22; // eax
  int v23; // eax
  int v24; // r9d
  __int64 v26; // rcx
  int v27; // [rsp+20h] [rbp-99h]
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp-51h] BYREF
  volatile signed __int64 **v30; // [rsp+70h] [rbp-49h]
  PRKEVENT Event; // [rsp+78h] [rbp-41h]
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-39h] BYREF

  *(_DWORD *)(a1 + 160) |= 0x20u;
  v11 = 0LL;
  BugCheckParameter2 = 0LL;
  Event = a6;
  v30 = a8;
  memset(&ApcState, 0, sizeof(ApcState));
  *(_QWORD *)(a1 + 4168) = KeGetCurrentThread();
  v15 = a3 & 0x10;
  if ( (a3 & 0x10) != 0 )
  {
    v22 = *(_DWORD *)(a1 + 4112) | 0x20;
    *(_DWORD *)(a1 + 4112) = v22;
    if ( (a3 & 0x20) != 0 )
    {
      *(_DWORD *)(a1 + 4112) = v22 | 0x40;
    }
  }
  *(_DWORD *)(a1 + 4112) |= 1u;
  LOCK_HIVE_LOAD();
  CmpLockRegistryFreezeAware(1);
  if ( a4 && !v15 )
  {
    if ( CmpIsKeyDeletedForKeyBody(a4, 0LL) )
    {
      v17 = -1073741444;
      v27 = 16;
      goto LABEL_16;
    }
    v23 = CmpJoinClassOfTrust(a1, *(_QWORD *)(*(_QWORD *)(a4 + 8) + 32LL), a7);
    v17 = v23;
    if ( v23 < 0 )
    {
      v27 = 32;
      goto LABEL_18;
    }
    v23 = CmpVEAddHiveToSIDMappingTable(a1, a2);
    v17 = v23;
    if ( v23 < 0 )
    {
      v27 = 48;
      goto LABEL_18;
    }
  }
  if ( a5 )
  {
    v23 = CmpPerformKeyBodyDeletionCheck(a5, 0LL);
    v17 = v23;
    if ( v23 < 0 )
    {
      v27 = 64;
LABEL_18:
      v24 = v23;
      goto LABEL_19;
    }
    v11 = *(_DWORD **)(a5 + 8);
    if ( (v11[46] & 0x40000) == 0 )
    {
      v17 = -1073741811;
      v27 = 80;
LABEL_16:
      v24 = v17;
LABEL_19:
      SetFailureLocation((__int64)a11, 0, 29, v24, v27);
      goto LABEL_20;
    }
  }
  CmpUnlockRegistry();
  v16 = CmpLinkHiveToMaster(
          *(unsigned __int16 **)(a2 + 16),
          *(_QWORD *)(a2 + 8),
          a1,
          a9,
          0x200u,
          v15 != 0,
          Event,
          *(_QWORD *)(a2 + 32),
          v11,
          (__int64)&BugCheckParameter2,
          0,
          a11);
  v17 = v16;
  if ( v16 < 0 )
  {
    SetFailureLocation((__int64)a11, 0, 29, v16, 96);
    CmpLockRegistryFreezeAware(1);
LABEL_20:
    CmpUnlockRegistry();
    UNLOCK_HIVE_LOAD();
    if ( a1 )
    {
      CmpAttachToRegistryProcess(&ApcState);
      CmpDestroyHive(a1);
      CmpDetachFromRegistryProcess((__int64)&ApcState);
    }
    goto LABEL_22;
  }
  v18 = (volatile signed __int64 *)BugCheckParameter2;
  if ( (a3 & 0x800) != 0 )
  {
    CmpReferenceKeyControlBlockUnsafe((volatile signed __int64 *)BugCheckParameter2);
    v19 = v30;
    *v30 = v18;
  }
  else
  {
    v19 = v30;
  }
  CmpLockRegistryFreezeAware(1);
  if ( v15 )
  {
    CmpReferenceKeyControlBlockUnsafe(*(volatile signed __int64 **)(a1 + 2936));
    *v19 = *(volatile signed __int64 **)(a1 + 2936);
  }
  CmpLockHiveListExclusive();
  v20 = (_QWORD *)qword_140FDAD30;
  v21 = (_QWORD *)(a1 + 1608);
  if ( *(__int64 **)qword_140FDAD30 != &CmpHiveListHead )
  {
    __fastfail(3u);
  }
  *v21 = &CmpHiveListHead;
  *(_QWORD *)(a1 + 1616) = v20;
  *v20 = v21;
  qword_140FDAD30 = a1 + 1608;
  CmpUnlockHiveList();
  CmpUnlockRegistry();
  CmpAttachToRegistryProcess(&ApcState);
  CmpRecheckHiveVolumePolicy(a1);
  CmpDetachFromRegistryProcess((__int64)&ApcState);
  CmpDereferenceKeyControlBlockUnsafe(v18);
  UNLOCK_HIVE_LOAD();
  if ( (a3 & 0x110) == 0 )
  {
    CmpInitCmRM((LARGE_INTEGER *)a1, a10);
    *(_DWORD *)(a1 + 4112) |= 8u;
  }
  if ( a9 )
  {
    CmpAttachToRegistryProcess(&ApcState);
    CmpFlushHive(a1, 4);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  if ( !v15 )
  {
    CmpAddToHiveFileList(a1);
  }
  v26 = *(_QWORD *)(a1 + 4152);
  if ( v26 )
  {
    TmEnableCallbacks(*(PKRESOURCEMANAGER *)(v26 + 56), CmKtmNotification, *(PVOID *)(a1 + 4152));
    CmRmFinalizeRecovery(*(_QWORD *)(a1 + 4152));
  }
  CmpTrimHive((_DWORD *)a1);
  LOCK_HIVE_LOAD();
  *(_DWORD *)(a1 + 160) &= ~0x20u;
  *(_QWORD *)(a1 + 4168) = 0LL;
  UNLOCK_HIVE_LOAD();
  v17 = 0;
LABEL_22:
  if ( !CmpProfileLoaded && !CmpWasSetupBoot )
  {
    CmpProfileLoaded = 1;
    CmpSetGlobalQuotaAllowed();
  }
  return v17;
}
