/*
 * XREFs of Ipv6pTraceRaPref64Event @ 0x1401970A8
 * Callers:
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401962BC (Ipv6pResetAutoConfiguredPref64Settings.c)
 *     Ipv6pRouterPref64Timeout @ 0x14019658C (Ipv6pRouterPref64Timeout.c)
 *     Ipv6pUpdatePref64 @ 0x140197140 (Ipv6pUpdatePref64.c)
 * Callees:
 *     IppRemainingLifetime @ 0x14004BAF0 (IppRemainingLifetime.c)
 *     McTemplateK0qqqqbr3qbr5qq_EtwWriteTransfer @ 0x140197584 (McTemplateK0qqqqbr3qbr5qq_EtwWriteTransfer.c)
 */

void __fastcall Ipv6pTraceRaPref64Event(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        unsigned int a6,
        int a7,
        int a8)
{
  __int64 v8; // r11
  unsigned int v11; // r8d

  v8 = a3;
  if ( (byte_1402339CE & 8) != 0 )
  {
    v11 = a6;
    if ( a6 )
      IppRemainingLifetime(a8, a7, a6);
    McTemplateK0qqqqbr3qbr5qq_EtwWriteTransfer(
      a5,
      v8 != 0 ? 0x10 : 0,
      v11,
      a1,
      *(_DWORD *)(a2 + 8),
      **(_DWORD **)a2,
      v8 != 0 ? 0x10 : 0,
      v8);
  }
}
