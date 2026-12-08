/*
 * XREFs of PciRootInitializePmeDispatcher
 * Callers:
 *     PciProcessNewRootBus
 * Callees:
 *     PciGetDriverProxyEndpoint
 *     PciRootInitializePmeEvent
 *     PciRootStopPmeDispatcher
 */

__int64 __fastcall PciRootInitializePmeDispatcher(__int64 a1)
{
  __int64 v1; // r12
  __int64 v2; // rbx
  int v4; // edi
  __int64 v5; // r14
  __int64 v6; // r15
  int i; // esi
  _DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT **v8; // rsi
  int v9; // ebx
  PVOID *v10; // r15
  _DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *Pool2; // rax
  __int64 WorkerStartContext; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  NTSTATUS v18; // eax
  unsigned int v19; // edi
  HANDLE v20; // rcx
  __int64 v21; // rbx
  PVOID *v22; // rbx
  __int128 v24; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+C8h] [rbp+48h] BYREF
  PVOID Object; // [rsp+D0h] [rbp+50h] BYREF

  v1 = a1 + 1640;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v2 = a1 + 2424;
  *(&ObjectAttributes.Length + 1) = 0;
  v4 = 0;
  v5 = 2LL;
  v6 = a1 + 1640;
  v24 = 0LL;
  do
  {
    *(_QWORD *)(v2 - 784) = a1;
    for ( i = 0; i < 12; ++i )
    {
      PciRootInitializePmeEvent(v6, i);
    }
    *(_QWORD *)v2 = 0LL;
    *(_DWORD *)(v2 + 8) = v4;
    v6 += 800LL;
    v2 += 800LL;
    ++v4;
  }
  while ( v4 < 2 );
  v8 = (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT **)&v24;
  v9 = 0;
  v10 = (PVOID *)(a1 + 2424);
  while ( 1 )
  {
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    ThreadHandle = 0LL;
    if ( !PciDriverProxyExtension )
    {
      v18 = PsCreateSystemThread(
              &ThreadHandle,
              0,
              &ObjectAttributes,
              0LL,
              0LL,
              (PKSTART_ROUTINE)RootPmeEventDispatcher,
              (PVOID)(a1 + 800LL * v9 + 1640));
      goto LABEL_14;
    }
    Pool2 = (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x90uLL, 'BicP');
    *v8 = Pool2;
    if ( !Pool2 )
    {
      break;
    }
    PciGetDriverProxyEndpoint(Pool2, (__int64)RootPmeEventDispatcherWorker);
    v13 = 800LL * v9;
    *(_QWORD *)(WorkerStartContext + 8) = v13 + a1 + 1640;
    v14 = 0LL;
    *(_QWORD *)(WorkerStartContext + 16) = 1LL;
    *(_BYTE *)(WorkerStartContext + 24) = 0;
    do
    {
      *(_BYTE *)(WorkerStartContext + v14++ + 25) = 0;
    }
    while ( v14 < 2 );
    v15 = 12LL;
    *(_QWORD *)(WorkerStartContext + 32) = 0LL;
    *(_DWORD *)(WorkerStartContext + 40) = 12;
    v16 = a1 + v13 + 1656;
    v17 = 48LL;
    do
    {
      *(_QWORD *)(v17 + WorkerStartContext) = v16;
      v16 += 64LL;
      v17 += 8LL;
      --v15;
    }
    while ( v15 );
    v18 = IoDriverProxyCreateHotSwappableWorkerThread(
            PciDriverProxyExtension,
            &ThreadHandle,
            0,
            &ObjectAttributes,
            0LL,
            0LL,
            (PDRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT)WorkerStartContext);
LABEL_14:
    v19 = v18;
    if ( v18 < 0 )
    {
      goto LABEL_18;
    }
    v19 = 0;
    Object = 0LL;
    ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
    v20 = ThreadHandle;
    *v10 = Object;
    ZwClose(v20);
    ++v9;
    ++v8;
    v10 += 100;
    if ( v9 >= 2 )
    {
      goto LABEL_20;
    }
  }
  v19 = -1073741670;
LABEL_18:
  v21 = 2LL;
  do
  {
    PciRootStopPmeDispatcher(v1);
    v1 += 800LL;
    --v21;
  }
  while ( v21 );
LABEL_20:
  v22 = (PVOID *)&v24;
  do
  {
    if ( *v22 )
    {
      ExFreePoolWithTag(*v22, 'BicP');
      *v22 = 0LL;
    }
    ++v22;
    --v5;
  }
  while ( v5 );
  return v19;
}
