/*
 * XREFs of ?StopAnimation@CWallpaperWindow@@IEAA_NXZ @ 0x18022B530
 * Callers:
 *     ?OnAnimationTimer@CWallpaperWindow@@IEAAXXZ @ 0x1801D7C20 (-OnAnimationTimer@CWallpaperWindow@@IEAAXXZ.c)
 *     ?DestroyWindow@CWallpaperWindow@@UEAAXXZ @ 0x1805142F0 (-DestroyWindow@CWallpaperWindow@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CWallpaperWindow::StopAnimation(CWallpaperWindow *this)
{
  char v2; // bl
  HWND v3; // rcx
  UINT_PTR v4; // rdx
  __int64 v5; // rcx

  v2 = 0;
  v3 = (HWND)*((_QWORD *)this + 1);
  if ( v3 )
  {
    v4 = *((_QWORD *)this + 4);
    if ( v4 )
    {
      KillTimer(v3, v4);
      v5 = *((_QWORD *)this + 6);
      *((_QWORD *)this + 4) = 0LL;
      return (*(unsigned int (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v5 + 32LL))(
               v5,
               ((unsigned __int64)this + 16) & -(__int64)(this != 0LL)) != 0;
    }
  }
  return v2;
}
