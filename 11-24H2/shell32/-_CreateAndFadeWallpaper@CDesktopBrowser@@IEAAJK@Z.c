/*
 * XREFs of ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1804C133C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180106934 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180146160 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180107244 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1801DD7C0 (-GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z @ 0x180503EF8 (-CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::_CreateAndFadeWallpaper(CDesktopBrowser *this, unsigned int a2)
{
  int v3; // edi
  unsigned int v4; // ebp
  struct IWallpaperWindow *v5; // rbx
  HWND v6; // rdi
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  struct IWallpaperWindow *v10; // [rsp+48h] [rbp-30h] BYREF

  v3 = -2147467259;
  v4 = 250;
  if ( a2 )
    v4 = a2;
  if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) && *((_QWORD *)this + 94) )
  {
    v10 = 0LL;
    v3 = CreateWallpaperWindow(
           *((HWND *)this + 18),
           (struct IWallpaperHost *)(((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
           &v10);
    if ( v3 >= 0 )
    {
      v5 = v10;
      v6 = (HWND)(*(__int64 (__fastcall **)(struct IWallpaperWindow *))(*(_QWORD *)v10 + 24LL))(v10);
      SetWindowPos(v6, *((HWND *)this + 19), 0, 0, 0, 0, 0x13u);
      ShowWindow(v6, 8);
      v9 = 0LL;
      CWallpaperRenderer::GetImageColorizationColor(
        (CAutoColorization **)(*((_QWORD *)this + 54) + 48LL),
        (unsigned int *)this + 195,
        (struct IMMERSIVE_COLOR_PREFERENCE *)&v9);
      v3 = (*(__int64 (__fastcall **)(struct IWallpaperWindow *, _QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v5 + 48LL))(
             v5,
             *((_QWORD *)this + 94),
             v4,
             *((unsigned int *)this + 195),
             v9);
      if ( v3 >= 0 )
      {
        ++*((_DWORD *)this + 190);
        v7 = *((_QWORD *)this + 94);
        *((_QWORD *)this + 94) = 0LL;
        if ( v7 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        v10 = 0LL;
        *((_QWORD *)this + 94) = v5;
        goto LABEL_12;
      }
      (*(void (__fastcall **)(struct IWallpaperWindow *))(*(_QWORD *)v5 + 32LL))(v5);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 94) + 40LL))(*((_QWORD *)this + 94), 0LL);
LABEL_12:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  }
  return (unsigned int)v3;
}
