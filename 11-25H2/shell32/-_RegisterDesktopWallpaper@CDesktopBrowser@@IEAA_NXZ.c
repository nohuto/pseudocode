/*
 * XREFs of ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800FFE94
 * Callers:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800FFD84 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804CDF7C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1801B0DCC (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x1801D74A0 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802334FC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x180509918 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 *     ?RegisterClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x18050D7B0 (-RegisterClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CDesktopBrowser::_RegisterDesktopWallpaper(HWND *this)
{
  CDesktopWallpaper *v2; // rax
  unsigned int v3; // edx
  HWND v4; // rbx
  CDesktopWallpaper *v5; // rcx

  if ( !this[54] )
  {
    v2 = (CDesktopWallpaper *)operator new(0x360uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v2 )
      v2 = CDesktopWallpaper::CDesktopWallpaper(v2, this[18]);
    this[54] = (HWND)v2;
    if ( v2 )
    {
      if ( (int)CDesktopWallpaper::RegisterClassObject(v2) < 0 )
      {
        v5 = (CDesktopWallpaper *)this[54];
        if ( v5 )
          CDesktopWallpaper::`scalar deleting destructor'(v5, v3);
        this[54] = 0LL;
      }
      else
      {
        v4 = this[54];
        *((_QWORD *)v4 + 99) = this[18];
        *((_DWORD *)v4 + 200) = 11;
        *((_DWORD *)v4 + 201) = 1329;
        *((_DWORD *)v4 + 204) = ReadTransitionAnimationDuration();
      }
    }
  }
  return this[54] != 0LL;
}
