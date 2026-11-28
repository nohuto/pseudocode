/*
 * XREFs of WPP_SF_llq @ 0x14009EA88
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005DFC0 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14005F200 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_llq(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF

  v5 = a4;
  return EtwTraceMessage(a1, 43LL, &WPP_c923f7ac1efe396800b6249993d212ce_Traceguids, a2, &v5);
}
