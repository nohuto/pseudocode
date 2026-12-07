/*
 * XREFs of WPP_SF_I
 * Callers:
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ
 *     ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     UserPresenceWNFCallback
 * Callees:
 *     <none>
 */

__int64 WPP_SF_I(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+38h] [rbp-10h]
  __int64 v5; // [rsp+40h] [rbp-8h]
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids,
           a2,
           (__int64)va,
           8LL,
           0LL,
           v4,
           v5);
}
