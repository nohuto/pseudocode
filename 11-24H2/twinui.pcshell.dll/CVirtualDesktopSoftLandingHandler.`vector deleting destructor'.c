/*
 * XREFs of ??_ECVirtualDesktopSoftLandingHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CVirtualDesktopSoftLandingHandler@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CVirtualDesktopSoftLandingHandler *__fastcall CVirtualDesktopSoftLandingHandler::`vector deleting destructor'(
        CVirtualDesktopSoftLandingHandler *this,
        char a2)
{
  CVirtualDesktopSoftLandingHandler::~CVirtualDesktopSoftLandingHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xC8);
  }
  return this;
}
