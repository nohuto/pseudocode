/*
 * XREFs of IppStartUnicastRouteTimer
 * Callers:
 *     IppCommitSetAllRouteParameters
 *     IppRouteTimeout
 *     Ipv4pResetAutoConfiguredRoutes
 *     Ipv6pResetAutoConfiguredRoutes
 * Callees:
 *     IppTimerUpdateNextExpirationTick
 *     TtStartTimerEx
 *     TtStopTimer
 */

void __fastcall IppStartUnicastRouteTimer(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  int v5; // r9d
  unsigned __int64 v6; // rbx
  unsigned int started; // eax

  v2 = (_QWORD *)(a2 + 80);
  if ( (_QWORD *)*v2 != v2 )
  {
    TtStopTimer(*(_QWORD *)(a1 + 584), (__int64)v2);
  }
  if ( (*(_BYTE *)(a2 + 28) & 4) == 0 )
  {
    v5 = *(_DWORD *)(a2 + 116);
    if ( (unsigned int)(v5 - 1) <= 0xFFFFFFFD || (v5 = *(_DWORD *)(a2 + 112), (unsigned int)(v5 - 1) <= 0xFFFFFFFD) )
    {
      v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
      started = TtStartTimerEx(*(_QWORD *)(a1 + 584), (__int64)v2, v6, v5);
      if ( started )
      {
        IppTimerUpdateNextExpirationTick(v6, started);
      }
    }
  }
}
