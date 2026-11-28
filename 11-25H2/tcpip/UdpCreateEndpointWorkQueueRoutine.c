/*
 * XREFs of UdpCreateEndpointWorkQueueRoutine @ 0x140085D90
 * Callers:
 *     UdpCreateEndpoint @ 0x14008A6A8 (UdpCreateEndpoint.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     UdpCloseEndpoint @ 0x140085AB8 (UdpCloseEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x140086EFC (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1400872D0 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x14008F6A4 (WfpAleEndpointTeardownHandler.c)
 *     McTemplateK0pqqqqx_EtwWriteTransfer @ 0x1401164D0 (McTemplateK0pqqqqx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall UdpCreateEndpointWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rcx
  _QWORD *v4; // r14
  unsigned __int16 v5; // di
  int Endpoint; // ebp
  __int64 result; // rax
  unsigned __int8 v8; // al
  __int64 v9; // rcx
  char v10; // di
  char v11; // al
  unsigned __int8 ProcessId; // al
  __int64 v13; // rcx
  char v14; // di
  char ProcessStartKey; // al
  __int64 v16; // [rsp+28h] [rbp-60h]
  __int64 v17; // [rsp+30h] [rbp-58h]
  __int64 v18; // [rsp+38h] [rbp-50h]
  __int128 v19; // [rsp+50h] [rbp-38h] BYREF

  do
  {
    v2 = (__int64)(a1 - 26);
    a1 = (_QWORD *)*a1;
    v3 = *(_QWORD *)(v2 + 64);
    if ( v3 )
      ObReferenceSecurityDescriptor(v3, 1LL);
    v4 = (_QWORD *)(v2 + 72);
    v5 = *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL);
    Endpoint = WfpAleEndpointCreationHandler(
                 0,
                 v5,
                 2,
                 17,
                 *(_QWORD *)(v2 + 48),
                 *(_QWORD *)(v2 + 56),
                 v2 + 232,
                 v2,
                 v2 + 72);
    if ( Endpoint >= 0 )
    {
      Endpoint = QimInspectCreateEndpoint(0LL, *v4, v5, 17LL);
      if ( Endpoint < 0 )
      {
        WfpStreamEndpointCleanupBegin(*v4);
        WfpAleEndpointTeardownHandler(*v4);
        *v4 = 0LL;
      }
    }
    if ( dword_140229424 )
    {
      v19 = 0LL;
      if ( (byte_1402338AC & 8) != 0 )
      {
        LODWORD(v18) = Endpoint;
        v19 = (unsigned __int64)v2;
        LODWORD(v17) = Endpoint >= 0;
        LODWORD(v16) = 16;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
          (__int64)&INET_INSPECT,
          (__int64)&v19,
          v2,
          v2 + 72,
          v16,
          v17,
          v18);
      }
    }
    if ( Endpoint < 0 )
    {
      if ( dword_140229424 )
      {
        v19 = 0LL;
        if ( Microsoft_Windows_TCPIPEnableBits < 0 )
        {
          ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
          v13 = *(_QWORD *)(v2 + 48);
          v14 = ProcessId;
          v19 = (unsigned __int64)v2;
          ProcessStartKey = PsGetProcessStartKey(v13);
          McTemplateK0pqqqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE_V1,
            (unsigned int)&v19,
            v2,
            Endpoint,
            v14,
            **(_DWORD **)(v2 + 80),
            *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL),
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
        v19 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
        {
          v8 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v2 + 48));
          v9 = *(_QWORD *)(v2 + 48);
          v10 = v8;
          v19 = (unsigned __int64)v2;
          v11 = PsGetProcessStartKey(v9);
          McTemplateK0pqqqqx_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE_V1,
            (unsigned int)&v19,
            v2,
            0,
            v10,
            **(_DWORD **)(v2 + 80),
            *(_WORD *)(*(_QWORD *)(v2 + 40) + 24LL),
            v11);
        }
      }
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(v2 + 216))(
                 *(_QWORD *)(v2 + 224),
                 (unsigned int)Endpoint,
                 v2,
                 UdpTlProviderEndpointDispatch);
    }
  }
  while ( a1 );
  return result;
}
