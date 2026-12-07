/*
 * XREFs of ??_GCDesktopWallpaper@@QEAAPEAXI@Z
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 * Callees:
 *     ??1CDesktopWallpaper@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CDesktopWallpaper *__fastcall CDesktopWallpaper::`scalar deleting destructor'(CDesktopWallpaper *this)
{
  CDesktopWallpaper::~CDesktopWallpaper(this);
  operator delete(this, (const struct std::nothrow_t *)0x2E0);
  return this;
}
