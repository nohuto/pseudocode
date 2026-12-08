/*
 * XREFs of NtSaveMergedKeys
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
 *     CmSaveMergedKeys
 *     IoConvertFileHandleToKernelHandle
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     SeSinglePrivilegeCheck
 *     ZwClose
 */

NTSTATUS NtSaveMergedKeys(HANDLE HighPrecedenceKeyHandle, HANDLE LowPrecedenceKeyHandle, HANDLE FileHandle)
{
  PVOID v3; // rsi
  PVOID v4; // r14
  HANDLE v5; // rdi
  char v7; // r13
  int v8; // ebx
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v10; // r8
  __int64 v12; // r8
  struct _KTHREAD *CurrentThread; // rax
  int v14; // eax
  HANDLE v15; // [rsp+40h] [rbp-99h] BYREF
  PVOID v16; // [rsp+48h] [rbp-91h] BYREF
  PVOID v17; // [rsp+50h] [rbp-89h] BYREF
  _QWORD v18[2]; // [rsp+58h] [rbp-81h] BYREF
  HANDLE v19; // [rsp+68h] [rbp-71h]
  HANDLE v20; // [rsp+70h] [rbp-69h]
  __int128 v21; // [rsp+78h] [rbp-61h] BYREF
  __int64 v22; // [rsp+88h] [rbp-51h]
  __int128 v23; // [rsp+90h] [rbp-49h] BYREF
  __int128 v24; // [rsp+A0h] [rbp-39h]
  __int128 v25; // [rsp+B0h] [rbp-29h]
  __int64 v26; // [rsp+C0h] [rbp-19h]
  _KAPC_STATE ApcState; // [rsp+C8h] [rbp-11h] BYREF

  v19 = HighPrecedenceKeyHandle;
  v20 = LowPrecedenceKeyHandle;
  v3 = 0LL;
  v22 = 0LL;
  v4 = 0LL;
  v26 = 0LL;
  v5 = 0LL;
  v16 = 0LL;
  v21 = 0LL;
  v17 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v15 = 0LL;
  v7 = 0;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v21);
  v18[0] = v18;
  v18[1] = v18;
  if ( !CmpAcquireShutdownRundown() )
  {
    v8 = -1073741431;
    goto LABEL_14;
  }
  v8 = CmCheckNoTxContext();
  if ( v8 >= 0 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( !SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      v8 = -1073741727;
LABEL_6:
      v5 = v15;
      v4 = v17;
      v3 = v16;
      goto LABEL_7;
    }
    v8 = CmObReferenceObjectByHandle(v19, 0, v10, PreviousMode, &v16, 0LL);
    if ( v8 < 0 )
    {
      goto LABEL_6;
    }
    v8 = CmObReferenceObjectByHandle(v20, 0, v12, PreviousMode, &v17, 0LL);
    if ( v8 < 0 )
    {
      goto LABEL_6;
    }
    if ( PreviousMode == 1 )
    {
      v8 = IoConvertFileHandleToKernelHandle(FileHandle, 1, 2, 0, &v15);
      if ( v8 < 0 )
      {
        goto LABEL_6;
      }
    }
    else
    {
      v15 = FileHandle;
    }
    CurrentThread = KeGetCurrentThread();
    v3 = v16;
    v4 = v17;
    v5 = v15;
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v24 = v3;
      *((_QWORD *)&v24 + 1) = v4;
      *((_QWORD *)&v23 + 1) = v5;
      v14 = CmpCallCallBacksEx(49, &v23, 0LL, 1, 50, 0LL, (__int64)v18);
      if ( v14 < 0 )
      {
        v8 = 0;
        if ( v14 != -1073740541 )
        {
          v8 = v14;
        }
LABEL_30:
        KeLeaveCriticalRegion();
        goto LABEL_7;
      }
      v7 = 1;
    }
    CmpAttachToRegistryProcess(&ApcState);
    v8 = CmSaveMergedKeys((__int64)v3, (__int64)v4, (__int64)v5, PreviousMode);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    if ( v7 )
    {
      v8 = CmPostCallbackNotificationEx(50, 0LL, v8, (__int64)&v23, 0LL, v18);
    }
    goto LABEL_30;
  }
LABEL_7:
  CmpReleaseShutdownRundown();
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  if ( v5 && v5 != FileHandle )
  {
    ZwClose(v5);
  }
LABEL_14:
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v21);
  return v8;
}
