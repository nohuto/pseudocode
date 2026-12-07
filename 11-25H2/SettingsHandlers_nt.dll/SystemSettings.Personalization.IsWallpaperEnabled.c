/*
 * XREFs of ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z
 * Callers:
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_IsApplicable@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z
 * Callees:
 *     ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::IsWallpaperEnabled(SystemSettings::Personalization *this, bool *a2)
{
  bool v3; // bl
  bool v4; // si
  bool *v5; // rdx
  int IsWallpaperDisabledDueToRemoteDesktop; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v10; // [rsp+48h] [rbp+10h] BYREF
  int v11; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0;
  v10 = 0;
  v11 = 0;
  SystemParametersInfoW(0x1040u, 0, &v11, 0);
  v4 = v11 != 0;
  IsWallpaperDisabledDueToRemoteDesktop = SystemSettings::Personalization::IsWallpaperDisabledDueToRemoteDesktop(
                                            (SystemSettings::Personalization *)&v10,
                                            v5);
  v7 = IsWallpaperDisabledDueToRemoteDesktop;
  if ( IsWallpaperDisabledDueToRemoteDesktop >= 0 )
  {
    if ( !v4 )
    {
      v3 = v10 == 0;
    }
    *(_BYTE *)this = v3;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      90LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)(unsigned int)IsWallpaperDisabledDueToRemoteDesktop);
    return v7;
  }
}
