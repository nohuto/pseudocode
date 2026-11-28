/*
 * XREFs of TcpCreateEndpoint @ 0x1400F2B1C
 * Callers:
 *     TcpTlProviderEndpointCalloutRoutine @ 0x1400F2AC0 (TcpTlProviderEndpointCalloutRoutine.c)
 * Callees:
 *     TcpipEtwTransferActivity @ 0x140027808 (TcpipEtwTransferActivity.c)
 *     PplAllocateFromLookasideList @ 0x140028870 (PplAllocateFromLookasideList.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x140086950 (TcpCreateEndpointWorkQueueRoutine.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x140089060 (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x14008A9B0 (InetFindAndReferenceAf.c)
 *     TcpipTraceActivityIDStart @ 0x14008AAB0 (TcpipTraceActivityIDStart.c)
 *     InetGetProcessTag @ 0x14008AB20 (InetGetProcessTag.c)
 *     TcpCloseEndpoint @ 0x14008E7D0 (TcpCloseEndpoint.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     TcpInitializeOptions @ 0x1400F2E00 (TcpInitializeOptions.c)
 *     InetGetClientProcess @ 0x14012838C (InetGetClientProcess.c)
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer @ 0x140132D5C (McTemplateK0qbr0qqqqx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TcpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        char a5,
        __int64 a6,
        struct _KPROCESS *Object,
        PVOID a8,
        __int64 a9)
{
  struct _KPROCESS *v9; // rsi
  _QWORD *v13; // r14
  PVOID v14; // rax
  __int64 v15; // rdi
  struct _KPROCESS *ClientProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  __int64 v19; // rax
  int v21; // r9d
  __int64 v22; // rcx
  int v23; // r9d
  __int64 v24; // [rsp+50h] [rbp-48h] BYREF
  __int64 v25; // [rsp+58h] [rbp-40h]

  v9 = Object;
  v13 = (_QWORD *)InetFindAndReferenceAf((__int64)&TcpInetTransport, a4);
  if ( v13 )
  {
    v14 = PplAllocateFromLookasideList((__int64)TcpEndpointPool);
    v15 = (__int64)v14;
    if ( !v14 )
    {
      InetDereferenceAf(v13);
      return 3221225495LL;
    }
    TcpipTraceActivityIDStart((__int64)v14);
    memset((void *)v15, 0, 0x130uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v15);
    KeInitializeSemaphore((PRKSEMAPHORE)(v15 + 256), 1, 1);
    *(_QWORD *)(v15 + 8) = 1LL;
    *(_QWORD *)(v15 + 32) = v13;
    *(_QWORD *)(v15 + 104) = v13;
    *(_QWORD *)(v15 + 24) = a1;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
      __fastfail(0xEu);
    if ( Object )
      ClientProcess = Object;
    else
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess();
    *(_QWORD *)(v15 + 40) = ClientProcess;
    ObfReferenceObject(ClientProcess);
    if ( a8 )
    {
      *(_QWORD *)(v15 + 48) = a8;
      ObfReferenceObject(a8);
    }
    CurrentThread = *(struct _KTHREAD **)(v15 + 48);
    if ( !CurrentThread )
    {
      if ( (unsigned int)KeIsExecutingDpc() )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v15 + 40));
LABEL_10:
        v19 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v15 + 32), ProcessObjectCompartmentId);
        *(_QWORD *)(v15 + 88) = v19;
        if ( v19 )
        {
          *(_QWORD *)(v15 + 56) = a9;
          *(_QWORD *)(v15 + 72) = InetGetProcessTag((__int64)Object, (struct _KTHREAD *)a8);
          KeQuerySystemTimePrecise(v15 + 64);
          TcpInitializeOptions(v13, v15 + 168);
          *(_OWORD *)(v15 + 208) = 0LL;
          *(_OWORD *)(v15 + 224) = 0LL;
          *(_QWORD *)(v15 + 240) = 0LL;
          if ( (a5 & 1) != 0 )
            *(_BYTE *)(v15 + 206) |= 0x40u;
          *(_QWORD *)(v15 + 152) = a2;
          *(_QWORD *)(v15 + 160) = a3;
          if ( Microsoft_Windows_Networking_CorrelationEnabled && a6 )
            TcpipEtwTransferActivity(v15, a6, 1);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&TcpCreateEndpointWorkQueue, v15 + 144);
          }
          else
          {
            *(_QWORD *)(v15 + 144) = 0LL;
            TcpCreateEndpointWorkQueueRoutine((_QWORD *)(v15 + 144));
          }
          return 259LL;
        }
        else
        {
          if ( dword_140229424 && Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            PsGetProcessId(*(PEPROCESS *)(v15 + 40));
            v22 = *(_QWORD *)(v15 + 40);
            v25 = 0LL;
            v24 = v15;
            PsGetProcessStartKey(v22);
            McTemplateK0qbr0qqqqx_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
              (unsigned int)&v24,
              v23);
          }
          TcpCloseEndpoint((_BYTE *)v15, 0LL);
          return 3221225732LL;
        }
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_10;
  }
  if ( !Object )
    v9 = (struct _KPROCESS *)InetGetClientProcess();
  if ( dword_140229424 && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v25 = 0LL;
    v24 = 0LL;
    PsGetProcessId(v9);
    PsGetProcessStartKey(v9);
    McTemplateK0qbr0qqqqx_EtwWriteTransfer(
      (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CREATE_ENDPOINT_AF_FAILURE,
      (unsigned int)&v24,
      v21);
  }
  return 3221266451LL;
}
