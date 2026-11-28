/*
 * XREFs of Ipv6pTraceRaDnsEvent @ 0x14009DBC4
 * Callers:
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x14009D0CC (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pUpdateDNSSL @ 0x14009DC20 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x14009DFBC (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     IppRemainingLifetime @ 0x14004BB90 (IppRemainingLifetime.c)
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer @ 0x140131830 (McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer.c)
 */

void __fastcall Ipv6pTraceRaDnsEvent(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        int a8)
{
  __int64 v8; // r11
  char v11; // r10

  v8 = a3;
  if ( (byte_1402338AC & 2) != 0 )
  {
    v11 = 0;
    if ( a6 )
      v11 = IppRemainingLifetime(a8, a7, a6);
    McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
      *(_QWORD *)a2,
      v8 != 0 ? 0x10 : 0,
      a4 != 0 ? 0x10 : 0,
      a1,
      *(_DWORD *)(a2 + 8),
      **(_DWORD **)a2,
      v8 != 0 ? 0x10 : 0,
      v8,
      a4 != 0 ? 0x10 : 0,
      a4,
      a5,
      v11);
  }
}
