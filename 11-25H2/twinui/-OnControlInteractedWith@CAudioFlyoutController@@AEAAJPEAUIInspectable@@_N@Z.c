/*
 * XREFs of ?OnControlInteractedWith@CAudioFlyoutController@@AEAAJPEAUIInspectable@@_N@Z @ 0x18035C4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartTimer@CAudioFlyoutController@@AEAAXXZ @ 0x18035CA20 (-StartTimer@CAudioFlyoutController@@AEAAXXZ.c)
 */

__int64 __fastcall CAudioFlyoutController::OnControlInteractedWith(
        CAudioFlyoutController *this,
        struct IInspectable *a2,
        char a3)
{
  _TP_TIMER *v4; // rcx

  v4 = (_TP_TIMER *)*((_QWORD *)this + 33);
  if ( v4 )
  {
    if ( *((_BYTE *)this + 161) )
    {
      if ( a3 )
      {
        SetThreadpoolTimer(v4, 0LL, 0, 0);
        return 0LL;
      }
    }
    else if ( IsThreadpoolTimerSet(v4) )
    {
      return 0LL;
    }
    CAudioFlyoutController::StartTimer(this);
  }
  return 0LL;
}
