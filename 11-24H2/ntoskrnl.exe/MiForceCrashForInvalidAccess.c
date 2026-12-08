/*
 * XREFs of MiForceCrashForInvalidAccess
 * Callers:
 *     MiKernelWriteToExecutableMemory
 * Callees:
 *     DbgkQueueUserExceptionReport
 *     DbgkWerCaptureLiveKernelDump
 *     IoThreadToProcess
 *     KeLeaveCriticalRegionThread
 *     KeRequestTerminationProcess
 *     memset_0
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsFreezeProcess
 *     PsGetProcessId
 *     PsTerminateProcess
 *     ZwCreateThreadEx
 */

__int64 __fastcall MiForceCrashForInvalidAccess(PEPROCESS Process)
{
  struct _KTHREAD *CurrentThread; // rbx
  signed __int32 DirectoryTableBase; // eax
  signed __int32 v4; // ett
  _KPROCESS *ProcessId; // rax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v8[8]; // [rsp+90h] [rbp-70h] BYREF
  HANDLE v9; // [rsp+B0h] [rbp-50h]
  HANDLE ThreadHandle; // [rsp+170h] [rbp+70h] BYREF
  PVOID Object; // [rsp+178h] [rbp+78h] BYREF

  ThreadHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( CurrentThread->ApcStateIndex == 1 || (CurrentThread->MiscFlags & 0x400) != 0 )
  {
    _m_prefetchw(&Process[1].DirectoryTableBase);
    DirectoryTableBase = Process[1].DirectoryTableBase;
    do
    {
      v4 = DirectoryTableBase;
      DirectoryTableBase = _InterlockedCompareExchange(
                             (volatile signed __int32 *)&Process[1].DirectoryTableBase,
                             DirectoryTableBase | 0x4000000,
                             DirectoryTableBase);
    }
    while ( v4 != DirectoryTableBase );
    if ( (DirectoryTableBase & 0x4000000) == 0 )
    {
      if ( (IoThreadToProcess(CurrentThread)[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
      {
        ProcessId = (_KPROCESS *)PsGetProcessId(Process);
        DbgkWerCaptureLiveKernelDump(
          L"MemoryManager",
          26,
          5504LL,
          (struct _KTHREAD *)0xFFFFFFFFC0000726LL,
          ProcessId,
          0LL,
          0LL,
          0LL,
          0);
      }
      else
      {
        memset_0(v8, 0, 0x98uLL);
        v8[0] = -1073739994;
        v8[6] = 1;
        v9 = PsGetProcessId(Process);
        DbgkQueueUserExceptionReport((__int64)CurrentThread, 0xEu, (__int64)v8);
      }
      PsFreezeProcess(Process, 0);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwCreateThreadEx(
             &ThreadHandle,
             0x1FFFFFu,
             &ObjectAttributes,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             0LL,
             0LL,
             1u,
             0LL,
             0x1000uLL,
             0x1000uLL,
             0LL) < 0 )
      {
        PsTerminateProcess(&Process->Header.Lock, -1073739995);
      }
      else
      {
        Object = 0LL;
        ObpReferenceObjectByHandleWithTag(
          (ULONG_PTR)ThreadHandle,
          0x1FFFFF,
          (__int64)PsThreadType,
          0,
          'rPmM',
          &Object,
          0LL,
          0LL);
        KeRequestTerminationProcess((struct _KTHREAD *)Object, 3);
        ObCloseHandle(ThreadHandle, 0);
        ObfDereferenceObjectWithTag(Object, 'rPmM');
      }
    }
  }
  else
  {
    KeRequestTerminationProcess(CurrentThread, 2);
  }
  return KeLeaveCriticalRegionThread();
}
