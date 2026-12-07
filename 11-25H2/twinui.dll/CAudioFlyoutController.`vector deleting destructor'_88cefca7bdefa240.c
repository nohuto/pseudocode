/*
 * XREFs of ??_ECAudioFlyoutController@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECAudioFlyoutController@@GBI@EAAPEAXI@Z
 * Callees:
 *     ??1CAudioFlyoutController@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CAudioFlyoutController *__fastcall CAudioFlyoutController::`vector deleting destructor'(
        CAudioFlyoutController *this,
        char a2)
{
  CAudioFlyoutController::~CAudioFlyoutController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x110);
  }
  return this;
}
