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
  _QWORD *v7; // rdi
  __int64 v8; // r8
  _QWORD *v9; // rbx
  ULONG_PTR v10; // rsi
  __int64 v11; // rcx
  unsigned int v12; // eax
  PVOID Object; // [rsp+30h] [rbp-19h] BYREF
  __int128 v15; // [rsp+38h] [rbp-11h] BYREF
  __int64 v16; // [rsp+48h] [rbp-1h]
  _KAPC_STATE ApcState; // [rsp+50h] [rbp+7h] BYREF

  Object = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v15);
  v2 = CmCheckNoTxContext();
  if ( v2 >= 0 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      v5 = (unsigned __int8)KeyHandle & 3;
      v6 = CmObReferenceObjectByHandle(KeyHandle, 0x20006u, v4, PreviousMode, &Object, 0LL);
      v7 = Object;
      v2 = v6;
      if ( v6 >= 0 )
      {
        if ( CmpAcquireShutdownRundown() )
        {
          while ( 1 )
          {
            CmpLockRegistryExclusive();
            v2 = CmpPerformKeyBodyDeletionCheck((__int64)v7, 0LL);
            if ( v2 < 0 )
            {
              break;
            }
            v8 = v7[1];
            v9 = *(_QWORD **)(v8 + 32);
            if ( *(_DWORD *)(v8 + 40) != *(_DWORD *)(v9[8] + 36LL) )
            {
              v2 = STATUS_INVALID_PARAMETER;
              break;
            }
            v10 = (ULONG_PTR)(v9 + 526);
            if ( !CmpIsWriteQueueActive(v9 + 526) )
            {
              v10 = (ULONG_PTR)(v9 + 524);
              if ( !CmpIsWriteQueueActive(v9 + 524) )
              {
                CmpAttachToRegistryProcess(&ApcState);
                v11 = *(_QWORD *)(v7[1] + 32LL);
                if ( v11 == CmpMasterHive || !*(_QWORD *)(v11 + 1544) || (*(_DWORD *)(v11 + 160) & 0x8003) != 0 )
                {
                  v2 = STATUS_INVALID_PARAMETER;
                }
                else
                {
                  v12 = 0;
                  if ( v5 != 3 )
                  {
                    v12 = v5;
                  }
                  *(_QWORD *)(*(_QWORD *)(v11 + 64) + 168LL) = v12;
                  HvMarkBaseBlockDirty(v11);
                  v2 = 0;
                }
                CmpDetachFromRegistryProcess((__int64)&ApcState);
                break;
              }
            }
            HvLockHiveFlusherExclusive((__int64)v9);
            CmpWaitOnHiveWriteQueue((__int64)v9, v10);
          }
          CmpUnlockRegistry();
          CmpReleaseShutdownRundown();
        }
        else
        {
          v2 = STATUS_TOO_LATE;
        }
      }
      if ( v7 )
      {
        ObfDereferenceObject(v7);
      }
    }
    else
    {
      v2 = STATUS_PRIVILEGE_NOT_HELD;
    }
  }
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v15);
  return v2;
}
