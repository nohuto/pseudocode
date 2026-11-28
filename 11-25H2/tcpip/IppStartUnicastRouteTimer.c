/*
 * XREFs of IppStartUnicastRouteTimer @ 0x14009E964
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x140095738 (IppCommitSetAllRouteParameters.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x14009CEA0 (Ipv4pResetAutoConfiguredRoutes.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x14009D428 (Ipv6pResetAutoConfiguredRoutes.c)
 *     IppRouteTimeout @ 0x140180B68 (IppRouteTimeout.c)
 * Callees:
 *     TtStopTimer @ 0x140047574 (TtStopTimer.c)
 *     TtStartTimerEx @ 0x140047CE0 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 */

void __fastcall IppStartUnicastRouteTimer(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  int v5; // r9d
  unsigned __int64 v6; // rbx
  unsigned int started; // eax

  v2 = (__int64 *)(a2 + 80);
  if ( (__int64 *)*v2 != v2 )
    TtStopTimer(*(_QWORD *)(a1 + 584), v2);
  if ( (*(_BYTE *)(a2 + 28) & 4) == 0 )
  {
    v5 = *(_DWORD *)(a2 + 116);
    if ( (unsigned int)(v5 - 1) <= 0xFFFFFFFD || (v5 = *(_DWORD *)(a2 + 112), (unsigned int)(v5 - 1) <= 0xFFFFFFFD) )
    {
      v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      started = TtStartTimerEx(*(_QWORD *)(a1 + 584), (__int64)v2, v6, v5);
      if ( started )
        IppTimerUpdateNextExpirationTick(v6, started);
    }
  }
}
