/*
 * XREFs of ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ
 * Callers:
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z
 *     ?_NeedsTransparentView@CDesktopBrowser@@IEAA_NXZ
 *     ?CreateWallpaperWindow@@YAJPEAUHWND__@@PEAUIWallpaperHost@@PEAPEAUIWallpaperWindow@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::_UpdateWallpaperWindow(CDesktopBrowser *this)
{
  int v2; // edi
  struct IWallpaperWindow *v3; // rbx
  HWND v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rbx
  struct IWallpaperWindow *v8; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  if ( CDesktopBrowser::_NeedsTransparentView(this) )
  {
    if ( !*((_QWORD *)this + 94) )
    {
      v8 = 0LL;
      v2 = CreateWallpaperWindow(
             *((_QWORD *)this + 18),
             (struct IWallpaperHost *)(((unsigned __int64)this + 72) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
             &v8);
      if ( v2 >= 0 )
      {
        v3 = v8;
        v4 = (HWND)(*(__int64 (__fastcall **)(struct IWallpaperWindow *))(*(_QWORD *)v8 + 24LL))(v8);
        SetWindowPos(v4, *((HWND *)this + 19), 0, 0, 0, 0, 0x13u);
        LOBYTE(v5) = 1;
        (*(void (__fastcall **)(struct IWallpaperWindow *, __int64))(*(_QWORD *)v3 + 40LL))(v3, v5);
        ShowWindow(v4, 8);
        v2 = CDesktopBrowser::_EnableTransparentView(this, 1u);
        if ( v2 < 0 )
        {
          (*(void (__fastcall **)(struct IWallpaperWindow *))(*(_QWORD *)v3 + 32LL))(v3);
        }
        else
        {
          v8 = 0LL;
          *((_QWORD *)this + 94) = v3;
        }
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v8);
    }
  }
  else
  {
    v2 = CDesktopBrowser::_EnableTransparentView(this, 0);
    v6 = *((_QWORD *)this + 94);
    if ( v6 )
    {
      *((_QWORD *)this + 94) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    CDesktopBrowser::_EnsureAutoColorization(this);
  }
  return (unsigned int)v2;
}
