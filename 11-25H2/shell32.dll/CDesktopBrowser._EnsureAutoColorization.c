/*
 * XREFs of ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z
 *     ?GetImageColorizationColor@CWallpaperRenderer@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

void __fastcall CDesktopBrowser::_EnsureAutoColorization(CDesktopBrowser *this)
{
  __int64 v2; // rcx
  int ImageColorizationColor; // eax
  CDesktopBrowser *v4; // rcx
  unsigned int v5; // edx
  unsigned int v6; // [rsp+48h] [rbp+10h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  if ( (int)SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", 0, (int *)&v6) >= 0
    && v6
    && CDesktopBrowser::_EnsureDesktopWallpaper(this) )
  {
    v2 = *((_QWORD *)this + 54);
    v6 = 0;
    v7 = 0LL;
    ImageColorizationColor = CWallpaperRenderer::GetImageColorizationColor(
                               (CAutoColorization **)(v2 + 48),
                               &v6,
                               (struct IMMERSIVE_COLOR_PREFERENCE *)&v7);
    v5 = v6;
    if ( ImageColorizationColor >= 0 )
    {
      *((_DWORD *)this + 202) = v6;
    }
    if ( v5 )
    {
      CDesktopBrowser::_SetDWMAndImmersiveColor(v4, v5);
    }
  }
}
