/*
 * XREFs of Ipv6pRestartRouterDnsTimer @ 0x14009E4F0
 * Callers:
 *     Ipv6pResetAutoConfiguredDnsSettings @ 0x14009D0CC (Ipv6pResetAutoConfiguredDnsSettings.c)
 *     Ipv6pUpdateDNSSL @ 0x14009DC20 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x14009DFBC (Ipv6pUpdateRDNSS.c)
 * Callees:
 *     TtStopTimer @ 0x140047574 (TtStopTimer.c)
 *     TtStartTimerEx @ 0x140047CE0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall Ipv6pRestartRouterDnsTimer(__int64 a1, __int64 a2, unsigned int a3)
{
  _QWORD *v3; // rbx
  int v7; // r9d
  unsigned int started; // eax

  v3 = (_QWORD *)(a2 + 24);
  if ( (_QWORD *)*v3 != v3 )
    TtStopTimer(*(_QWORD *)(a1 + 360), (__int64 *)(a2 + 24));
  v7 = *(_DWORD *)(a2 + 16);
  if ( v7 != -1 )
  {
    started = TtStartTimerEx(*(_QWORD *)(a1 + 360), (__int64)v3, a3, v7);
    if ( started )
      IppTimerUpdateNextExpirationTick(a3, started);
  }
}
