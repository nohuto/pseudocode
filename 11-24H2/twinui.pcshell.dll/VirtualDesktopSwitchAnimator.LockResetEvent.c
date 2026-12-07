/*
 * XREFs of ?LockResetEvent@VirtualDesktopSwitchAnimator@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 */

void __fastcall VirtualDesktopSwitchAnimator::LockResetEvent(wil::details **this, void *a2)
{
  wil::details::ResetEvent(this[25], a2);
}
