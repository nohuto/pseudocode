/*
 * XREFs of ?SetPrimaryViewId@TabTipAdapterPolicy@KeyboardHosting@@UEAAJI@Z
 * Callers:
 *     ?SetPrimaryViewId@TabTipAdapter@KeyboardHosting@@QEAAXI@Z
 *     ?SetPrimaryViewId@TouchKeyboardExperienceManager@@AEAAXI@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::SetPrimaryViewId(
        KeyboardHosting::TabTipAdapterPolicy *this,
        int a2)
{
  *((_DWORD *)this + 166) = a2;
  return 0LL;
}
