/*
 * XREFs of ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x180503C60
 * Callers:
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x1804DB3A0 (-RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ.c)
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z @ 0x180507090 (-s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1801E8004 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBasicWallpaperWindow::Release(CBasicWallpaperWindow *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CBasicWallpaperWindow::`vftable';
    CWallpaperRenderer::~CWallpaperRenderer((CBasicWallpaperWindow *)((char *)this + 24));
    operator delete(this, (const struct std::nothrow_t *)0x350);
  }
  return v2;
}
