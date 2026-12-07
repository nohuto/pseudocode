/*
 * XREFs of ?Release@CBasicWallpaperWindow@@UEAAKXZ
 * Callers:
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??1CWallpaperRenderer@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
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
