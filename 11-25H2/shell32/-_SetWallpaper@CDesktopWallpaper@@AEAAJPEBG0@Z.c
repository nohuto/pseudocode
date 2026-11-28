/*
 * XREFs of ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x180511E00
 * Callers:
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180511F4C (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18003D8E4 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800A2D10 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180101730 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x18013EEC8 (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180147FE0 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x180504818 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 *     ?NotifyDesktopStickerEditor@@YA?AUfire_and_forget@winrt@@PEBG@Z @ 0x18050D444 (-NotifyDesktopStickerEditor@@YA-AUfire_and_forget@winrt@@PEBG@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetWallpaper(HWND *this, char *a2, unsigned __int16 *a3)
{
  unsigned int Error; // ebx
  int Monitor; // eax
  signed int updated; // eax
  char v8; // bp
  __int64 v9; // rdx
  __int64 v10; // rcx
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  Error = 0;
  if ( a2 && *(_WORD *)a2 )
  {
    Monitor = CWallpaperRenderer::FindMonitor((CWallpaperRenderer *)(this + 6), a2);
    if ( Monitor < 0 )
      return (unsigned int)-2147024809;
    updated = CWallpaperRenderer::UpdateImage((CWallpaperRenderer *)(this + 6), Monitor, a3);
  }
  else
  {
    v8 = 0;
    if ( !UpdateWallpaperTransition(4, 0LL) && UpdateWallpaperTransition(2, 0LL) >= 0 )
    {
      pv = 0LL;
      if ( (int)_AllocString<CTCoAllocPolicy>(v10, v9, a3, (char **)&pv) >= 0 )
      {
        if ( UpdateWallpaperTransition(12, (LPARAM)pv) < 0 )
          CoTaskMemFree(pv);
        else
          v8 = 1;
      }
      UpdateWallpaperTransition(3, *((unsigned int *)this + 204));
      if ( v8 )
        goto LABEL_18;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck((__int64)&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl);
    if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(a3, 1u) < 0 )
    {
      Error = ResultFromKnownLastError();
      if ( (Error & 0x80000000) != 0 )
        return Error;
    }
    PostMessageW(this[1], 0x34u, 4uLL, 0LL);
    if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(a3, 2u) >= 0 )
    {
LABEL_18:
      NotifyDesktopStickerEditor((__int64)a3);
      return Error;
    }
    updated = ResultFromKnownLastError();
  }
  Error = updated;
  if ( updated >= 0 )
    goto LABEL_18;
  return Error;
}
