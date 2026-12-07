/*
 * XREFs of CmReplaceKey
 * Callers:
 *     NtReplaceKey
 * Callees:
 *     __security_check_cookie
 *     CmpAllocatePool
 *     CmpAttachToRegistryProcess
 *     CmpBecomeActiveFlusherAndReconciler
 *     CmpCmdHiveOpen
 *     CmpCmdRenameHive
 *     CmpDestroyHive
 *     CmpDetachFromRegistryProcess
 *     CmpFinishBeingActiveFlusherAndReconciler
 *     CmpFlushHive
 *     CmpLockRegistry
 *     CmpPreserveSystemHiveData
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     HvLockHiveFlusherExclusive
 *     HvUnlockHiveFlusherExclusive
 *     ZwFlushBuffersFile
 */

__int64 __fastcall CmReplaceKey(ULONG_PTR BugCheckParameter3, __int64 a2, UNICODE_STRING *a3, const void **a4)
{
  ULONG_PTR v6; // rsi
  char v8; // r14
  char v9; // r12
  struct _PRIVILEGE_SET *Pool; // r15
  int v11; // ebx
  char v13[8]; // [rsp+50h] [rbp-B0h] BYREF
  ULONG_PTR v14; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  _KAPC_STATE ApcState; // [rsp+70h] [rbp-90h] BYREF
  const void *ObjectInformation[64]; // [rsp+A0h] [rbp-60h] BYREF

  v13[0] = 0;
  v6 = 0LL;
  v14 = 0LL;
  IoStatusBlock = 0LL;
  v8 = 0;
  v9 = 0;
  memset(&ApcState, 0, sizeof(ApcState));
  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, 0x1B0uLL, 0x33394D43u);
  if ( !Pool )
  {
    v11 = -1073741670;
    goto LABEL_21;
  }
  v11 = CmpCmdHiveOpen(a3, 0, v13, (__int64)&v14, 18415617, 0, 0LL, 0LL, Pool);
  if ( v11 < 0 )
  {
    v6 = v14;
    goto LABEL_21;
  }
  CmpAttachToRegistryProcess(&ApcState);
  v8 = 1;
  CmpLockRegistry();
  HvLockHiveFlusherExclusive(BugCheckParameter3);
  v6 = v14;
  if ( (*(_DWORD *)(BugCheckParameter3 + 160) & 4) != 0 )
  {
    goto LABEL_5;
  }
  if ( (*(_DWORD *)(BugCheckParameter3 + 4112) & 0x20) != 0 )
  {
LABEL_7:
    v11 = -1073741811;
    goto LABEL_18;
  }
  if ( BugCheckParameter3 != qword_140E09B60 || (v11 = CmpPreserveSystemHiveData(BugCheckParameter3, v14), v11 >= 0) )
  {
    HvUnlockHiveFlusherExclusive(BugCheckParameter3);
    CmpUnlockRegistry();
    v11 = CmpFlushHive(v6, 12);
    if ( v11 < 0 )
    {
      goto LABEL_21;
    }
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    v8 = 0;
    CmpBecomeActiveFlusherAndReconciler(BugCheckParameter3);
    v9 = 1;
    CmpLockRegistry();
    HvLockHiveFlusherExclusive(BugCheckParameter3);
    if ( (*(_DWORD *)(BugCheckParameter3 + 160) & 4) != 0 )
    {
LABEL_5:
      v11 = -1073741611;
      goto LABEL_18;
    }
    if ( (*(_DWORD *)(BugCheckParameter3 + 4112) & 0x20) == 0 )
    {
      v11 = CmpCmdRenameHive(*(HANDLE *)(BugCheckParameter3 + 1544), ObjectInformation, a4, 0x200u, 0);
      if ( v11 >= 0 )
      {
        *(_DWORD *)(BugCheckParameter3 + 160) |= 4u;
        v11 = CmpCmdRenameHive(*(HANDLE *)(v6 + 1544), 0LL, ObjectInformation, 0, 0);
        if ( v11 < 0 || (v11 = ZwFlushBuffersFile(*(HANDLE *)(v6 + 1544), &IoStatusBlock), v11 < 0) )
        {
          if ( CmpCmdRenameHive(*(HANDLE *)(BugCheckParameter3 + 1544), 0LL, ObjectInformation, 0, 0) < 0 )
          {
            v11 = -1073741492;
          }
        }
      }
      goto LABEL_18;
    }
    goto LABEL_7;
  }
LABEL_18:
  HvUnlockHiveFlusherExclusive(BugCheckParameter3);
  CmpUnlockRegistry();
  if ( v9 )
  {
    CmpFinishBeingActiveFlusherAndReconciler(BugCheckParameter3);
  }
LABEL_21:
  if ( v6 )
  {
    if ( !v8 )
    {
      CmpAttachToRegistryProcess(&ApcState);
      v8 = 1;
    }
    if ( v11 >= 0 )
    {
      *(_OWORD *)(v6 + 1544) = 0LL;
      *(_OWORD *)(v6 + 1560) = 0LL;
      *(_OWORD *)(v6 + 1576) = 0LL;
    }
    CmpDestroyHive(v6);
  }
  if ( v8 )
  {
    CmpDetachFromRegistryProcess((__int64)&ApcState);
  }
  if ( Pool )
  {
    CmSiFreeMemory(Pool);
  }
  return (unsigned int)v11;
}
