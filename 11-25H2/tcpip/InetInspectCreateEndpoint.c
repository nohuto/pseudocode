/*
 * XREFs of InetInspectCreateEndpoint @ 0x140086DB0
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1401023E0 (RawCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     WfpAleEndpointCreationHandler @ 0x140086EFC (WfpAleEndpointCreationHandler.c)
 *     QimInspectCreateEndpoint @ 0x1400872D0 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointTeardownHandler @ 0x14008F6A4 (WfpAleEndpointTeardownHandler.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectCreateEndpoint(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  int Endpoint; // ebx
  __int64 result; // rax
  __int64 v15; // [rsp+28h] [rbp-70h]
  __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+38h] [rbp-60h]
  __int128 v18; // [rsp+50h] [rbp-48h] BYREF

  Endpoint = WfpAleEndpointCreationHandler(a2, a3, a4, a5, a6, a7, a8, a9, (__int64)a10);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint(a2, *a10, a3, a5);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin(*a10);
      WfpAleEndpointTeardownHandler(*a10);
      *a10 = 0LL;
    }
  }
  if ( !dword_140229424 )
    return (unsigned int)Endpoint;
  result = (unsigned int)Endpoint;
  if ( (byte_1402338AC & 8) != 0 )
  {
    LODWORD(v17) = Endpoint;
    LODWORD(v16) = Endpoint >= 0;
    LODWORD(v15) = 16;
    v18 = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&INET_INSPECT,
      (__int64)&v18,
      a1,
      a10,
      v15,
      v16,
      v17);
    return (unsigned int)Endpoint;
  }
  return result;
}
