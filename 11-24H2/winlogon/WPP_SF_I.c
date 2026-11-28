/*
 * XREFs of WPP_SF_I @ 0x140097EEC
 * Callers:
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x14003C698 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14003E0E0 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400575C0 (-UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     UserPresenceWNFCallback @ 0x140057B10 (UserPresenceWNFCallback.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_I(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids, a2, (__int64 *)va);
}
