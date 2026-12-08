/*
 * XREFs of TcpCreateEndpoint
 * Callers:
 *     TcpTlProviderEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     _InetFindAndReferenceCompartmentAf
 *     InetFindAndReferenceAf
 *     InetGetClientProcess
 *     InetGetProcessTag
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer
 *     memset
 *     PplAllocateFromLookasideList
 *     TcpCloseEndpoint
 *     TcpCreateEndpointWorkQueueRoutine
 *     TcpInitializeOptions
 *     TcpipEtwTransferActivity
 *     TcpipTraceActivityIDStart
 */

__int64 __fastcall TcpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        char a5,
        __int64 a6,
        _KPROCESS *Object,
        PVOID a8,
        __int64 a9)
{
  _KPROCESS *v9; // rsi
  char v11; // di
  _BYTE *v14; // r14
  PVOID v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdi
  void *ClientProcess; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ProcessObjectCompartmentId; // eax
  char v22; // bp
  __int64 v23; // rax
  char v25; // bl
  char v26; // al
  __int64 v27; // r9
  unsigned __int8 ProcessId; // al
  _KPROCESS *v29; // rcx
  char v30; // bl
  char ProcessStartKey; // al
  __int64 v32; // r9
  int v33; // [rsp+20h] [rbp-78h]
  GUID v34; // [rsp+50h] [rbp-48h] BYREF

  v9 = Object;
  v11 = a4;
  v14 = (_BYTE *)InetFindAndReferenceAf((__int64)&TcpInetTransport, a4);
  if ( v14 )
  {
    v15 = PplAllocateFromLookasideList((__int64)TcpEndpointPool);
    v18 = (__int64)v15;
    if ( !v15 )
    {
      InetDereferenceAf((__int64)v14);
      return 3221225495LL;
    }
    TcpipTraceActivityIDStart((__int64)v15, 1, v16, v17);
    memset((void *)v18, 0, 0x130uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v18);
    KeInitializeSemaphore((PRKSEMAPHORE)(v18 + 256), 1, 1);
    *(_QWORD *)(v18 + 8) = 1LL;
    *(_QWORD *)(v18 + 32) = v14;
    *(_QWORD *)(v18 + 104) = v14;
    *(_QWORD *)(v18 + 24) = a1;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( Object )
    {
      ClientProcess = Object;
    }
    else
    {
      ClientProcess = (void *)InetGetClientProcess();
    }
    *(_QWORD *)(v18 + 40) = ClientProcess;
    ObfReferenceObject(ClientProcess);
    if ( a8 )
    {
      *(_QWORD *)(v18 + 48) = a8;
      ObfReferenceObject(a8);
    }
    CurrentThread = *(struct _KTHREAD **)(v18 + 48);
    if ( !CurrentThread )
    {
      if ( KeIsExecutingDpc() )
      {
        ProcessObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v18 + 40));
LABEL_10:
        v22 = ProcessObjectCompartmentId;
        v23 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v18 + 32), ProcessObjectCompartmentId);
        *(_QWORD *)(v18 + 88) = v23;
        if ( v23 )
        {
          *(_QWORD *)(v18 + 56) = a9;
          *(_QWORD *)(v18 + 72) = InetGetProcessTag((__int64)Object, (_KTHREAD *)a8);
          KeQuerySystemTimePrecise((PLARGE_INTEGER)(v18 + 64));
          TcpInitializeOptions(v14, v18 + 168);
          *(_OWORD *)(v18 + 208) = 0LL;
          *(_OWORD *)(v18 + 224) = 0LL;
          *(_QWORD *)(v18 + 240) = 0LL;
          if ( (a5 & 1) != 0 )
          {
            *(_BYTE *)(v18 + 206) |= 0x40u;
          }
          *(_QWORD *)(v18 + 152) = a2;
          *(_QWORD *)(v18 + 160) = a3;
          if ( Microsoft_Windows_Networking_CorrelationEnabled && a6 )
          {
            TcpipEtwTransferActivity(v18, a6, 1);
          }
          if ( KeGetCurrentIrql() )
          {
            NetioInsertWorkQueue((__int64)&TcpCreateEndpointWorkQueue, v18 + 144);
          }
          else
          {
            *(_QWORD *)(v18 + 144) = 0LL;
            TcpCreateEndpointWorkQueueRoutine((_QWORD *)(v18 + 144));
          }
          return 259LL;
        }
        else
        {
          if ( dword_140229424 && Microsoft_Windows_TCPIPEnableBits < 0 )
          {
            ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v18 + 40));
            v29 = *(_KPROCESS **)(v18 + 40);
            v30 = ProcessId;
            *(_QWORD *)v34.Data4 = 0LL;
            *(_QWORD *)&v34.Data1 = v18;
            ProcessStartKey = PsGetProcessStartKey(v29);
            McTemplateK0qbr0qqqqx_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
              &v34,
              v32,
              v33,
              0,
              v30,
              v22,
              *(_WORD *)(*(_QWORD *)(v18 + 32) + 24LL),
              ProcessStartKey);
          }
          TcpCloseEndpoint((PKSPIN_LOCK)v18, 0LL);
          return 3221225732LL;
        }
      }
      CurrentThread = KeGetCurrentThread();
    }
    ProcessObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)CurrentThread);
    goto LABEL_10;
  }
  if ( !Object )
  {
    v9 = (_KPROCESS *)InetGetClientProcess();
  }
  if ( dword_140229424 && Microsoft_Windows_TCPIPEnableBits < 0 )
  {
    *(_QWORD *)v34.Data4 = 0LL;
    *(_QWORD *)&v34.Data1 = 0LL;
    v25 = (unsigned __int8)PsGetProcessId(v9);
    v26 = PsGetProcessStartKey(v9);
    McTemplateK0qbr0qqqqx_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CREATE_ENDPOINT_AF_FAILURE,
      &v34,
      v27,
      v33,
      0,
      v25,
      0,
      v11,
      v26);
  }
  return 3221266451LL;
}
