/*
 * XREFs of ?_CloseAndWaitTimer@PrivacyFlyoutHelper@@AEAAXXZ @ 0x18010E61C
 * Callers:
 *     ??1PrivacyFlyoutHelper@@EEAA@XZ @ 0x180094B64 (--1PrivacyFlyoutHelper@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall PrivacyFlyoutHelper::_CloseAndWaitTimer(PrivacyFlyoutHelper *this)
{
  _TP_TIMER *v2; // rcx

  v2 = (_TP_TIMER *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    if ( IsThreadpoolTimerSet(v2) )
    {
      SetThreadpoolTimer(*((PTP_TIMER *)this + 10), 0LL, 0, 0);
      WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 10), 1);
    }
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 10));
    *((_QWORD *)this + 10) = 0LL;
  }
}
