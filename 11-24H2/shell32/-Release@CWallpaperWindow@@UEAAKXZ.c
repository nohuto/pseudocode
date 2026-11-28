/*
 * XREFs of ?Release@CWallpaperWindow@@UEAAKXZ @ 0x1800DEE00
 * Callers:
 *     ?Release@CWallpaperWindow@@WBA@EAAKXZ @ 0x180504560 (-Release@CWallpaperWindow@@WBA@EAAKXZ.c)
 * Callees:
 *     ??1CWallpaperWindow@@IEAA@XZ @ 0x1800E0638 (--1CWallpaperWindow@@IEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CWallpaperWindow::Release(CWallpaperWindow *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CWallpaperWindow::~CWallpaperWindow(this);
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return v2;
}
