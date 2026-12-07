/*
 * XREFs of KdpWriteBreakpoint
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpAddBreakpoint
 */

__int64 __fastcall KdpWriteBreakpoint(__int64 a1)
{
  int v2; // eax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&v4 = 0LL;
  v2 = KdpAddBreakpoint(*(_QWORD *)(a1 + 16), 204LL, 1u, 0, 56LL, a1);
  *(_DWORD *)(a1 + 24) = v2;
  *(_DWORD *)(a1 + 8) = v2 == 0 ? 0xC0000001 : 0;
  return KdSendPacket(2LL, (__int64)&v4, 0LL, (__int64)&KdDebuggerNotPresent + 4);
}
