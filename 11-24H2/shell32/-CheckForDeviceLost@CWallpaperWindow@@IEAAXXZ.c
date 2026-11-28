/*
 * XREFs of ?CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ @ 0x180503EA4
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801AEF50 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x18011A950 (-CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ.c)
 *     ?IsValid@WallpaperSurface@@QEBA_NXZ @ 0x1801D88D4 (-IsValid@WallpaperSurface@@QEBA_NXZ.c)
 */

void __fastcall CWallpaperWindow::CheckForDeviceLost(CWallpaperWindow *this)
{
  __int64 v1; // rbx
  __int64 v3; // rsi

  v1 = *((_QWORD *)this + 11);
  v3 = *((_QWORD *)this + 12);
  while ( v1 != v3 )
  {
    if ( !WallpaperSurface::IsValid(*(CompositionDevice ***)(*(_QWORD *)v1 + 16LL)) )
    {
      CWallpaperWindow::CreateWallpaperVisuals(this);
      return;
    }
    v1 += 16LL;
  }
}
