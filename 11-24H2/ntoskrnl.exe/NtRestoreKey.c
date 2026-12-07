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
  struct _KTHREAD *CurrentThread; // rcx
  KPROCESSOR_MODE PreviousMode; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // ebx
  __int64 v12; // r8
  NTSTATUS v13; // eax
  HANDLE v14; // rdi
  int v15; // eax
  _QWORD *v16; // rsi
  struct _KTHREAD *v17; // rax
  int v18; // eax
  HANDLE Handle; // [rsp+40h] [rbp-79h] BYREF
  PVOID Object; // [rsp+48h] [rbp-71h] BYREF
  _QWORD v22[2]; // [rsp+50h] [rbp-69h] BYREF
  __int128 v23; // [rsp+60h] [rbp-59h] BYREF
  __int64 v24; // [rsp+70h] [rbp-49h]
  __int128 v25; // [rsp+78h] [rbp-41h] BYREF
  __int128 v26; // [rsp+88h] [rbp-31h]
  __int128 v27; // [rsp+98h] [rbp-21h]
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-11h] BYREF

  Object = 0LL;
  Handle = 0LL;
  v24 = 0LL;
  v22[1] = v22;
  v6 = 0;
  v22[0] = v22;
  v23 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v23);
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( (unsigned __int8)CmpAcquireShutdownRundown(CurrentThread, v9, v10) )
  {
    v11 = CmCheckNoTxContext();
    if ( v11 < 0 )
    {
LABEL_28:
      CmpReleaseShutdownRundown();
      goto LABEL_29;
    }
    if ( !SeSinglePrivilegeCheck(SeRestorePrivilege, PreviousMode) )
    {
      v11 = -1073741727;
      goto LABEL_28;
    }
    if ( PreviousMode == 1 )
    {
      v13 = IoConvertFileHandleToKernelHandle(FileHandle, 1, 1, 0, &Handle);
      v14 = Handle;
      v11 = v13;
      if ( v13 < 0 )
      {
LABEL_25:
        if ( v14 && v14 != FileHandle )
        {
          ZwClose(v14);
        }
        goto LABEL_28;
      }
    }
    else
    {
      v14 = FileHandle;
      Handle = FileHandle;
    }
    v15 = CmObReferenceObjectByHandle(KeyHandle, 0, v12, PreviousMode, &Object, 0LL);
    v16 = Object;
    v11 = v15;
    if ( v15 < 0 )
    {
LABEL_23:
      if ( v16 )
      {
        ObfDereferenceObject(v16);
      }
      goto LABEL_25;
    }
    if ( (*(_DWORD *)(*((_QWORD *)Object + 1) + 8LL) & 0x80u) != 0 )
    {
      v11 = -1073741790;
      goto LABEL_23;
    }
    v17 = KeGetCurrentThread();
    v16 = Object;
    v14 = Handle;
    --v17->KernelApcDisable;
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v25 = v16;
      *((_QWORD *)&v25 + 1) = v14;
      LODWORD(v26) = Flags;
      v18 = CmpCallCallBacksEx(41, &v25, 0LL, 1, 42, 0LL, (__int64)v22);
      if ( v18 < 0 )
      {
        v11 = 0;
        if ( v18 != -1073740541 )
        {
          v11 = v18;
        }
LABEL_22:
        KeLeaveCriticalRegion();
        goto LABEL_23;
      }
      v6 = 1;
    }
    CmpAttachToRegistryProcess(&ApcState);
    v11 = CmRestoreKey(v16, v14, Flags, PreviousMode);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    if ( v6 )
    {
      v11 = CmPostCallbackNotificationEx(42, (__int64)v16, v11, (__int64)&v25, 0LL, v22);
    }
    goto LABEL_22;
  }
  v11 = -1073741431;
LABEL_29:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v23);
  return v11;
}
