/*
 * XREFs of WPP_SF_Il @ 0x1400979EC
 * Callers:
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z @ 0x14003C698 (-GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 WPP_SF_Il(__int64 a1, __int64 a2, __int64 a3, ...)
{
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, &WPP_d18938cb05be3c28afccee019e62b1d0_Traceguids, 199LL, (__int64 *)va);
}
