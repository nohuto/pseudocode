/*
 * XREFs of ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x18013DB60
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18001537C (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GetSharedComposition@CDesktopBrowser@@UEAAJAEAV?$shared_ptr@VComposition@@@std@@@Z @ 0x18013DB00 (-GetSharedComposition@CDesktopBrowser@@UEAAJAEAV-$shared_ptr@VComposition@@@std@@@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1801E77EC (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1801E7B88 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CDesktopBrowser::_IsDesktopWallpaperInitialized(CDesktopBrowser *this)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *((_QWORD *)this + 54);
  result = 0;
  if ( v1 )
    return *(_BYTE *)(v1 + 822) != 0;
  return result;
}
