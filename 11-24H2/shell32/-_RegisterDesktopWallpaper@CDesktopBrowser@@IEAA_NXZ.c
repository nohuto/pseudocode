/*
 * XREFs of ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180107354
 * Callers:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180107244 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804C255C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18016F778 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x1801DCC40 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x1804FBC28 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 *     ?RegisterClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x1804FE7B0 (-RegisterClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CDesktopBrowser::_RegisterDesktopWallpaper(HWND *this)
{
  CDesktopWallpaper *v3; // rax
  unsigned int v4; // edx
  HWND v5; // rbx
  CDesktopWallpaper *v6; // rcx

  if ( !this[54] )
  {
    v3 = (CDesktopWallpaper *)operator new(0x2E0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
      v3 = CDesktopWallpaper::CDesktopWallpaper(v3, this[18]);
    this[54] = (HWND)v3;
    if ( v3 )
    {
      if ( (int)CDesktopWallpaper::RegisterClassObject(v3) < 0 )
      {
        v6 = (CDesktopWallpaper *)this[54];
        if ( v6 )
          CDesktopWallpaper::`scalar deleting destructor'(v6, v4);
        this[54] = 0LL;
      }
      else
      {
        v5 = this[54];
        *((_QWORD *)v5 + 84) = this[18];
        *((_DWORD *)v5 + 170) = 11;
        *((_DWORD *)v5 + 171) = 1329;
        *((_DWORD *)v5 + 174) = ReadTransitionAnimationDuration();
      }
    }
  }
  return this[54] != 0LL;
}
