/*
 * XREFs of NtRestoreKey
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCheckNoTxContext
 *     CmCleanupThreadInfo
 *     CmObReferenceObjectByHandle
 *     CmpAcquireShutdownRundown
 *     CmpAttachToRegistryProcess
 *     CmpCallCallBacksEx
 *     CmpDetachFromRegistryProcess
 *     CmpInitializeThreadInfo
 *     CmpIsRegistryLockAcquired
 *     CmPostCallbackNotificationEx
 *     CmpReleaseShutdownRundown
 *     CmRestoreKey
 *     IoConvertFileHandleToKernelHandle
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 *     ZwClose
 */

NTSTATUS NtRestoreKey(HANDLE KeyHandle, HANDLE FileHandle, ULONG Flags)
{
  char v6; // r12
  KPROCESSOR_MODE PreviousMode; // r14
  int v8; // ebx
  __int64 v9; // r8
  NTSTATUS v10; // eax
  HANDLE v11; // rdi
  int v12; // eax
  _QWORD *v13; // rsi
  struct _KTHREAD *CurrentThread; // rax
  int v15; // eax
  HANDLE Handle; // [rsp+40h] [rbp-79h] BYREF
  PVOID Object; // [rsp+48h] [rbp-71h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-69h] BYREF
  __int128 v20; // [rsp+60h] [rbp-59h] BYREF
  __int64 v21; // [rsp+70h] [rbp-49h]
  __int128 v22; // [rsp+78h] [rbp-41h] BYREF
  __int128 v23; // [rsp+88h] [rbp-31h]
  __int128 v24; // [rsp+98h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-11h] BYREF

  Object = 0LL;
  Handle = 0LL;
  v21 = 0LL;
  v19[1] = v19;
  v6 = 0;
  v19[0] = v19;
  v20 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v20);
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( CmpAcquireShutdownRundown() )
  {
    v8 = CmCheckNoTxContext();
    if ( v8 < 0 )
    {
LABEL_28:
      CmpReleaseShutdownRundown();
      goto LABEL_29;
    }
    if ( !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
    {
      v8 = -1073741727;
      goto LABEL_28;
    }
    if ( PreviousMode == 1 )
    {
      v10 = IoConvertFileHandleToKernelHandle(FileHandle, 1, 1, 0, &Handle);
      v11 = Handle;
      v8 = v10;
      if ( v10 < 0 )
      {
LABEL_25:
        if ( v11 && v11 != FileHandle )
        {
          ZwClose(v11);
        }
        goto LABEL_28;
      }
    }
    else
    {
      v11 = FileHandle;
      Handle = FileHandle;
    }
    v12 = CmObReferenceObjectByHandle(KeyHandle, 0, v9, PreviousMode, &Object, 0LL);
    v13 = Object;
    v8 = v12;
    if ( v12 < 0 )
    {
LABEL_23:
      if ( v13 )
      {
        ObfDereferenceObject(v13);
      }
      goto LABEL_25;
    }
    if ( (*(_DWORD *)(*((_QWORD *)Object + 1) + 8LL) & 0x80u) != 0 )
    {
      v8 = -1073741790;
      goto LABEL_23;
    }
    CurrentThread = KeGetCurrentThread();
    v13 = Object;
    v11 = Handle;
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v22 = v13;
      *((_QWORD *)&v22 + 1) = v11;
      LODWORD(v23) = Flags;
      v15 = CmpCallCallBacksEx(41, &v22, 0LL, 1, 42, 0LL, (__int64)v19);
      if ( v15 < 0 )
      {
        v8 = 0;
        if ( v15 != -1073740541 )
        {
          v8 = v15;
        }
LABEL_22:
        KeLeaveCriticalRegion();
        goto LABEL_23;
      }
      v6 = 1;
    }
    CmpAttachToRegistryProcess(&ApcState);
    v8 = CmRestoreKey(v13, v11, Flags, PreviousMode);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    if ( v6 )
    {
      v8 = CmPostCallbackNotificationEx(42, (__int64)v13, v8, (__int64)&v22, 0LL, v19);
    }
    goto LABEL_22;
  }
  v8 = -1073741431;
LABEL_29:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v20);
  return v8;
}
