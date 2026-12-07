/*
 * XREFs of PciRootInitializePmeDispatcherLegacy
 * Callers:
 *     PciProcessNewRootBus
 * Callees:
 *     PciGetDriverProxyEndpoint
 */

__int64 __fastcall PciRootInitializePmeDispatcherLegacy(_QWORD *StartContext)
{
  char *v1; // rdi
  __int64 v3; // r14
  _KEVENT *v4; // rbx
  __int64 v5; // r15
  _DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *Pool2; // rax
  _DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *WorkerStartContext; // rbx
  NTSTATUS v8; // edi
  __int64 v9; // rax
  _QWORD *v10; // rax
  HANDLE v11; // rcx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+A0h] [rbp+30h] BYREF
  PVOID Object; // [rsp+A8h] [rbp+38h] BYREF

  StartContext[139] = StartContext + 138;
  v1 = (char *)(StartContext + 158);
  StartContext[138] = StartContext + 138;
  *(&ObjectAttributes.Length + 1) = 0;
  StartContext[141] = StartContext + 140;
  v3 = 12LL;
  StartContext[140] = StartContext + 140;
  v4 = (_KEVENT *)(StartContext + 158);
  *(&ObjectAttributes.Attributes + 1) = 0;
  StartContext[143] = StartContext + 142;
  v5 = 12LL;
  StartContext[142] = StartContext + 142;
  StartContext[145] = StartContext + 144;
  StartContext[144] = StartContext + 144;
  StartContext[147] = StartContext + 146;
  StartContext[146] = StartContext + 146;
  StartContext[149] = StartContext + 148;
  StartContext[148] = StartContext + 148;
  StartContext[151] = StartContext + 150;
  StartContext[150] = StartContext + 150;
  StartContext[153] = StartContext + 152;
  StartContext[152] = StartContext + 152;
  StartContext[155] = StartContext + 154;
  StartContext[154] = StartContext + 154;
  do
  {
    KeInitializeEvent(v4++, SynchronizationEvent, 0);
    --v5;
  }
  while ( v5 );
  KeInitializeSpinLock(StartContext + 157);
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = 0LL;
  ThreadHandle = 0LL;
  if ( !PciDriverProxyExtension )
  {
    v8 = PsCreateSystemThread(
           &ThreadHandle,
           0,
           &ObjectAttributes,
           0LL,
           0LL,
           (PKSTART_ROUTINE)RootPmeEventDispatcher,
           StartContext);
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
    goto LABEL_11;
  }
  Pool2 = (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'BicP');
  WorkerStartContext = Pool2;
  if ( Pool2 )
  {
    PciGetDriverProxyEndpoint(Pool2, (__int64)RootPmeEventDispatcherWorker);
    *(_QWORD *)(v9 + 8) = StartContext;
    *(_QWORD *)(v9 + 16) = 1LL;
    *(_WORD *)(v9 + 24) = 0;
    *(_BYTE *)(v9 + 26) = 0;
    *(_QWORD *)(v9 + 32) = 0LL;
    *(_DWORD *)(v9 + 40) = 12;
    v10 = (_QWORD *)(v9 + 48);
    do
    {
      *v10 = v1;
      v1 += 24;
      ++v10;
      --v3;
    }
    while ( v3 );
    v8 = IoDriverProxyCreateHotSwappableWorkerThread(
           PciDriverProxyExtension,
           &ThreadHandle,
           0,
           &ObjectAttributes,
           0LL,
           0LL,
           WorkerStartContext);
    if ( v8 < 0 )
    {
      ExFreePoolWithTag(WorkerStartContext, 'BicP');
      return (unsigned int)v8;
    }
LABEL_11:
    Object = 0LL;
    ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
    v11 = ThreadHandle;
    StartContext[156] = Object;
    ZwClose(v11);
    return 0;
  }
  return (unsigned int)-1073741670;
}
