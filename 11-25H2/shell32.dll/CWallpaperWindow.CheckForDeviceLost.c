/*
 * XREFs of ?CheckForDeviceLost@CWallpaperWindow@@IEAAXXZ
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ
 *     ?IsValid@WallpaperSurface@@QEBA_NXZ
 */

void __fastcall CWallpaperWindow::CheckForDeviceLost(CWallpaperWindow *this)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  __int64 v4; // rdx
  __int64 v5; // r8

  v1 = *((_QWORD *)this + 11);
  v3 = *((_QWORD *)this + 12);
  while ( v1 != v3 )
  {
    if ( !WallpaperSurface::IsValid(*(CompositionDevice ***)(*(_QWORD *)v1 + 16LL)) )
    {
      CWallpaperWindow::CreateWallpaperVisuals(this, v4, v5);
      return;
    }
    v1 += 16LL;
  }
}
