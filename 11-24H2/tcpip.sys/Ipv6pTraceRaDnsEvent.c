/*
 * XREFs of Ipv6pTraceRaDnsEvent
 * Callers:
 *     Ipv6pResetAutoConfiguredDnsSettings
 *     Ipv6pUpdateDNSSL
 *     Ipv6pUpdateRDNSS
 * Callees:
 *     IppRemainingLifetime
 *     McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer
 */

void __fastcall Ipv6pTraceRaDnsEvent(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const char *a5,
        unsigned int a6,
        int a7,
        int a8)
{
  __int64 v8; // r11
  char v11; // r10
  __int64 v12; // r8

  v8 = a3;
  if ( (unk_1402339CC & 2) != 0 )
  {
    v11 = 0;
    if ( a6 )
    {
      v11 = IppRemainingLifetime(a8, a7, a6);
    }
    v12 = a4 != 0 ? 0x10 : 0;
    McTemplateK0qqqqbr3qbr5sq_EtwWriteTransfer(
      *(_QWORD *)a2,
      v8 != 0 ? 0x10 : 0,
      v12,
      a1,
      *(_DWORD *)(a2 + 8),
      **(_DWORD **)a2,
      v8 != 0 ? 0x10 : 0,
      v8,
      v12,
      a4,
      a5,
      v11);
  }
}
