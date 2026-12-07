/*
 * XREFs of ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 * Callers:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z
 * Callees:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z
 *     ?ReadTransitionAnimationDuration@@YAKXZ
 *     ?RegisterClassObject@CDesktopWallpaper@@QEAAJXZ
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CDesktopBrowser::_RegisterDesktopWallpaper(HWND *this)
{
  CDesktopWallpaper *v2; // rax
  HWND v3; // rbx
  CDesktopWallpaper *v4; // rcx

  if ( !this[54] )
  {
    v2 = (CDesktopWallpaper *)operator new(0x360uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v2 )
    {
      v2 = CDesktopWallpaper::CDesktopWallpaper(v2, this[18]);
    }
    this[54] = (HWND)v2;
    if ( v2 )
    {
      if ( CDesktopWallpaper::RegisterClassObject((DWORD *)v2) < 0 )
      {
        v4 = (CDesktopWallpaper *)this[54];
        if ( v4 )
        {
          CDesktopWallpaper::`scalar deleting destructor'(v4);
        }
        this[54] = 0LL;
      }
      else
      {
        v3 = this[54];
        *((_QWORD *)v3 + 99) = this[18];
        *((_DWORD *)v3 + 200) = 11;
        *((_DWORD *)v3 + 201) = 1329;
        *((_DWORD *)v3 + 204) = ReadTransitionAnimationDuration();
      }
    }
  }
  return this[54] != 0LL;
}
