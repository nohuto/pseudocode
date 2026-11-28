/*
 * XREFs of IppCleanupInterfaceWorkerRoutine @ 0x140114F80
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x140036F18 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x14004F18C (IppNotifyInterfaceChangeToNlClients.c)
 *     IppDereferenceCompartment @ 0x14008F1A0 (IppDereferenceCompartment.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x14010B404 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppUninitializeAdaptiveTable @ 0x1401152A8 (IppUninitializeAdaptiveTable.c)
 *     PktMonClientComponentUnregister @ 0x1401152D4 (PktMonClientComponentUnregister.c)
 *     IppUninitializeIpsServiceChain @ 0x1401152F8 (IppUninitializeIpsServiceChain.c)
 *     IppUninitializeProxyNeighborSet @ 0x140115340 (IppUninitializeProxyNeighborSet.c)
 *     TtDestroyTable @ 0x1401153A4 (TtDestroyTable.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall IppCleanupInterfaceWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  void (__fastcall *v7)(_QWORD *); // rbp
  void (__fastcall *v8)(char *); // rax
  void **v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  ULONG MaximumProcessorCount; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  _QWORD *v19; // rcx
  int v20; // edx
  void **v21; // rbx
  int v22; // [rsp+30h] [rbp-58h]
  int v23; // [rsp+38h] [rbp-50h]
  _QWORD v24[2]; // [rsp+40h] [rbp-48h] BYREF
  int v25; // [rsp+50h] [rbp-38h]
  int v26; // [rsp+54h] [rbp-34h]
  __int128 v27; // [rsp+60h] [rbp-28h] BYREF

  v24[1] = 0LL;
  v26 = 0;
  v3 = *((_QWORD *)Context + 15);
  v27 = 0LL;
  v4 = *(_QWORD *)(v3 + 56);
  if ( (byte_1402339C2 & 4) != 0 )
  {
    v23 = 0;
    v22 = 0;
    McTemplateK0qqqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&IP_INTERFACE_CLEANUP,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 2),
      **(_DWORD **)Context,
      *(_WORD *)(v4 + 28),
      v22,
      v23);
  }
  PktMonClientComponentUnregister(Context + 1024);
  IppNotifyInterfaceChangeToNlClients((__int64 *)Context, 3);
  v5 = *((_QWORD *)Context + 115) - v27;
  if ( !v5 )
    v5 = *((_QWORD *)Context + 116) - *((_QWORD *)&v27 + 1);
  if ( v5 )
  {
    v20 = *((_DWORD *)Context + 14);
    v27 = *(_OWORD *)(Context + 920);
    IppDeferNetworkStateUpdateProcessing(&v27, v20, 0LL, 1);
  }
  v6 = *((_QWORD *)Context + 14);
  v25 = 0;
  v7 = (void (__fastcall *)(_QWORD *))*((_QWORD *)Context + 17);
  v24[0] = v6;
  IppUninitializeIpsServiceChain(Context);
  v8 = *(void (__fastcall **)(char *))(v4 + 368);
  if ( v8 )
    v8(Context);
  TtDestroyTable(*((PVOID *)Context + 42));
  *((_QWORD *)Context + 42) = 0LL;
  IppUninitializeProxyNeighborSet(Context + 568);
  IppUninitializeAdaptiveTable(Context + 592);
  IppUninitializeAdaptiveTable(Context + 616);
  IppUninitializeAdaptiveTable(Context + 640);
  IppUninitializeAdaptiveTable(Context + 664);
  v9 = (void **)*((_QWORD *)Context + 57);
  if ( v9 != (void **)(Context + 456) )
  {
    do
    {
      v21 = (void **)*v9;
      ExFreePoolWithTag(v9, 0);
      v9 = v21;
    }
    while ( v21 != (void **)(Context + 456) );
  }
  v10 = (void *)*((_QWORD *)Context + 87);
  if ( v10 )
    TtDestroyTable(v10);
  v11 = (void *)*((_QWORD *)Context + 88);
  if ( v11 )
    TtDestroyTable(v11);
  v12 = (void *)*((_QWORD *)Context + 89);
  if ( v12 )
    TtDestroyTable(v12);
  v13 = (void *)*((_QWORD *)Context + 90);
  if ( v13 )
    TtDestroyTable(v13);
  v14 = (void *)*((_QWORD *)Context + 91);
  if ( v14 )
    TtDestroyTable(v14);
  v15 = (void *)*((_QWORD *)Context + 92);
  if ( v15 )
    TtDestroyTable(v15);
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 93));
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 18));
  NetioShutdownWorkQueue(Context + 248);
  IppDereferenceCompartment(*(PVOID *)Context);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v17 = 1LL;
    v18 = MaximumProcessorCount - 1;
    do
    {
      v19 = (_QWORD *)*((_QWORD *)Context + 112);
      if ( v19[v17] == *v19 )
        v19[v17] = 0LL;
      ++v17;
      --v18;
    }
    while ( v18 );
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 112), 0LL);
  ExFreePoolWithTag(Context, 0);
  v7(v24);
}
