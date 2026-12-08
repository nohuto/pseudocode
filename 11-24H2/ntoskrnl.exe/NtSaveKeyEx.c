/*
 * XREFs of NtSaveKeyEx
 * Callers:
 *     NtSaveKey
 * Callees:
 *     __security_check_cookie
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmDumpKeyToFile
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacksEx
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmPostCallbackNotificationEx
 *     CmpReleaseShutdownRundown
 *     CmSaveKey
 *     IoConvertFileHandleToKernelHandle
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 *     ZwClose
 */

NTSTATUS NtSaveKeyEx(HANDLE KeyHandle, HANDLE FileHandle, ULONG Format)
{
  KPROCESSOR_MODE PreviousMode; // r15
  NTSTATUS v7; // ebx
  __int64 v8; // r8
  NTSTATUS v9; // eax
  HANDLE v10; // rdi
  struct _KTHREAD *CurrentThread; // rax
  PVOID v13; // rsi
  int v14; // eax
  unsigned int v15; // eax
  int v16; // r8d
  unsigned int v17; // ebx
  HANDLE Handle; // [rsp+40h] [rbp-79h] BYREF
  PVOID Object; // [rsp+48h] [rbp-71h] BYREF
  _QWORD v20[2]; // [rsp+50h] [rbp-69h] BYREF
  __int128 v21; // [rsp+60h] [rbp-59h] BYREF
  __int64 v22; // [rsp+70h] [rbp-49h]
  __int128 v23; // [rsp+78h] [rbp-41h] BYREF
  __int128 v24; // [rsp+88h] [rbp-31h]
  __int128 v25; // [rsp+98h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-11h] BYREF

  Object = 0LL;
  Handle = 0LL;
  v22 = 0LL;
  v20[1] = v20;
  v20[0] = v20;
  v21 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v21);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !CmpAcquireShutdownRundown() )
  {
    v7 = STATUS_TOO_LATE;
    goto LABEL_10;
  }
  v7 = CmCheckNoTxContext();
  if ( v7 >= 0 )
  {
    if ( SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      if ( ((Format - 1) & 0xFFFFFFFC) == 0 && Format != 3 )
      {
        if ( PreviousMode == 1 )
        {
          v9 = IoConvertFileHandleToKernelHandle(FileHandle, 1, 2, 0, &Handle);
          v10 = Handle;
          v7 = v9;
          if ( v9 < 0 )
          {
LABEL_8:
            if ( v10 && v10 != FileHandle )
            {
              ZwClose(v10);
            }
            goto LABEL_9;
          }
        }
        else
        {
          v10 = FileHandle;
          Handle = FileHandle;
        }
        v7 = CmObReferenceObjectByHandle(KeyHandle, 0, v8, PreviousMode, &Object, 0LL);
        if ( v7 < 0 )
        {
          v13 = Object;
        }
        else
        {
          CurrentThread = KeGetCurrentThread();
          v13 = Object;
          v10 = Handle;
          --CurrentThread->KernelApcDisable;
          if ( !CmpCallBackCount
            || CmpIsRegistryLockAcquired()
            || (*(_QWORD *)&v23 = v13,
                *((_QWORD *)&v23 + 1) = v10,
                LODWORD(v24) = Format,
                v14 = CmpCallCallBacksEx(43, &v23, 0LL, 1, 44, 0LL, (__int64)v20),
                v14 >= 0) )
          {
            CmpAttachToRegistryProcess(&ApcState);
            if ( Format == 4 )
            {
              v15 = CmDumpKeyToFile((__int64)v13, PreviousMode, v10);
            }
            else
            {
              v16 = 5;
              if ( Format != 2 )
              {
                v16 = 3;
              }
              v15 = CmSaveKey((__int64)v13, (__int64)v10, v16, PreviousMode);
            }
            v17 = v15;
            CmpDetachFromRegistryProcess((__int64)&ApcState);
            v7 = CmPostCallbackNotificationEx(44, (__int64)v13, v17, (__int64)&v23, 0LL, v20);
          }
          else
          {
            v7 = 0;
            if ( v14 != -1073740541 )
            {
              v7 = v14;
            }
          }
          KeLeaveCriticalRegion();
        }
        if ( v13 )
        {
          ObfDereferenceObject(v13);
        }
        goto LABEL_8;
      }
      v7 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      v7 = STATUS_PRIVILEGE_NOT_HELD;
    }
  }
LABEL_9:
  CmpReleaseShutdownRundown();
LABEL_10:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v21);
  return v7;
}
