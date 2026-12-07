/*
 * XREFs of IppRestartMfeTimer
 * Callers:
 *     IppForwardMulticastPackets
 * Callees:
 *     IppMillisecondsToTicks
 *     IppTimerUpdateNextExpirationTick
 *     TtStartTimerEx
 *     TtStopTimer
 */

void __fastcall IppRestartMfeTimer(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  unsigned __int64 v3; // rsi
  int v4; // eax
  unsigned int started; // eax

  if ( !*(_DWORD *)(a1 + 88) )
  {
    v1 = a1 + 64;
    v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 808LL);
    TtStopTimer(*(_QWORD *)(v2 + 32), a1 + 64);
    v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    v4 = IppMillisecondsToTicks(0x2BF20u);
    started = TtStartTimerEx(*(_QWORD *)(v2 + 32), v1, v3, v4);
    if ( started )
    {
      IppTimerUpdateNextExpirationTick(v3, started);
    }
  }
}
