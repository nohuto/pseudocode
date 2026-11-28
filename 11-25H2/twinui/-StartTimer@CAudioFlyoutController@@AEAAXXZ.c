/*
 * XREFs of ?StartTimer@CAudioFlyoutController@@AEAAXXZ @ 0x18035CA20
 * Callers:
 *     ?ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z @ 0x1801055D4 (-ShowInternal@CAudioFlyoutController@@AEAAJHKPEBG@Z.c)
 *     ?OnControlInteractedWith@CAudioFlyoutController@@AEAAJPEAUIInspectable@@_N@Z @ 0x18035C4C0 (-OnControlInteractedWith@CAudioFlyoutController@@AEAAJPEAUIInspectable@@_N@Z.c)
 *     ?RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x18035C770 (-RemoteVirtualDesktopConnected@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z @ 0x18035CF20 (-VirtualDesktopSwitched@CAudioFlyoutController@@UEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitch.c)
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKXZ @ 0x1800BA44C (-_ComputeNotificationDuration@@YAKXZ.c)
 */

void __fastcall CAudioFlyoutController::StartTimer(CAudioFlyoutController *this)
{
  unsigned int v2; // eax
  _TP_TIMER *v3; // rcx
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 33) )
  {
    v2 = _ComputeNotificationDuration();
    v3 = (_TP_TIMER *)*((_QWORD *)this + 33);
    pftDueTime = (_FILETIME)(-10000LL * v2);
    SetThreadpoolTimer(v3, &pftDueTime, 0, 0);
  }
}
