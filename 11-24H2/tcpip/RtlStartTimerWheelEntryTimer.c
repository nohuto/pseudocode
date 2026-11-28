/*
 * XREFs of RtlStartTimerWheelEntryTimer @ 0x1400D3BF0
 * Callers:
 *     IppStartEchoRequestTimer @ 0x1400D3B44 (IppStartEchoRequestTimer.c)
 *     TcpStartTimerSynTcb @ 0x1400D3C1C (TcpStartTimerSynTcb.c)
 *     IppStartPhysicalInterfaceRequestTimer @ 0x1400DF258 (IppStartPhysicalInterfaceRequestTimer.c)
 * Callees:
 *     <none>
 */

bool __fastcall RtlStartTimerWheelEntryTimer(__int64 a1, unsigned __int16 a2, int a3)
{
  int v3; // eax
  int v4; // edx

  v3 = 1;
  if ( a3 )
    v3 = a3;
  *(_DWORD *)(a1 + 4LL * a2 + 20) = v3;
  v4 = *(_DWORD *)(a1 + 16);
  return !v4 || v3 - v4 < 0;
}
