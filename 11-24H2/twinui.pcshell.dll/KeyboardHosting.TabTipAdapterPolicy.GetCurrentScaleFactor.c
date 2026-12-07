/*
 * XREFs of ?GetCurrentScaleFactor@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetScaleFactor@MonitorInformation@KeyboardHosting@@QEBA?AW4DEVICE_SCALE_FACTOR@@XZ
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::GetCurrentScaleFactor(RTL_SRWLOCK *this, unsigned int *a2)
{
  *a2 = KeyboardHosting::MonitorInformation::GetScaleFactor(this + 27);
  return 0LL;
}
