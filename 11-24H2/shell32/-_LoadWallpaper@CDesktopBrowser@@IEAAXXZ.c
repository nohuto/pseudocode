/*
 * XREFs of ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1801374C4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180220030 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x18001A338 (IsWallpaperDisabledByTerminalServerClient.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x1800D80F8 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180137580 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180137644 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180137770 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x1804CFDF0 (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 */

void __fastcall CDesktopBrowser::_LoadWallpaper(CDesktopBrowser *this)
{
  unsigned __int16 *v2; // rcx
  unsigned int v3[4]; // [rsp+20h] [rbp-448h] BYREF
  unsigned __int16 v4[264]; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v5[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( *((_BYTE *)this + 777) )
  {
    v3[0] = 0;
    if ( (unsigned int)ReadPolicyForWPStyle(v3) )
      WriteWallpaperStyleToReg(v3[0]);
    if ( (unsigned int)ReadPolicyForWallpaper(v4, 0x104u) )
    {
      v2 = v4;
    }
    else if ( (unsigned int)IsWallpaperDisabledByTerminalServerClient()
           || (int)CWallpaperRenderer::s_GetWallpaperHelper(v5) < 0 )
    {
      v2 = 0LL;
    }
    else
    {
      v2 = v5;
    }
    ++*((_DWORD *)this + 193);
    if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(v2, 0) < 0 )
      --*((_DWORD *)this + 193);
  }
}
