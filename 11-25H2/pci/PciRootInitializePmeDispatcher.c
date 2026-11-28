/*
 * XREFs of PciRootInitializePmeDispatcher @ 0x1400654D4
 * Callers:
 *     PciProcessNewRootBus @ 0x1400652CC (PciProcessNewRootBus.c)
 * Callees:
 *     PciGetDriverProxyEndpoint @ 0x140018088 (PciGetDriverProxyEndpoint.c)
 *     PciRootInitializePmeEvent @ 0x1400659D8 (PciRootInitializePmeEvent.c)
 *     PciRootStopPmeDispatcher @ 0x140065B6C (PciRootStopPmeDispatcher.c)
 */

__int64 __fastcall PciRootInitializePmeDispatcher(__int64 a1)
{
  __int64 v1; // r12
  __int64 v2; // rbx
  int v4; // edi
  __int64 v5; // r14
  __int64 v6; // r15
  int i; // esi
  __int128 *v8; // rsi
  int v9; // ebx
  PVOID *v10; // r15
  _QWORD *Pool2; // rax
  __int64 v12; // rax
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
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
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
      PciRootInitializePmeEvent(v6, (unsigned int)i);
    *(_QWORD *)v2 = 0LL;
    *(_DWORD *)(v2 + 8) = v4;
    v6 += 800LL;
    v2 += 800LL;
    ++v4;
  }
  while ( v4 < 2 );
  v8 = &v24;
  v9 = 0;
  v10 = (PVOID *)(a1 + 2424);
  while ( 1 )
  {
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 512;
    ObjectAttributes.ObjectName = 0LL;
    ThreadHandle = 0LL;
    if ( !WPP_MAIN_CB.Queue.Wcb.DeviceObject )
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
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 144LL, 1114202960LL);
    *(_QWORD *)v8 = Pool2;
    if ( !Pool2 )
      break;
    PciGetDriverProxyEndpoint(Pool2, (__int64)RootPmeEventDispatcherWorker);
    v13 = 800LL * v9;
    *(_QWORD *)(v12 + 8) = v13 + a1 + 1640;
    v14 = 0LL;
    *(_QWORD *)(v12 + 16) = 1LL;
    *(_BYTE *)(v12 + 24) = 0;
    do
      *(_BYTE *)(v12 + v14++ + 25) = 0;
    while ( v14 < 2 );
    v15 = 12LL;
    *(_QWORD *)(v12 + 32) = 0LL;
    *(_DWORD *)(v12 + 40) = 12;
    v16 = a1 + v13 + 1656;
    v17 = 48LL;
    do
    {
      *(_QWORD *)(v17 + v12) = v16;
      v16 += 64LL;
      v17 += 8LL;
      --v15;
    }
    while ( v15 );
    v18 = IoDriverProxyCreateHotSwappableWorkerThread(
            WPP_MAIN_CB.Queue.Wcb.DeviceObject,
            &ThreadHandle,
            0LL,
            &ObjectAttributes,
            0LL,
            0LL,
            v12);
LABEL_14:
    v19 = v18;
    if ( v18 < 0 )
      goto LABEL_18;
    v19 = 0;
    Object = 0LL;
    ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
    v20 = ThreadHandle;
    *v10 = Object;
    ZwClose(v20);
    ++v9;
    v8 = (__int128 *)((char *)v8 + 8);
    v10 += 100;
    if ( v9 >= 2 )
      goto LABEL_20;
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
      ExFreePoolWithTag(*v22, 0x42696350u);
      *v22 = 0LL;
    }
    ++v22;
    --v5;
  }
  while ( v5 );
  return v19;
}
