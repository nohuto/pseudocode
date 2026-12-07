/*
 * XREFs of Ipv6pTraceRaPref64Event
 * Callers:
 *     Ipv6pResetAutoConfiguredPref64Settings
 *     Ipv6pRouterPref64Timeout
 *     Ipv6pUpdatePref64
 * Callees:
 *     IppRemainingLifetime
 *     McTemplateK0qqqqbr3qbr5qq_EtwWriteTransfer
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
  __int64 v11; // r8
  char v12; // r10
  int v13; // [rsp+40h] [rbp-28h]

  v8 = a3;
  if ( (unk_1402339CE & 8) != 0 )
  {
    v11 = a6;
    v12 = 0;
    if ( a6 )
    {
      v12 = IppRemainingLifetime(a8, a7, a6);
    }
    McTemplateK0qqqqbr3qbr5qq_EtwWriteTransfer(
      a5,
      v8 != 0 ? 0x10 : 0,
      v11,
      a1,
      *(_DWORD *)(a2 + 8),
      **(_DWORD **)a2,
      v8 != 0 ? 0x10 : 0,
      v8,
      v13,
      a4,
      a5,
      v12);
  }
}
