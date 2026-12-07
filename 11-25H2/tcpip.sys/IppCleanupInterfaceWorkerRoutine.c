/*
 * XREFs of IppCleanupInterfaceWorkerRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IppDeferNetworkStateUpdateProcessing
 *     IppDereferenceCompartment
 *     IppNotifyInterfaceChangeToNlClients
 *     IppUninitializeAdaptiveTable
 *     IppUninitializeIpsServiceChain
 *     IppUninitializeProxyNeighborSet
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     PktMonClientComponentUnregister
 *     TtDestroyTable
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
  __int64 v22; // [rsp+20h] [rbp-68h]
  _QWORD v23[2]; // [rsp+40h] [rbp-48h] BYREF
  int v24; // [rsp+50h] [rbp-38h]
  int v25; // [rsp+54h] [rbp-34h]
  __int128 v26; // [rsp+60h] [rbp-28h] BYREF

  v23[1] = 0LL;
  v25 = 0;
  v3 = *((_QWORD *)Context + 15);
  v26 = 0LL;
  v4 = *(_QWORD *)(v3 + 56);
  if ( (unk_1402338A2 & 4) != 0 )
  {
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_CLEANUP,
      &MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 2),
      **(_DWORD **)Context,
      *(_WORD *)(v4 + 28),
      0,
      0);
  }
  PktMonClientComponentUnregister((_QWORD *)Context + 128);
  IppNotifyInterfaceChangeToNlClients((__int64 *)Context, 3);
  v5 = *((_QWORD *)Context + 115) - v26;
  if ( !v5 )
  {
    v5 = *((_QWORD *)Context + 116) - *((_QWORD *)&v26 + 1);
  }
  if ( v5 )
  {
    v20 = *((_DWORD *)Context + 14);
    v26 = *(_OWORD *)(Context + 920);
    IppDeferNetworkStateUpdateProcessing(&v26, v20, 0LL, 1, v22);
  }
  v6 = *((_QWORD *)Context + 14);
  v24 = 0;
  v7 = (void (__fastcall *)(_QWORD *))*((_QWORD *)Context + 17);
  v23[0] = v6;
  IppUninitializeIpsServiceChain((__int64)Context);
  v8 = *(void (__fastcall **)(char *))(v4 + 368);
  if ( v8 )
  {
    v8(Context);
  }
  TtDestroyTable(*((PVOID *)Context + 42));
  *((_QWORD *)Context + 42) = 0LL;
  IppUninitializeProxyNeighborSet((_QWORD **)Context + 71);
  IppUninitializeAdaptiveTable((__int64)(Context + 592));
  IppUninitializeAdaptiveTable((__int64)(Context + 616));
  IppUninitializeAdaptiveTable((__int64)(Context + 640));
  IppUninitializeAdaptiveTable((__int64)(Context + 664));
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
  {
    TtDestroyTable(v10);
  }
  v11 = (void *)*((_QWORD *)Context + 88);
  if ( v11 )
  {
    TtDestroyTable(v11);
  }
  v12 = (void *)*((_QWORD *)Context + 89);
  if ( v12 )
  {
    TtDestroyTable(v12);
  }
  v13 = (void *)*((_QWORD *)Context + 90);
  if ( v13 )
  {
    TtDestroyTable(v13);
  }
  v14 = (void *)*((_QWORD *)Context + 91);
  if ( v14 )
  {
    TtDestroyTable(v14);
  }
  v15 = (void *)*((_QWORD *)Context + 92);
  if ( v15 )
  {
    TtDestroyTable(v15);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 93));
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 18));
  NetioShutdownWorkQueue((__int64)(Context + 248));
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
      {
        v19[v17] = 0LL;
      }
      ++v17;
      --v18;
    }
    while ( v18 );
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 112));
  ExFreePoolWithTag(Context, 0);
  v7(v23);
}
