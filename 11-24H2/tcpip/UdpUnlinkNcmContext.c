/*
 * XREFs of UdpUnlinkNcmContext @ 0x140158750
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140037260 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     UdpDereferenceEndpoint @ 0x140083360 (UdpDereferenceEndpoint.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall UdpUnlinkNcmContext(__int64 a1)
{
  int v2; // eax
  int v4; // [rsp+40h] [rbp-38h]
  int v5; // [rsp+48h] [rbp-30h]
  _QWORD v6[2]; // [rsp+50h] [rbp-28h] BYREF

  if ( dword_140229424 && (byte_1402339C3 & 0x10) != 0 )
  {
    v5 = 0;
    v4 = 0;
    v2 = (*(_DWORD *)(a1 + 24) >> 2) & 1;
    v6[1] = 0LL;
    v6[0] = a1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&UDP_UNLINK_NOTIFICATION_CHANNEL,
      (__int64)v6,
      a1,
      0,
      v2,
      0,
      0,
      v4,
      v5);
  }
  UdpDereferenceEndpoint(a1);
  return 0LL;
}
