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
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // ebx
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v12; // r8
  __int64 v14; // r8
  struct _KTHREAD *CurrentThread; // rax
  int v16; // eax
  HANDLE v17; // [rsp+40h] [rbp-99h] BYREF
  PVOID v18; // [rsp+48h] [rbp-91h] BYREF
  PVOID v19; // [rsp+50h] [rbp-89h] BYREF
  _QWORD v20[2]; // [rsp+58h] [rbp-81h] BYREF
  HANDLE v21; // [rsp+68h] [rbp-71h]
  HANDLE v22; // [rsp+70h] [rbp-69h]
  __int128 v23; // [rsp+78h] [rbp-61h] BYREF
  __int64 v24; // [rsp+88h] [rbp-51h]
  __int128 v25; // [rsp+90h] [rbp-49h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-39h]
  __int128 v27; // [rsp+B0h] [rbp-29h]
  __int64 v28; // [rsp+C0h] [rbp-19h]
  _KAPC_STATE ApcState; // [rsp+C8h] [rbp-11h] BYREF

  v21 = HighPrecedenceKeyHandle;
  v22 = LowPrecedenceKeyHandle;
  v3 = 0LL;
  v24 = 0LL;
  v4 = 0LL;
  v28 = 0LL;
  v5 = 0LL;
  v18 = 0LL;
  v23 = 0LL;
  v19 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v17 = 0LL;
  v7 = 0;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  CmpInitializeThreadInfo((_KAFFINITY_EX *)&v23);
  v20[0] = v20;
  v20[1] = v20;
  if ( !(unsigned __int8)CmpAcquireShutdownRundown(v20, v8, v9) )
  {
    v10 = -1073741431;
    goto LABEL_14;
  }
  v10 = CmCheckNoTxContext();
  if ( v10 >= 0 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( !SeSinglePrivilegeCheck(SeBackupPrivilege, PreviousMode) )
    {
      v10 = -1073741727;
LABEL_6:
      v5 = v17;
      v4 = v19;
      v3 = v18;
      goto LABEL_7;
    }
    v10 = CmObReferenceObjectByHandle(v21, 0, v12, PreviousMode, &v18, 0LL);
    if ( v10 < 0 )
    {
      goto LABEL_6;
    }
    v10 = CmObReferenceObjectByHandle(v22, 0, v14, PreviousMode, &v19, 0LL);
    if ( v10 < 0 )
    {
      goto LABEL_6;
    }
    if ( PreviousMode == 1 )
    {
      v10 = IoConvertFileHandleToKernelHandle(FileHandle, 1, 2, 0, &v17);
      if ( v10 < 0 )
      {
        goto LABEL_6;
      }
    }
    else
    {
      v17 = FileHandle;
    }
    CurrentThread = KeGetCurrentThread();
    v3 = v18;
    v4 = v19;
    v5 = v17;
    --CurrentThread->KernelApcDisable;
    if ( CmpCallBackCount && !CmpIsRegistryLockAcquired() )
    {
      *(_QWORD *)&v26 = v3;
      *((_QWORD *)&v26 + 1) = v4;
      *((_QWORD *)&v25 + 1) = v5;
      v16 = CmpCallCallBacksEx(49, &v25, 0LL, 1, 50, 0LL, (__int64)v20);
      if ( v16 < 0 )
      {
        v10 = 0;
        if ( v16 != -1073740541 )
        {
          v10 = v16;
        }
LABEL_30:
        KeLeaveCriticalRegion();
        goto LABEL_7;
      }
      v7 = 1;
    }
    CmpAttachToRegistryProcess(&ApcState);
    v10 = CmSaveMergedKeys((__int64)v3, (__int64)v4, (__int64)v5, PreviousMode);
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    if ( v7 )
    {
      v10 = CmPostCallbackNotificationEx(50, 0LL, v10, (__int64)&v25, 0LL, v20);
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
  CmCleanupThreadInfo((_KAFFINITY_EX **)&v23);
  return v10;
}
