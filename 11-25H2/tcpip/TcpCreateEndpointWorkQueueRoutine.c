/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine @ 0x140086950
 * Callers:
 *     TcpCreateEndpoint @ 0x1400F2B1C (TcpCreateEndpoint.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleEndpointCreationHandler @ 0x140086EFC (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1400872D0 (QimInspectCreateEndpoint.c)
 *     TcpCloseEndpoint @ 0x14008E7D0 (TcpCloseEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x14008F6A4 (WfpAleEndpointTeardownHandler.c)
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1401142F0 (McTemplateK0pqbr1qqqqx_EtwWriteTransfer.c)
 *     McTemplateK0qpqq_EtwWriteTransfer @ 0x140116780 (McTemplateK0qpqq_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer @ 0x140132D5C (McTemplateK0qbr0qqqqx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rcx
  KSPIN_LOCK *v3; // rbx
  _QWORD *v4; // r15
  unsigned __int16 v5; // di
  int Endpoint; // r14d
  KSPIN_LOCK v7; // rcx
  __int64 (__fastcall *v8)(KSPIN_LOCK, _QWORD, KSPIN_LOCK *, __int64 (__fastcall **)()); // rax
  __int64 result; // rax
  KIRQL v10; // al
  struct _KPROCESS *v11; // rdi
  KIRQL v12; // r15
  _DWORD *v13; // rdi
  unsigned __int8 v14; // al
  KSPIN_LOCK v15; // rcx
  char v16; // di
  char v17; // al
  int v18; // r9d
  unsigned __int8 ProcessId; // al
  KSPIN_LOCK v20; // rcx
  char v21; // di
  char ProcessStartKey; // al
  char v23; // al
  KSPIN_LOCK v24; // rcx
  int v25; // [rsp+20h] [rbp-89h]
  __int128 v26; // [rsp+60h] [rbp-49h] BYREF
  _QWORD Src[12]; // [rsp+70h] [rbp-39h] BYREF

  do
  {
    v2 = *(a1 - 11);
    v3 = a1 - 18;
    a1 = (_QWORD *)*a1;
    if ( v2 )
      ObReferenceSecurityDescriptor(v2, 1LL);
    v4 = v3 + 10;
    v5 = *(_WORD *)(v3[4] + 24);
    Endpoint = WfpAleEndpointCreationHandler(0, v5, 1, 6, v3[5], v3[6], (__int64)(v3 + 26), 0LL, (__int64)(v3 + 10));
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(0LL, *v4, v5, 6LL);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v4);
        WfpAleEndpointTeardownHandler(*v4);
        *v4 = 0LL;
      }
    }
    if ( dword_140229424 )
    {
      v26 = 0LL;
      if ( (byte_1402338AC & 8) != 0 )
      {
        v26 = (unsigned __int64)v3;
        v25 = (_DWORD)v3 + 80;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&INET_INSPECT,
          (__int64)&v26,
          v3);
      }
    }
    if ( Endpoint >= 0 )
    {
      if ( !dword_140229424 )
        goto LABEL_14;
      v26 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId((PEPROCESS)v3[5]);
        v20 = v3[5];
        v21 = ProcessId;
        v26 = (unsigned __int64)v3;
        ProcessStartKey = PsGetProcessStartKey(v20);
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_COMPLETE_V2,
          (unsigned int)&v26,
          (_DWORD)v3,
          0,
          0LL,
          0,
          v21,
          *(_DWORD *)v3[11],
          *(_WORD *)(v3[4] + 24),
          ProcessStartKey);
      }
      goto LABEL_11;
    }
    v10 = KfRaiseIrql(2u);
    v11 = (struct _KPROCESS *)v3[5];
    v12 = v10;
    memset(Src, 0, sizeof(Src));
    Src[8] = MEMORY[0xFFFFF78000000014];
    LODWORD(Src[7]) = Endpoint;
    Src[11] = 0x600000000LL;
    if ( v11 )
    {
      LODWORD(Src[9]) = (unsigned int)PsGetProcessId(v11);
      Src[10] = PsGetProcessStartKey(v11);
    }
    else
    {
      LODWORD(Src[9]) = -1;
      Src[10] = -1LL;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
      ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
    v13 = TcpFailureTraceRingBuffer;
    memmove(
      (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
             + (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer + 1)
                                                                          - 1))
             * *(_DWORD *)TcpFailureTraceRingBuffer),
      Src,
      *(unsigned int *)TcpFailureTraceRingBuffer);
    ++v13[2];
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    KeLowerIrql(v12);
    if ( dword_140229424 )
    {
      v26 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v14 = (unsigned __int8)PsGetProcessId((PEPROCESS)v3[5]);
        v15 = v3[5];
        v16 = v14;
        v26 = (unsigned __int64)v3;
        v17 = PsGetProcessStartKey(v15);
        McTemplateK0qbr0qqqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_INSPECTION_FAILURE,
          (unsigned int)&v26,
          v18,
          v25,
          Endpoint,
          v16,
          *(_DWORD *)v3[11],
          *(_WORD *)(v3[4] + 24),
          v17);
      }
LABEL_11:
      if ( dword_140229424 )
      {
        v26 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 1) != 0 )
        {
          v23 = (unsigned __int8)PsGetProcessId((PEPROCESS)v3[5]);
          v24 = v3[4];
          v26 = (unsigned __int64)v3;
          McTemplateK0qpqq_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            *(unsigned __int16 *)(v24 + 24),
            (unsigned int)&v26,
            Endpoint,
            (char)v3,
            *(_WORD *)(v24 + 24),
            v23);
        }
      }
    }
LABEL_14:
    v7 = v3[20];
    v8 = (__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, KSPIN_LOCK *, __int64 (__fastcall **)()))v3[19];
    if ( Endpoint < 0 )
    {
      v8(v7, (unsigned int)Endpoint, 0LL, 0LL);
      result = TcpCloseEndpoint(v3);
    }
    else
    {
      result = v8(v7, (unsigned int)Endpoint, v3, TcpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
