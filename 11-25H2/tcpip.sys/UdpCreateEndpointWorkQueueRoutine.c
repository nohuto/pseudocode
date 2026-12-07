/*
 * XREFs of UdpCreateEndpointWorkQueueRoutine
 * Callers:
 *     UdpCreateEndpoint
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqx_EtwWriteTransfer
 *     QimInspectCreateEndpoint
 *     UdpCloseEndpoint
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointTeardownHandler
 */

__int64 __fastcall UdpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  KSPIN_LOCK v2; // rsi
  __int64 v3; // rcx
  __int64 *v4; // r14
  __int16 v5; // di
  int Endpoint; // ebp
  __int64 result; // rax
  unsigned int v8; // eax
  _KPROCESS *v9; // rcx
  unsigned int v10; // edi
  ULONGLONG v11; // rax
  unsigned int ProcessId; // eax
  _KPROCESS *v13; // rcx
  unsigned int v14; // edi
  ULONGLONG ProcessStartKey; // rax
  __int64 v16; // [rsp+20h] [rbp-68h]
  __int64 v17; // [rsp+28h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-58h]
  __int64 v19; // [rsp+38h] [rbp-50h]
  unsigned __int128 v20; // [rsp+50h] [rbp-38h] BYREF

  do
  {
    v2 = (KSPIN_LOCK)(a1 - 26);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 64);
    if ( v3 )
    {
      ObReferenceSecurityDescriptor(v3, 1LL);
    }
    v4 = (__int64 *)(v2 + 72);
    v5 = *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 0LL,
                 v5,
                 2,
                 17,
                 *(_KPROCESS **)(v2 + 48),
                 *(struct _KTHREAD **)(v2 + 56),
                 v2 + 232,
                 v2,
                 (PKSPIN_LOCK *)(v2 + 72));
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(0LL, *v4, v5, 17);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v4);
        WfpAleEndpointTeardownHandler(*v4);
        *v4 = 0LL;
      }
    }
    if ( dword_140229424 )
    {
      v20 = 0LL;
      if ( (unk_1402338AC & 8) != 0 )
      {
        LODWORD(v19) = Endpoint;
        v20 = v2;
        LODWORD(v18) = Endpoint >= 0;
        LODWORD(v17) = 16;
        McTemplateK0ppqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &INET_INSPECT,
          (const GUID *)&v20,
          v2,
          v2 + 72,
          v17,
          v18,
          v19);
      }
    }
    if ( Endpoint < 0 )
    {
      if ( dword_140229424 )
      {
        v20 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
          v13 = *(_KPROCESS **)(v2 + 48);
          v14 = ProcessId;
          v20 = v2;
          ProcessStartKey = PsGetProcessStartKey(v13);
          LODWORD(v19) = *(unsigned __int16 *)(*(_QWORD *)(v2 + 40) + 24LL);
          LODWORD(v18) = **(_DWORD **)(v2 + 80);
          LODWORD(v17) = v14;
          LODWORD(v16) = Endpoint;
          McTemplateK0pqqqqx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &UDP_CREATE_ENDPOINT_INSPECTION_FAILURE_V1,
            (const GUID *)&v20,
            v2,
            v16,
            v17,
            v18,
            v19,
            ProcessStartKey);
        }
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v2 + 216))(
        *(_QWORD *)(v2 + 224),
        (unsigned int)Endpoint,
        0LL,
        0LL);
      result = UdpCloseEndpoint(v2, 0LL);
    }
    else
    {
      if ( dword_140229424 )
      {
        v20 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
        {
          v8 = (unsigned int)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
          v9 = *(_KPROCESS **)(v2 + 48);
          v10 = v8;
          v20 = v2;
          v11 = PsGetProcessStartKey(v9);
          LODWORD(v19) = *(unsigned __int16 *)(*(_QWORD *)(v2 + 40) + 24LL);
          LODWORD(v18) = **(_DWORD **)(v2 + 80);
          LODWORD(v17) = v10;
          LODWORD(v16) = 0;
          McTemplateK0pqqqqx_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &UDP_CREATE_ENDPOINT_COMPLETE_V1,
            (const GUID *)&v20,
            v2,
            v16,
            v17,
            v18,
            v19,
            v11);
        }
      }
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, KSPIN_LOCK, __int64 (__fastcall **)()))(v2 + 216))(
                 *(_QWORD *)(v2 + 224),
                 (unsigned int)Endpoint,
                 v2,
                 UdpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
