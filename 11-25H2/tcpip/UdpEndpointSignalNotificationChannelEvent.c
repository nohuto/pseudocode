/*
 * XREFs of UdpEndpointSignalNotificationChannelEvent @ 0x140122614
 * Callers:
 *     UdpDeliverDatagrams @ 0x140066888 (UdpDeliverDatagrams.c)
 *     UdpCloseEndpoint @ 0x140085AB8 (UdpCloseEndpoint.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x14007B430 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall UdpEndpointSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2)
{
  __int64 *v2; // rdi
  int v3; // esi
  __int64 result; // rax
  unsigned int ProcessId; // eax
  __int64 v7; // [rsp+20h] [rbp-48h]
  unsigned int v8; // [rsp+28h] [rbp-40h]
  int v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+38h] [rbp-30h]
  _QWORD v11[2]; // [rsp+40h] [rbp-28h] BYREF

  v2 = (__int64 *)(a1 + 184);
  v3 = a2;
  result = NetioNcmTlObjectRequest(a1 + 184, 3LL);
  if ( dword_140229424 )
  {
    if ( (byte_1402338A7 & 1) != 0 )
    {
      ProcessId = (unsigned int)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
      v11[1] = 0LL;
      v10 = v3;
      v9 = 1;
      v8 = ProcessId;
      v7 = *v2;
      v11[0] = a1;
      return McTemplateK0ppqqq_EtwWriteTransfer(
               (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
               (__int64)&UDP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
               (__int64)v11,
               a1,
               v7,
               v8,
               v9,
               v10);
    }
  }
  return result;
}
