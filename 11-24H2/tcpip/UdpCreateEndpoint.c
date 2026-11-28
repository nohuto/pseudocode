/*
 * XREFs of UdpCreateEndpoint @ 0x14008A2E8
 * Callers:
 *     UdpTlProviderMessageCalloutRoutine @ 0x140083BF0 (UdpTlProviderMessageCalloutRoutine.c)
 *     UdpTlProviderEndpointCalloutRoutine @ 0x14008A290 (UdpTlProviderEndpointCalloutRoutine.c)
 * Callees:
 *     TcpipEtwTransferActivity @ 0x140027808 (TcpipEtwTransferActivity.c)
 *     UdpCloseEndpoint @ 0x1400856F8 (UdpCloseEndpoint.c)
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1400859D0 (UdpCreateEndpointWorkQueueRoutine.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x140088CA0 (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x14008A5F0 (InetFindAndReferenceAf.c)
 *     TcpipTraceActivityIDStart @ 0x14008A6F0 (TcpipTraceActivityIDStart.c)
 *     InetGetProcessTag @ 0x14008A760 (InetGetProcessTag.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     McTemplateK0pqqqqx_EtwWriteTransfer @ 0x140116230 (McTemplateK0pqqqqx_EtwWriteTransfer.c)
 *     InetGetClientProcess @ 0x1401280EC (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall UdpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        struct _KPROCESS *Object,
        PVOID a7,
        __int64 a8)
{
  struct _KPROCESS *v8; // rsi
  char v10; // di
  __int64 v13; // rbx
  __int64 Pool2; // rax
  __int64 v15; // rdi
  struct _KPROCESS *ClientProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  char v19; // bp
  __int64 v20; // rax
  __int64 v21; // rax
  char v23; // bl
  char v24; // al
  unsigned __int8 ProcessId; // al
  __int64 v26; // rcx
  char v27; // bl
  char ProcessStartKey; // al
  __int64 v29; // [rsp+50h] [rbp-48h] BYREF
  __int64 v30; // [rsp+58h] [rbp-40h]

  v8 = Object;
  v10 = a4;
  v13 = InetFindAndReferenceAf(&UdpInetTransport, a4);
  if ( v13 )
  {
    Pool2 = ExAllocatePool2(64LL, 392LL, 1097884757LL);
    v15 = Pool2;
    if ( !Pool2 )
    {
      InetDereferenceAf(v13);
      return 3221225495LL;
    }
    TcpipTraceActivityIDStart(Pool2, 2LL);
    KeInitializeSpinLock((PKSPIN_LOCK)v15);
    *(_DWORD *)(v15 + 8) = 0;
    KeInitializeSemaphore((PRKSEMAPHORE)(v15 + 328), 1, 1);
    *(_QWORD *)(v15 + 16) = 1LL;
    *(_QWORD *)(v15 + 40) = v13;
    *(_QWORD *)(v15 + 112) = v13;
    *(_QWORD *)(v15 + 32) = a1;
    if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v13 + 24) == 23 )
      SystemPrng(v15 + 324, 4LL);
    if ( _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v15 + 32) + 16LL)) <= 1 )
      __fastfail(0xEu);
    *(_DWORD *)(v15 + 24) |= 0x10u;
    if ( Object )
      ClientProcess = Object;
    else
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess();
    *(_QWORD *)(v15 + 48) = ClientProcess;
    ObfReferenceObject(ClientProcess);
    *(_QWORD *)(v15 + 56) = a7;
    if ( a7 )
      ObfReferenceObject(a7);
    CurrentThread = *(struct _KTHREAD **)(v15 + 56);
    if ( !CurrentThread )
    {
      if ( (unsigned int)KeIsExecutingDpc() )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v15 + 48));
LABEL_13:
        v19 = ProcessObjectCompartmentId;
        v20 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v15 + 40), ProcessObjectCompartmentId);
        *(_QWORD *)(v15 + 80) = v20;
        if ( v20 )
        {
          *(_QWORD *)(v15 + 88) = InetGetProcessTag(Object, a7);
          *(_QWORD *)(v15 + 64) = a8;
          v21 = MEMORY[0xFFFFF78000000014];
          *(_DWORD *)(v15 + 24) |= 0x80u;
          *(_QWORD *)(v15 + 96) = v21;
          *(_OWORD *)(v15 + 232) = 0LL;
          *(_OWORD *)(v15 + 248) = 0LL;
          *(_QWORD *)(v15 + 264) = 0LL;
          *(_QWORD *)(v15 + 216) = a2;
          *(_QWORD *)(v15 + 224) = a3;
          if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
            TcpipEtwTransferActivity(v15, a5, 2);
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue(&UdpCreateEndpointWorkQueue, v15 + 208);
          }
          else
          {
            *(_QWORD *)(v15 + 208) = 0LL;
            UdpCreateEndpointWorkQueueRoutine((_QWORD *)(v15 + 208));
          }
          return 259LL;
        }
        else
        {
          if ( dword_140229424 && Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v15 + 48));
            v26 = *(_QWORD *)(v15 + 48);
            v27 = ProcessId;
            v30 = 0LL;
            v29 = v15;
            ProcessStartKey = PsGetProcessStartKey(v26);
            McTemplateK0pqqqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE_V1,
              (unsigned int)&v29,
              v15,
              0,
              v27,
              v19,
              *(_WORD *)(*(_QWORD *)(v15 + 40) + 24LL),
              ProcessStartKey);
          }
          UdpCloseEndpoint(v15, 0LL);
          return 3221225732LL;
        }
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_13;
  }
  if ( !Object )
    v8 = (struct _KPROCESS *)InetGetClientProcess();
  if ( dword_140229424 && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    v30 = 0LL;
    v29 = 0LL;
    v23 = (unsigned __int8)PsGetProcessId(v8);
    v24 = PsGetProcessStartKey(v8);
    McTemplateK0pqqqqx_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&UDP_CREATE_ENDPOINT_AF_FAILURE_V1,
      (unsigned int)&v29,
      0,
      0,
      v23,
      0,
      v10,
      v24);
  }
  return 3221266451LL;
}
