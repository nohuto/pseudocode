/*
 * XREFs of ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x180226D64
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180146160 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1804BFDE0 (-OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804C2204 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_NeedsTransparentView@CDesktopBrowser@@IEAA_NXZ @ 0x18014E49C (-_NeedsTransparentView@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1801C591C (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x1801D1DF0 (-_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z @ 0x180503EF8 (-CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::_UpdateWallpaperWindow(HWND *this)
{
  int v2; // edi
  struct IWallpaperWindow *v3; // rbx
  HWND v4; // rdi
  __int64 v5; // rdx
  HWND v6; // rbx
  struct IWallpaperWindow *v8; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  if ( CDesktopBrowser::_NeedsTransparentView((CDesktopBrowser *)this) )
  {
    if ( !this[94] )
    {
      v8 = 0LL;
      v2 = CreateWallpaperWindow(
             this[18],
             (struct IWallpaperHost *)((unsigned __int64)(this + 9) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
             &v8);
      if ( v2 >= 0 )
      {
        v3 = v8;
        v4 = (HWND)(*(__int64 (__fastcall **)(struct IWallpaperWindow *))(*(_QWORD *)v8 + 24LL))(v8);
        SetWindowPos(v4, this[19], 0, 0, 0, 0, 0x13u);
        LOBYTE(v5) = 1;
        (*(void (__fastcall **)(struct IWallpaperWindow *, __int64))(*(_QWORD *)v3 + 40LL))(v3, v5);
        ShowWindow(v4, 8);
        v2 = CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, 1u);
        if ( v2 < 0 )
        {
          (*(void (__fastcall **)(struct IWallpaperWindow *))(*(_QWORD *)v3 + 32LL))(v3);
        }
        else
        {
          v8 = 0LL;
          this[94] = (HWND)v3;
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
    }
  }
  else
  {
    v2 = CDesktopBrowser::_EnableTransparentView((CDesktopBrowser *)this, 0);
    v6 = this[94];
    if ( v6 )
    {
      this[94] = 0LL;
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v6 + 32LL))(v6);
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v6 + 16LL))(v6);
    }
    CDesktopBrowser::_EnsureAutoColorization((CDesktopBrowser *)this);
  }
  return (unsigned int)v2;
}
