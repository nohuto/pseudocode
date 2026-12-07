/*
 * XREFs of KdpRestoreBreakpoint
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpDeleteBreakpoint
 */

__int64 __fastcall KdpRestoreBreakpoint(__int64 a1)
{
  int v2; // ecx
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v4[0] = 0LL;
  v4[1] = a1;
  v2 = *(_DWORD *)(a1 + 16);
  LOWORD(v4[0]) = 56;
  *(_DWORD *)(a1 + 8) = KdpDeleteBreakpoint(v2) == 0 ? 0xC0000001 : 0;
  return KdSendPacket(2LL, (__int64)v4, 0LL, (__int64)&KdDebuggerNotPresent + 4);
}
