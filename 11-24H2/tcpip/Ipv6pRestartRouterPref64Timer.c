/*
 * XREFs of Ipv6pRestartRouterPref64Timer @ 0x140196478
 * Callers:
 *     Ipv6pResetAutoConfiguredPref64Settings @ 0x1401962BC (Ipv6pResetAutoConfiguredPref64Settings.c)
 *     Ipv6pUpdatePref64 @ 0x140197140 (Ipv6pUpdatePref64.c)
 * Callees:
 *     TtStopTimer @ 0x1400474D4 (TtStopTimer.c)
 *     TtStartTimerEx @ 0x140047C40 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047D24 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall Ipv6pRestartRouterPref64Timer(__int64 a1, __int64 a2, unsigned int a3)
{
  _QWORD *v3; // rbx
  int v7; // r9d
  unsigned int started; // eax

  v3 = (_QWORD *)(a2 + 24);
  if ( (_QWORD *)*v3 != v3 )
    TtStopTimer(*(_QWORD *)(a1 + 392), (__int64 *)(a2 + 24));
  v7 = *(_DWORD *)(a2 + 16);
  if ( v7 != -1 )
  {
    started = TtStartTimerEx(*(_QWORD *)(a1 + 392), (__int64)v3, a3, v7);
    if ( started )
      IppTimerUpdateNextExpirationTick(a3, started);
  }
}
