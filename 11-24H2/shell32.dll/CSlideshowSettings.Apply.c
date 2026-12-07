/*
 * XREFs of ?Apply@CSlideshowSettings@@QEAAJ_N@Z
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 * Callees:
 *     ?Save@CSlideshowSettings@@QEAAJXZ
 *     ?SendSlideshowMessage@@YAJI_K_JPEA_J@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSlideshowSettings::Apply(CSlideshowSettings *this, char a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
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
      {
        return (unsigned int)v5;
      }
      v5 = lParam[0];
    }
    if ( v5 >= 0 )
    {
      lParam[0] = 0LL;
      lParam[1] = 0LL;
      EnumWindows(UpdatePersonalizationWindowsProc, (LPARAM)lParam);
    }
  }
  return (unsigned int)v5;
}
