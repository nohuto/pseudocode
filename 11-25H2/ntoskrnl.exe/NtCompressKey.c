/*
 * XREFs of NtCompressKey
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpIsWriteQueueActive
 *     CmpLockRegistryExclusive
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpReleaseShutdownRundown
 *     CmpUnlockRegistry
 *     CmpWaitOnHiveWriteQueue
 *     HvLockHiveFlusherExclusive
 *     HvMarkBaseBlockDirty
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtCompressKey(HANDLE KeyHandle)
{
  NTSTATUS v2; // ebx
  KPROCESSOR_MODE PreviousMode; // bl
  __int64 v4; // r8
  int v5; // r14d
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // rdi
  __int64 v11; // r8
  _QWORD *v12; // rbx
  ULONG_PTR v13; // rsi
  __int64 v14; // rcx
  unsigned int v15; // eax
  PVOID Object; // [rsp+30h] [rbp-19h] BYREF
  __int128 v18; // [rsp+38h] [rbp-11h] BYREF
  __int64 v19; // [rsp+48h] [rbp-1h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp+7h] BYREF

  Object = 0LL;
  v19 = 0LL;
  v18 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v18);
  v2 = CmCheckNoTxContext();
  if ( v2 >= 0 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      v5 = (unsigned __int8)KeyHandle & 3;
      v6 = CmObReferenceObjectByHandle(KeyHandle, 0x20006u, v4, PreviousMode, &Object, 0LL);
      v10 = Object;
      v2 = v6;
      if ( v6 >= 0 )
      {
        if ( (unsigned __int8)CmpAcquireShutdownRundown(v8, v7, v9) )
        {
          while ( 1 )
          {
            CmpLockRegistryExclusive();
            v2 = CmpPerformKeyBodyDeletionCheck((__int64)v10, 0LL);
            if ( v2 < 0 )
            {
              break;
            }
            v11 = v10[1];
            v12 = *(_QWORD **)(v11 + 32);
            if ( *(_DWORD *)(v11 + 40) != *(_DWORD *)(v12[8] + 36LL) )
            {
              v2 = STATUS_INVALID_PARAMETER;
              break;
            }
            v13 = (ULONG_PTR)(v12 + 526);
            if ( !CmpIsWriteQueueActive(v12 + 526) )
            {
              v13 = (ULONG_PTR)(v12 + 524);
              if ( !CmpIsWriteQueueActive(v12 + 524) )
              {
                CmpAttachToRegistryProcess(&ApcState);
                v14 = *(_QWORD *)(v10[1] + 32LL);
                if ( v14 == CmpMasterHive || !*(_QWORD *)(v14 + 1544) || (*(_DWORD *)(v14 + 160) & 0x8003) != 0 )
                {
                  v2 = STATUS_INVALID_PARAMETER;
                }
                else
                {
                  v15 = 0;
                  if ( v5 != 3 )
                  {
                    v15 = v5;
                  }
                  *(_QWORD *)(*(_QWORD *)(v14 + 64) + 168LL) = v15;
                  HvMarkBaseBlockDirty(v14);
                  v2 = 0;
                }
                CmpDetachFromRegistryProcess((__int64)&ApcState);
                break;
              }
            }
            HvLockHiveFlusherExclusive((__int64)v12);
            CmpWaitOnHiveWriteQueue((__int64)v12, v13);
          }
          CmpUnlockRegistry();
          CmpReleaseShutdownRundown();
        }
        else
        {
          v2 = STATUS_TOO_LATE;
        }
      }
      if ( v10 )
      {
        ObfDereferenceObject(v10);
      }
    }
    else
    {
      v2 = STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v18);
  return v2;
}
