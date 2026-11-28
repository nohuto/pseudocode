/*
 * XREFs of ?Apply@CSlideshowSettings@@QEAAJ_N@Z @ 0x18058A1A0
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180137F74 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588530 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180588D30 (-WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180589150 (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18058A2FC (-Save@CSlideshowSettings@@QEAAJXZ.c)
 *     ?SendSlideshowMessage@@YAJI_K_JPEA_J@Z @ 0x18058A760 (-SendSlideshowMessage@@YAJI_K_JPEA_J@Z.c)
 */

__int64 __fastcall CSlideshowSettings::Apply(CSlideshowSettings *this, char a2)
{
  unsigned __int64 v3; // rdx
  unsigned int v4; // ecx
  int v5; // ebx
  __int64 v6; // r8
  LPARAM lParam[2]; // [rsp+20h] [rbp-28h] BYREF

  v5 = CSlideshowSettings::Save(this);
  if ( !v5 )
  {
    v5 = 0;
    lParam[0] = 0LL;
    if ( a2 )
    {
      v5 = SendSlideshowMessage(v4, v3, v6, lParam);
      if ( v5 < 0 )
        return (unsigned int)v5;
      v5 = lParam[0];
    }
    if ( v5 >= 0 )
    {
      lParam[0] = 0LL;
      lParam[1] = 0LL;
      EnumWindows((WNDENUMPROC)UpdatePersonalizationWindowsProc, (LPARAM)lParam);
    }
  }
  return (unsigned int)v5;
}
