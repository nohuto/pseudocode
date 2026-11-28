/*
 * XREFs of RawCreateEndpoint @ 0x14011A210
 * Callers:
 *     RawCreateAndActivateEndpoint @ 0x140102038 (RawCreateAndActivateEndpoint.c)
 *     RawTlProviderEndpoint @ 0x14011A1D0 (RawTlProviderEndpoint.c)
 * Callees:
 *     _tlgWriteAgg @ 0x140075A00 (_tlgWriteAgg.c)
 *     _InetFindAndReferenceCompartmentAf @ 0x140088CA0 (_InetFindAndReferenceCompartmentAf.c)
 *     InetFindAndReferenceAf @ 0x14008A5F0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     _tlgKeywordOn @ 0x1400F30E0 (_tlgKeywordOn.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x140102140 (RawCreateEndpointWorkQueueRoutine.c)
 *     RawCloseEndpoint @ 0x1401022C8 (RawCloseEndpoint.c)
 *     InetInitializeSs @ 0x14011AA1C (InetInitializeSs.c)
 *     InetGetClientProcess @ 0x1401280EC (InetGetClientProcess.c)
 *     TcpipGetAppNameFromProcess @ 0x140144080 (TcpipGetAppNameFromProcess.c)
 *     McTemplateK0pqqqqxqq_EtwWriteTransfer @ 0x14015944C (McTemplateK0pqqqqxqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall RawCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        unsigned int a5,
        PEPROCESS Process,
        PVOID Object)
{
  struct _KPROCESS *ClientProcess; // rsi
  _QWORD *AppNameFromProcess; // rbx
  __int64 v13; // r8
  unsigned __int8 ProcessId; // al
  char v15; // bl
  char ProcessStartKey; // al
  _QWORD *v17; // rbx
  unsigned __int8 v18; // al
  char v19; // bl
  char v20; // al
  KSPIN_LOCK *Pool2; // rax
  __int64 v23; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  int ThreadObjectCompartmentId; // eax
  char v26; // si
  __int64 v27; // rax
  unsigned __int8 v28; // al
  __int64 v29; // rcx
  char v30; // bl
  char v31; // al
  __int64 v32; // [rsp+60h] [rbp-81h] BYREF
  __int64 v33; // [rsp+68h] [rbp-79h] BYREF
  __int64 v34; // [rsp+70h] [rbp-71h]
  _BYTE v35[32]; // [rsp+80h] [rbp-61h] BYREF
  __int64 *v36; // [rsp+A0h] [rbp-41h]
  __int64 v37; // [rsp+A8h] [rbp-39h]
  _DWORD *v38; // [rsp+B0h] [rbp-31h]
  __int64 v39; // [rsp+B8h] [rbp-29h]
  __int64 v40; // [rsp+C0h] [rbp-21h]
  _DWORD v41[2]; // [rsp+C8h] [rbp-19h] BYREF
  __int64 *v42; // [rsp+D0h] [rbp-11h]
  __int64 v43; // [rsp+D8h] [rbp-9h]

  ClientProcess = Process;
  if ( !Process )
    ClientProcess = (struct _KPROCESS *)InetGetClientProcess();
  if ( TcpipIsVailGuest )
  {
    AppNameFromProcess = (_QWORD *)TcpipGetAppNameFromProcess(ClientProcess);
    if ( AppNameFromProcess )
    {
      if ( (unsigned int)dword_140229448 > 5 && tlgKeywordOn((__int64)&dword_140229448, 0x400000000000LL) )
      {
        v32 = 1LL;
        v36 = &v32;
        v37 = 8LL;
        v38 = v41;
        v40 = AppNameFromProcess[1];
        v41[0] = *(unsigned __int16 *)AppNameFromProcess;
        v42 = &v33;
        v39 = 2LL;
        v41[1] = 0;
        v33 = 0x2000000LL;
        v43 = 8LL;
        tlgWriteAgg((__int64)&dword_140229448, (unsigned __int8 *)dword_1401F9482, v13, 6u, (PEVENT_DATA_DESCRIPTOR)v35);
      }
      ExFreePoolWithTag(AppNameFromProcess, 0x4E416354u);
    }
  }
  if ( a5 >= 0x100 )
  {
    if ( dword_140229424 )
    {
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
        v34 = 0LL;
        v15 = ProcessId;
        v33 = 0LL;
        ProcessStartKey = PsGetProcessStartKey(ClientProcess);
        McTemplateK0pqqqqxqq_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&RAW_CREATE_ENDPOINT_FAILURE,
          (unsigned int)&v33,
          0,
          a4,
          a5,
          1,
          v15,
          ProcessStartKey,
          4,
          19);
      }
    }
    return 3221266451LL;
  }
  v17 = (_QWORD *)InetFindAndReferenceAf((__int64)&RawInetTransport, a4);
  if ( !v17 )
  {
    if ( dword_140229424 && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v18 = (unsigned __int8)PsGetProcessId(ClientProcess);
      v34 = 0LL;
      v19 = v18;
      v33 = 0LL;
      v20 = PsGetProcessStartKey(ClientProcess);
      McTemplateK0pqqqqxqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&RAW_CREATE_ENDPOINT_FAILURE,
        (unsigned int)&v33,
        0,
        a4,
        a5,
        1,
        v19,
        v20,
        1,
        19);
    }
    return 3221266451LL;
  }
  Pool2 = (KSPIN_LOCK *)ExAllocatePool2(64LL, 256LL, 1165451602LL);
  v23 = (__int64)Pool2;
  if ( !Pool2 )
  {
    InetDereferenceAf(v17);
    return 3221225495LL;
  }
  KeInitializeSpinLock(Pool2);
  *(_DWORD *)(v23 + 8) = 0;
  KeInitializeSemaphore((PRKSEMAPHORE)(v23 + 224), 1, 1);
  *(_QWORD *)(v23 + 56) = v17;
  *(_DWORD *)(v23 + 16) = 1;
  *(_QWORD *)(v23 + 48) = a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
    __fastfail(0xEu);
  *(_DWORD *)(v23 + 64) = a5;
  *(_QWORD *)(v23 + 40) = v23 + 32;
  *(_QWORD *)(v23 + 32) = v23 + 32;
  *(_QWORD *)(v23 + 72) = ClientProcess;
  ObfReferenceObject(ClientProcess);
  *(_QWORD *)(v23 + 80) = Object;
  if ( Object )
    ObfReferenceObject(Object);
  CurrentThread = *(struct _KTHREAD **)(v23 + 80);
  if ( CurrentThread )
    goto LABEL_25;
  if ( !(unsigned int)KeIsExecutingDpc() )
  {
    CurrentThread = KeGetCurrentThread();
LABEL_25:
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_29;
  }
  ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(v23 + 72));
LABEL_29:
  v26 = ThreadObjectCompartmentId;
  v27 = InetFindAndReferenceCompartmentAf(*(_QWORD *)(v23 + 56), ThreadObjectCompartmentId);
  *(_QWORD *)(v23 + 96) = v27;
  if ( v27 )
  {
    *(_DWORD *)(v23 + 24) |= 0x20u;
    InetInitializeSs(v23 + 168, 0LL, 0LL);
    *(_QWORD *)(v23 + 152) = a2;
    *(_QWORD *)(v23 + 160) = a3;
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&unk_14022D7B0, v23 + 144);
    }
    else
    {
      *(_QWORD *)(v23 + 144) = 0LL;
      RawCreateEndpointWorkQueueRoutine((_QWORD *)(v23 + 144));
    }
    return 259LL;
  }
  else
  {
    if ( dword_140229424 && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v28 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v23 + 72));
      v29 = *(_QWORD *)(v23 + 72);
      v30 = v28;
      v34 = 0LL;
      v33 = v23;
      v31 = PsGetProcessStartKey(v29);
      McTemplateK0pqqqqxqq_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&RAW_CREATE_ENDPOINT_FAILURE,
        (unsigned int)&v33,
        v23,
        *(_WORD *)(*(_QWORD *)(v23 + 56) + 24LL),
        *(_DWORD *)(v23 + 64),
        v26,
        v30,
        v31,
        2,
        4);
    }
    RawCloseEndpoint(v23, 0LL);
    return 3221225732LL;
  }
}
