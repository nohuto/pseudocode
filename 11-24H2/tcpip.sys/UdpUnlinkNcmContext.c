/*
 * XREFs of UdpUnlinkNcmContext
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     UdpDereferenceEndpoint
 */

__int64 __fastcall UdpUnlinkNcmContext(__int64 a1)
{
  int v2; // eax
  int v4; // [rsp+28h] [rbp-50h]
  int v5; // [rsp+30h] [rbp-48h]
  int v6; // [rsp+38h] [rbp-40h]
  int v7; // [rsp+40h] [rbp-38h]
  int v8; // [rsp+48h] [rbp-30h]
  GUID v9; // [rsp+50h] [rbp-28h] BYREF

  if ( dword_140229424 && (unk_1402339C3 & 0x10) != 0 )
  {
    v8 = 0;
    v7 = 0;
    v6 = 0;
    v5 = 0;
    v2 = (*(_DWORD *)(a1 + 24) >> 2) & 1;
    *(_QWORD *)v9.Data4 = 0LL;
    v4 = v2;
    *(_QWORD *)&v9.Data1 = a1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_UNLINK_NOTIFICATION_CHANNEL,
      &v9,
      a1,
      0LL,
      v4,
      v5,
      v6,
      v7,
      v8);
  }
  UdpDereferenceEndpoint(a1);
  return 0LL;
}
