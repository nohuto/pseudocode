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
  struct _KTHREAD *CurrentThread; // rcx
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v8; // rdx
  __int64 v9; // r8
  NTSTATUS v10; // ebx
  __int64 v11; // r8
  NTSTATUS v12; // eax
  HANDLE v13; // rdi
  struct _KTHREAD *v15; // rax
  PVOID v16; // rsi
  int v17; // eax
  unsigned int v18; // eax
  int v19; // r8d
  unsigned int v20; // ebx
  HANDLE Handle; // [rsp+40h] [rbp-79h] BYREF
  PVOID Object; // [rsp+48h] [rbp-71h] BYREF
  _QWORD v23[2]; // [rsp+50h] [rbp-69h] BYREF
  __int128 v24; // [rsp+60h] [rbp-59h] BYREF
  __int64 v25; // [rsp+70h] [rbp-49h]
  __int128 v26; // [rsp+78h] [rbp-41h] BYREF
  __int128 v27; // [rsp+88h] [rbp-31h]
  __int128 v28; // [rsp+98h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-11h] BYREF

  Object = 0LL;
  Handle = 0LL;
  v25 = 0LL;
  v23[1] = v23;
  v23[0] = v23;
  v24 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v24);
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( !(unsigned __int8)CmpAcquireShutdownRundown(CurrentThread, v8, v9) )
  {
    v10 = STATUS_TOO_LATE;
    goto LABEL_10;
  }
  v10 = CmCheckNoTxContext();
  if ( v10 >= 0 )
  {
    if ( SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      if ( ((Format - 1) & 0xFFFFFFFC) == 0 && Format != 3 )
      {
        if ( PreviousMode == 1 )
        {
          v12 = IoConvertFileHandleToKernelHandle(FileHandle, 1, 2, 0, &Handle);
          v13 = Handle;
          v10 = v12;
          if ( v12 < 0 )
          {
LABEL_8:
            if ( v13 && v13 != FileHandle )
            {
              ZwClose(v13);
            }
            goto LABEL_9;
          }
        }
        else
        {
          v13 = FileHandle;
          Handle = FileHandle;
        }
        v10 = CmObReferenceObjectByHandle(KeyHandle, 0, v11, PreviousMode, &Object, 0LL);
        if ( v10 < 0 )
        {
          v16 = Object;
        }
        else
        {
          v15 = KeGetCurrentThread();
          v16 = Object;
          v13 = Handle;
          --v15->KernelApcDisable;
          if ( !CmpCallBackCount
            || CmpIsRegistryLockAcquired()
            || (*(_QWORD *)&v26 = v16,
                *((_QWORD *)&v26 + 1) = v13,
                LODWORD(v27) = Format,
                v17 = CmpCallCallBacksEx(43, &v26, 0LL, 1, 44, 0LL, (__int64)v23),
                v17 >= 0) )
          {
            CmpAttachToRegistryProcess(&ApcState);
            if ( Format == 4 )
            {
              v18 = CmDumpKeyToFile((__int64)v16, PreviousMode, v13);
            }
            else
            {
              v19 = 5;
              if ( Format != 2 )
              {
                v19 = 3;
              }
              v18 = CmSaveKey((__int64)v16, (__int64)v13, v19, PreviousMode);
            }
            v20 = v18;
            CmpDetachFromRegistryProcess((__int64)&ApcState);
            v10 = CmPostCallbackNotificationEx(44, (__int64)v16, v20, (__int64)&v26, 0LL, v23);
          }
          else
          {
            v10 = 0;
            if ( v17 != -1073740541 )
            {
              v10 = v17;
            }
          }
          KeLeaveCriticalRegion();
        }
        if ( v16 )
        {
          ObfDereferenceObject(v16);
        }
        goto LABEL_8;
      }
      v10 = STATUS_INVALID_PARAMETER;
    }
    else
    {
      v10 = STATUS_PRIVILEGE_NOT_HELD;
    }
  }
LABEL_9:
  CmpReleaseShutdownRundown();
LABEL_10:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v24);
  return v10;
}
