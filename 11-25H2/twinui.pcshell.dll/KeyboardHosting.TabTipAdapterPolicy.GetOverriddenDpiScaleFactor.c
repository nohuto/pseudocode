/*
 * XREFs of ?GetOverriddenDpiScaleFactor@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAN@Z
 * Callers:
 *     ?SetOverrideMonitorSizeForSIP@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::GetOverriddenDpiScaleFactor(
        KeyboardHosting::TabTipAdapterPolicy *this,
        double *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(double *)(*((_QWORD *)this + 25) + 304LL);
  return result;
}
