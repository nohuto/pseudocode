/*
 * XREFs of ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1801B0DCC
 * Callers:
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800FFE94 (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1804C7E14 (--1CDesktopBrowser@@IEAA@XZ.c)
 * Callees:
 *     ??1CDesktopWallpaper@@QEAA@XZ @ 0x1801B0DF8 (--1CDesktopWallpaper@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDesktopWallpaper *__fastcall CDesktopWallpaper::`scalar deleting destructor'(CDesktopWallpaper *this)
{
  CDesktopWallpaper::~CDesktopWallpaper(this);
  operator delete(this, (const struct std::nothrow_t *)0x360);
  return this;
}
