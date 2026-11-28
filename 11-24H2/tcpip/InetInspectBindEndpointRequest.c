/*
 * XREFs of InetInspectBindEndpointRequest @ 0x1400802C0
 * Callers:
 *     RawBindEndpointWorkQueueRoutine @ 0x1400F1180 (RawBindEndpointWorkQueueRoutine.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B3F0 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     AleInspectBindRequest @ 0x140080380 (AleInspectBindRequest.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall InetInspectBindEndpointRequest(
        unsigned __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  __int64 result; // rax
  unsigned int v10; // ebx
  __int64 v11; // [rsp+28h] [rbp-50h]
  BOOL v12; // [rsp+30h] [rbp-48h]
  int v13; // [rsp+38h] [rbp-40h]
  __int128 v14; // [rsp+40h] [rbp-38h] BYREF

  result = AleInspectBindRequest(a4, a2, a3, a5, a6, a7);
  v10 = result;
  if ( dword_140229424 )
  {
    if ( (byte_1402339CC & 8) != 0 )
    {
      v13 = result;
      v12 = (int)result >= 0;
      LODWORD(v11) = 20;
      v14 = a1;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&INET_INSPECT,
        (__int64)&v14,
        a1,
        a4,
        v11,
        v12,
        v13);
      return v10;
    }
  }
  return result;
}
