/*
 * XREFs of IopUnloadDriver
 * Callers:
 *     NtUnloadDriver
 *     PipUnloadEarlyLaunchDrivers
 *     PnpUnloadAttachedDriver
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrint
 *     EtwTiLogDriverObjectUnLoad
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     ExRaiseDatatypeMisalignment
 *     IopCheckUnloadDriver
 *     IopCleanupNotifications
 *     IopGetDriverNameFromKeyNode
 *     IopOpenRegistryKey
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memmove
 *     memset_0
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObMakeTemporaryObject
 *     ObOpenObjectByName
 *     ObReferenceObjectByHandle
 *     PdcCreateWatchdogAroundClientCall
 *     PnpDiagnosticTraceDeviceOperation
 *     PnpDiagnosticTraceDriverFullInfo
 *     PnpDiagnosticTraceObject
 *     PnpIsLegacyDriver
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsIsCurrentThreadInServerSilo
 *     RtlImageNtHeader
 *     SeSinglePrivilegeCheck
 *     ZwUnloadDriver
 */

__int64 __fastcall IopUnloadDriver(UNICODE_STRING *a1, char a2)
{
  unsigned __int16 MinorImageVersion; // r14
  char v5; // r12
  KPROCESSOR_MODE PreviousMode; // dl
  __int64 v8; // rax
  int v9; // edx
  void *v10; // rcx
  PVOID Pool2; // rdi
  int DriverNameFromKeyNode; // ebx
  wchar_t *Buffer; // rcx
  unsigned __int16 *v14; // rdi
  void *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  struct _KTHREAD *CurrentThread; // rcx
  _EJOB *v20; // rax
  _EJOB *v21; // rbx
  UNICODE_STRING Destination; // [rsp+40h] [rbp-C8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B8h] BYREF
  HANDLE v24; // [rsp+58h] [rbp-B0h] BYREF
  void *Src[2]; // [rsp+60h] [rbp-A8h] BYREF
  PVOID P; // [rsp+70h] [rbp-98h]
  _QWORD v27[3]; // [rsp+78h] [rbp-90h] BYREF
  _WORK_QUEUE_ITEM WorkItem; // [rsp+90h] [rbp-78h] BYREF
  _KEVENT Event; // [rsp+B0h] [rbp-58h] BYREF
  PVOID v30; // [rsp+C8h] [rbp-40h]
  char v31; // [rsp+120h] [rbp+18h] BYREF
  PVOID Object; // [rsp+128h] [rbp+20h] BYREF

  *(_OWORD *)Src = 0LL;
  P = 0LL;
  HIDWORD(WorkItem.List.Flink) = 0;
  HIDWORD(WorkItem.Parameter) = 0;
  Handle = 0LL;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  v24 = 0LL;
  v31 = 0;
  LOBYTE(MinorImageVersion) = 0;
  v27[0] = 0x20000LL;
  v27[1] = &word_140B02D10;
  v5 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !PreviousMode || a2 )
  {
    PnpDiagnosticTraceObject(&KMPnPEvt_DriverUnload_Start, &a1->Length);
    Destination.Buffer = 0LL;
    *(_DWORD *)&Destination.Length = 0;
    if ( PsIsCurrentThreadInServerSilo() )
    {
      DbgPrint("Server Silo attempting to unload driver %wZ\n", a1);
      return 3221225569LL;
    }
    DriverNameFromKeyNode = IopOpenRegistryKey(&Handle, 0LL, a1, 0x20019u, 0);
    if ( DriverNameFromKeyNode >= 0 )
    {
      DriverNameFromKeyNode = IopGetDriverNameFromKeyNode(Handle, &Destination);
      ObCloseHandle(Handle, 0);
      if ( DriverNameFromKeyNode >= 0 )
      {
        LODWORD(WorkItem.List.Flink) = 48;
        WorkItem.List.Blink = 0LL;
        LODWORD(WorkItem.Parameter) = 576;
        WorkItem.WorkerRoutine = (void (__fastcall *)(void *))&Destination;
        *(_OWORD *)&Event.Header.Lock = 0LL;
        DriverNameFromKeyNode = ObOpenObjectByName(
                                  (unsigned int)&WorkItem,
                                  (_DWORD)IoDriverObjectType,
                                  0,
                                  0,
                                  1,
                                  0LL,
                                  (__int64)&v24);
        if ( DriverNameFromKeyNode >= 0 )
        {
          Object = 0LL;
          DriverNameFromKeyNode = ObReferenceObjectByHandle(v24, 0, IoDriverObjectType, 0, &Object, 0LL);
          ObCloseHandle(v24, 0);
          if ( DriverNameFromKeyNode >= 0 )
          {
            v14 = (unsigned __int16 *)Object;
            MinorImageVersion = RtlImageNtHeader(*((PVOID *)Object + 3))->OptionalHeader.MinorImageVersion;
            if ( !*((_QWORD *)v14 + 13) || !*((_QWORD *)v14 + 5) )
            {
              ObfDereferenceObject(v14);
              v5 = 1;
              goto LABEL_32;
            }
            if ( !a2 && !(unsigned int)PnpIsLegacyDriver((__int64)v14) )
            {
              ObfDereferenceObject(v15);
LABEL_32:
              DriverNameFromKeyNode = -1073741808;
              goto LABEL_33;
            }
            DriverNameFromKeyNode = IopCheckUnloadDriver(v14, &v31);
            if ( (int)(DriverNameFromKeyNode + 0x80000000) >= 0 && DriverNameFromKeyNode != -1073741808 )
            {
              if ( v31 )
              {
                CurrentThread = KeGetCurrentThread();
                if ( CurrentThread->ApcState.Process == PsInitialSystemProcess )
                {
                  v20 = (_EJOB *)PdcCreateWatchdogAroundClientCall(CurrentThread, v16, v17, v18);
                  v21 = PsAttachSiloToCurrentThread(v20);
                  v14 = (unsigned __int16 *)Object;
                  guard_dispatch_icall_no_overrides((__int64)Object);
                  PsDetachSiloFromCurrentThread(v21);
                }
                else
                {
                  memset_0(&WorkItem, 0, 0x50uLL);
                  KeInitializeEvent(&Event, NotificationEvent, 0);
                  v14 = (unsigned __int16 *)Object;
                  v30 = Object;
                  WorkItem.WorkerRoutine = (void (__fastcall *)(void *))IopLoadUnloadDriver;
                  WorkItem.Parameter = &WorkItem;
                  WorkItem.List.Flink = 0LL;
                  ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
                  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
                }
                EtwTiLogDriverObjectUnLoad(v14 + 28);
                IopCleanupNotifications(v14, v14);
                ObMakeTemporaryObject(v14);
                ObfDereferenceObject(v14);
              }
              ObfDereferenceObject(v14);
              DriverNameFromKeyNode = 0;
            }
          }
        }
      }
    }
LABEL_33:
    PnpDiagnosticTraceDriverFullInfo(
      &KMPnPEvt_DriverUnload_Stop,
      &a1->Length,
      DriverNameFromKeyNode,
      (__int64)&Destination,
      MinorImageVersion);
    if ( DriverNameFromKeyNode < 0 && !v5 )
    {
      PnpDiagnosticTraceDeviceOperation(
        &KMPnPEvt_DriverUnload_Fail,
        (unsigned __int16 *)v27,
        DriverNameFromKeyNode,
        (__int64)&Destination,
        MinorImageVersion);
    }
    Buffer = Destination.Buffer;
    if ( !Destination.Buffer )
    {
      return (unsigned int)DriverNameFromKeyNode;
    }
    goto LABEL_37;
  }
  if ( !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, PreviousMode) )
  {
    return 3221225569LL;
  }
  v8 = 0x7FFFFFFF0000LL;
  if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
  {
    v8 = (__int64)a1;
  }
  v9 = *(_DWORD *)v8;
  LODWORD(Src[0]) = v9;
  v10 = *(void **)(v8 + 8);
  Src[1] = v10;
  if ( !(_WORD)v9 )
  {
    return 3221225485LL;
  }
  if ( ((unsigned __int8)v10 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, (unsigned __int16)v9, '2NoI');
  P = Pool2;
  memmove(Pool2, Src[1], LOWORD(Src[0]));
  Src[1] = Pool2;
  DriverNameFromKeyNode = ZwUnloadDriver((PUNICODE_STRING)Src);
  Buffer = (wchar_t *)Pool2;
LABEL_37:
  ExFreePoolWithTag(Buffer, 0);
  return (unsigned int)DriverNameFromKeyNode;
}
