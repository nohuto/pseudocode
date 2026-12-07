/*
 * XREFs of ??_GSharedDesktopBackgroundVisualHost@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SharedDesktopBackgroundVisualHost@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SharedDesktopBackgroundVisualHost *__fastcall SharedDesktopBackgroundVisualHost::`scalar deleting destructor'(
        SharedDesktopBackgroundVisualHost *this,
        char a2)
{
  SharedDesktopBackgroundVisualHost::~SharedDesktopBackgroundVisualHost(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x168);
  }
  return this;
}
