/*
 * XREFs of ?Release@CWallpaperWindow@@UEAAKXZ
 * Callers:
 *     ?Release@CWallpaperWindow@@WBA@EAAKXZ
 * Callees:
 *     ??1CWallpaperWindow@@IEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
