/*
 * XREFs of InetInspectCreateEndpoint
 * Callers:
 *     RawCreateEndpointWorkQueueRoutine
 *     TcpCreateListenerWorkQueueRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     QimInspectCreateEndpoint
 *     WfpAleEndpointCreationHandler
 *     WfpAleEndpointTeardownHandler
 */

__int64 __fastcall InetInspectCreateEndpoint(
        unsigned __int64 a1,
        _DWORD *a2,
        __int16 a3,
        __int16 a4,
        int a5,
        _KPROCESS *a6,
        struct _KTHREAD *a7,
        KSPIN_LOCK a8,
        KSPIN_LOCK a9,
        PKSPIN_LOCK *a10)
{
  int Endpoint; // ebx
  __int64 result; // rax
  __int64 v15; // [rsp+28h] [rbp-70h]
  __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+38h] [rbp-60h]
  unsigned __int128 v18; // [rsp+50h] [rbp-48h] BYREF

  Endpoint = WfpAleEndpointCreationHandler(a2, a3, a4, a5, a6, a7, a8, a9, a10);
  if ( Endpoint >= 0 )
  {
    Endpoint = QimInspectCreateEndpoint((__int64)a2, (__int64)*a10, a3, a5);
    if ( Endpoint < 0 )
    {
      WfpStreamEndpointCleanupBegin((__int64)*a10);
      WfpAleEndpointTeardownHandler((__int64)*a10);
      *a10 = 0LL;
    }
  }
  if ( !dword_140229424 )
  {
    return (unsigned int)Endpoint;
  }
  result = (unsigned int)Endpoint;
  if ( (unk_1402338AC & 8) != 0 )
  {
    LODWORD(v17) = Endpoint;
    LODWORD(v16) = Endpoint >= 0;
    LODWORD(v15) = 16;
    v18 = a1;
    McTemplateK0ppqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &INET_INSPECT,
      (const GUID *)&v18,
      a1,
      a10,
      v15,
      v16,
      v17);
    return (unsigned int)Endpoint;
  }
  return result;
}
