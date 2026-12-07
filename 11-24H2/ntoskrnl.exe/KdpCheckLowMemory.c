/*
 * XREFs of KdpCheckLowMemory
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpSysCheckLowMemory
 */

__int64 __fastcall KdpCheckLowMemory(__int64 a1)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF

  v2[0] = 56LL;
  v2[1] = a1;
  *(_DWORD *)(a1 + 8) = KdpSysCheckLowMemory(4);
  return KdSendPacket(2LL, (__int64)v2, 0LL, (__int64)&KdDebuggerNotPresent + 4);
}
