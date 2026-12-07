/*
 * XREFs of ImpInitializeWork
 * Callers:
 *     ImSessionStart
 * Callees:
 *     ImpAcquireLock
 *     ImpCleanupLock
 *     ImpInitializeLock
 *     ImpReleaseLock
 *     ImpRpcAsyncInit
 *     ImpRpcAsyncUnInit
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ImpInitializeWork(PVOID Object, _KEVENT **a2)
{
  char v3; // r12
  char v4; // r15
  _KEVENT *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 InputMonitorSessionState; // rdi
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  _KEVENT *Pool2; // r14
  int v13; // ebx
  NTSTATUS v14; // eax
  PVOID v15; // r15
  PVOID v17; // [rsp+40h] [rbp-29h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-21h] BYREF
  char v19; // [rsp+D0h] [rbp+67h]
  HANDLE ThreadHandle; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE ProcessHandle; // [rsp+E8h] [rbp+7Fh] BYREF

  ProcessHandle = 0LL;
  ThreadHandle = 0LL;
  v3 = 0;
  memset(&ObjectAttributes, 0, 44);
  v4 = 0;
  v5 = 0LL;
  InputMonitorSessionState = W32GetInputMonitorSessionState();
  if ( !InputMonitorSessionState )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v6, v9);
  }
  *(_QWORD *)(InputMonitorSessionState + 64) = InputMonitorSessionState + 56;
  *(_QWORD *)(InputMonitorSessionState + 56) = InputMonitorSessionState + 56;
  if ( !Object )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v7, v6, v9);
  }
  Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'mpnI');
  if ( Pool2 && (v5 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'mpnI')) != 0LL )
  {
    KeInitializeEvent(Pool2, SynchronizationEvent, 0);
    KeInitializeEvent(v5, SynchronizationEvent, 0);
    v13 = ObOpenObjectByPointer(Object, 0, 0LL, 2u, 0LL, 0, &ProcessHandle);
    if ( v13 >= 0 )
    {
      v13 = ImpInitializeLock((_ERESOURCE **)(InputMonitorSessionState + 72), v10, v11);
      if ( v13 >= 0 )
      {
        v4 = 1;
        v19 = 1;
        v13 = ImpRpcAsyncInit();
        if ( v13 >= 0 )
        {
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.ObjectName = 0LL;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v3 = 1;
          ObjectAttributes.Length = 48;
          ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
          ImpAcquireLock(InputMonitorSessionState + 72);
          v13 = PsCreateSystemThread(
                  &ThreadHandle,
                  0x1FFFFFu,
                  &ObjectAttributes,
                  ProcessHandle,
                  0LL,
                  ImpWorkerRoutine,
                  Pool2);
          if ( v13 >= 0 )
          {
            v17 = 0LL;
            v14 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, 0, &v17, 0LL);
            v15 = v17;
            v13 = v14;
            if ( v14 >= 0 )
            {
              *(_QWORD *)(InputMonitorSessionState + 24) = v5;
              *(_BYTE *)(InputMonitorSessionState + 48) = 1;
              v5 = 0LL;
              v3 = 0;
              *(_QWORD *)(InputMonitorSessionState + 32) = ThreadHandle;
              *(_QWORD *)(InputMonitorSessionState + 40) = v15;
              ThreadHandle = 0LL;
              v19 = 0;
              *a2 = Pool2;
              ImpReleaseLock(InputMonitorSessionState + 72, v10, v11);
              Pool2 = 0LL;
            }
            if ( v15 )
            {
              ObfDereferenceObject(v15);
            }
            v4 = v19;
          }
        }
      }
    }
  }
  else
  {
    v13 = -1073741670;
  }
  if ( ThreadHandle )
  {
    ZwClose(ThreadHandle);
  }
  if ( ProcessHandle )
  {
    ZwClose(ProcessHandle);
  }
  if ( v3 )
  {
    ImpReleaseLock(InputMonitorSessionState + 72, v10, v11);
  }
  if ( v4 )
  {
    ImpCleanupLock((PERESOURCE *)(InputMonitorSessionState + 72), v10, v11);
  }
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( v3 )
  {
    ImpRpcAsyncUnInit();
  }
  return (unsigned int)v13;
}
