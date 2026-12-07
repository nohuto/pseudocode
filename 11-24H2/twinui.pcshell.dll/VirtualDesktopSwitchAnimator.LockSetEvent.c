/*
 * XREFs of ?LockSetEvent@VirtualDesktopSwitchAnimator@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

void __fastcall VirtualDesktopSwitchAnimator::LockSetEvent(wil::details **this, void *a2)
{
  wil::details::SetEvent(this[25], a2);
}
