/*
 * XREFs of KdpWriteCustomBreakpoint
 * Callers:
 *     KdpSendWaitContinue
 * Callees:
 *     KdpAddBreakpoint
 */

__int64 __fastcall KdpWriteCustomBreakpoint(__int64 a1)
{
  unsigned __int8 v1; // r9
  unsigned __int8 v2; // r8
  __int64 v4; // rdx
  int v5; // eax
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_BYTE *)(a1 + 37);
  v2 = *(_BYTE *)(a1 + 36);
  v4 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)&v7 = 0LL;
  v5 = KdpAddBreakpoint(*(_QWORD *)(a1 + 16), v4, v2, v1, 56LL, a1);
  *(_DWORD *)(a1 + 32) = v5;
  *(_DWORD *)(a1 + 8) = v5 == 0 ? 0xC0000001 : 0;
  return KdSendPacket(2LL, (__int64)&v7, 0LL, (__int64)&KdDebuggerNotPresent + 4);
}
