/*
 * XREFs of TcpCreateEndpointWorkQueueRoutine
 * Callers:
 *     TcpCreateEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqbr1qqqqx_EtwWriteTransfer
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer
 *     McTemplateK0qpqq_EtwWriteTransfer
 *     memmove
 *     memset
 *     QimInspectCreateEndpoint
 *     TcpCloseEndpoint
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointTeardownHandler
 */

void __fastcall TcpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rbx
  __int64 *v4; // r15
  __int16 v5; // di
  int Endpoint; // r14d
  __int64 v7; // rcx
  void (__fastcall *v8)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()); // rax
  KIRQL v9; // al
  _KPROCESS *v10; // rdi
  KIRQL v11; // r15
  _DWORD *v12; // rdi
  unsigned __int8 v13; // al
  _KPROCESS *v14; // rcx
  char v15; // di
  char v16; // al
  __int64 v17; // r9
  unsigned int ProcessId; // eax
  _KPROCESS *v19; // rcx
  unsigned int v20; // edi
  ULONGLONG ProcessStartKey; // rax
  char v22; // al
  __int64 v23; // rcx
  _QWORD *v24; // [rsp+20h] [rbp-89h]
  __int64 v25; // [rsp+30h] [rbp-79h]
  __int64 v26; // [rsp+38h] [rbp-71h]
  __int64 v27; // [rsp+40h] [rbp-69h]
  __int64 v28; // [rsp+48h] [rbp-61h]
  unsigned __int128 v29; // [rsp+60h] [rbp-49h] BYREF
  _QWORD Src[12]; // [rsp+70h] [rbp-39h] BYREF

  do
  {
    v2 = *(a1 - 11);
    v3 = a1 - 18;
    a1 = (_QWORD *)*a1;
    if ( v2 )
    {
      ObReferenceSecurityDescriptor(v2, 1LL);
    }
    v4 = v3 + 10;
    v5 = *(_WORD *)(v3[4] + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 0LL,
                 v5,
                 1,
                 6,
                 (_KPROCESS *)v3[5],
                 (struct _KTHREAD *)v3[6],
                 (KSPIN_LOCK)(v3 + 26),
                 0LL,
                 (PKSPIN_LOCK *)v3 + 10);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(0LL, *v4, v5, 6);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v4);
        WfpAleEndpointTeardownHandler(*v4);
        *v4 = 0LL;
      }
    }
    if ( dword_140229424 )
    {
      v29 = 0LL;
      if ( (unk_1402339CC & 8) != 0 )
      {
        v29 = (unsigned __int64)v3;
        v24 = v3 + 10;
        McTemplateK0ppqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &INET_INSPECT, (const GUID *)&v29, v3);
      }
    }
    if ( Endpoint >= 0 )
    {
      if ( !dword_140229424 )
      {
        goto LABEL_14;
      }
      v29 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
      {
        ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)v3[5]);
        v19 = (_KPROCESS *)v3[5];
        v20 = ProcessId;
        v29 = (unsigned __int64)v3;
        ProcessStartKey = PsGetProcessStartKey(v19);
        LODWORD(v28) = *(unsigned __int16 *)(v3[4] + 24LL);
        LODWORD(v27) = *(_DWORD *)v3[11];
        LODWORD(v26) = v20;
        LODWORD(v25) = 0;
        LODWORD(v24) = 0;
        McTemplateK0pqbr1qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CREATE_ENDPOINT_COMPLETE_V2,
          (const GUID *)&v29,
          v3,
          v24,
          0LL,
          v25,
          v26,
          v27,
          v28,
          ProcessStartKey);
      }
      goto LABEL_11;
    }
    v9 = KfRaiseIrql(2u);
    v10 = (_KPROCESS *)v3[5];
    v11 = v9;
    memset(Src, 0, sizeof(Src));
    Src[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    LODWORD(Src[7]) = Endpoint;
    Src[11] = 0x600000000LL;
    if ( v10 )
    {
      LODWORD(Src[9]) = (unsigned int)PsGetProcessId(v10);
      Src[10] = PsGetProcessStartKey(v10);
    }
    else
    {
      LODWORD(Src[9]) = -1;
      Src[10] = -1LL;
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    if ( *((_DWORD *)TcpFailureTraceRingBuffer + 2) - *((_DWORD *)TcpFailureTraceRingBuffer + 3) == *((_DWORD *)TcpFailureTraceRingBuffer + 1) )
    {
      ++*((_DWORD *)TcpFailureTraceRingBuffer + 3);
    }
    v12 = TcpFailureTraceRingBuffer;
    memmove(
      (void *)(*((_QWORD *)TcpFailureTraceRingBuffer + 2)
             + (*((_DWORD *)TcpFailureTraceRingBuffer + 2) & (unsigned int)(*((_DWORD *)TcpFailureTraceRingBuffer + 1)
                                                                          - 1))
             * *(_DWORD *)TcpFailureTraceRingBuffer),
      Src,
      *(unsigned int *)TcpFailureTraceRingBuffer);
    ++v12[2];
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)&TcpFailureTraceRingBuffer + 1);
    KeLowerIrql(v11);
    if ( dword_140229424 )
    {
      v29 = 0LL;
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        v13 = (unsigned __int8)PsGetProcessId((PEPROCESS)v3[5]);
        v14 = (_KPROCESS *)v3[5];
        v15 = v13;
        v29 = (unsigned __int64)v3;
        v16 = PsGetProcessStartKey(v14);
        McTemplateK0qbr0qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CREATE_ENDPOINT_INSPECTION_FAILURE,
          (const GUID *)&v29,
          v17,
          (int)v24,
          Endpoint,
          v15,
          *(_DWORD *)v3[11],
          *(_WORD *)(v3[4] + 24LL),
          v16);
      }
LABEL_11:
      if ( dword_140229424 )
      {
        v29 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 1) != 0 )
        {
          v22 = (unsigned __int8)PsGetProcessId((PEPROCESS)v3[5]);
          v23 = v3[4];
          v29 = (unsigned __int64)v3;
          McTemplateK0qpqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            *(unsigned __int16 *)(v23 + 24),
            (const GUID *)&v29,
            Endpoint,
            (char)v3,
            *(_WORD *)(v23 + 24),
            v22);
        }
      }
    }
LABEL_14:
    v7 = v3[20];
    v8 = (void (__fastcall *)(__int64, _QWORD, _QWORD *, __int64 (__fastcall **)()))v3[19];
    if ( Endpoint < 0 )
    {
      v8(v7, (unsigned int)Endpoint, 0LL, 0LL);
      TcpCloseEndpoint(v3, 0LL);
    }
    else
    {
      v8(v7, (unsigned int)Endpoint, v3, TcpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
}
