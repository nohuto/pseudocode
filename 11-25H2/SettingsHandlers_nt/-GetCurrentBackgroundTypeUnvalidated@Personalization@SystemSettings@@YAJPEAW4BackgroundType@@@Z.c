/*
 * XREFs of ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18003C9D0
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180012D00 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     _lambda_be78f9064c4d72fb5d5e93aa094153d7_::operator() @ 0x180172D8C (_lambda_be78f9064c4d72fb5d5e93aa094153d7_--operator().c)
 *     ?GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180176D00 (-GetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@.c)
 *     ?get_IsApplicable@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180180F60 (-get_IsApplicable@AnimatedWallpaperDesktopSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180181150 (-get_IsApplicable@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801811E0 (-get_IsApplicable@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801812C0 (-get_IsApplicable@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180181340 (-get_IsApplicable@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAJPEAE@.c)
 *     ?get_IsApplicable@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180181390 (-get_IsApplicable@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180181410 (-get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801814F0 (-get_IsApplicable@PauseAnimatedWallpaperSpotlight@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180182550 (-GetNamedValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?get_IsApplicable@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180183260 (-get_IsApplicable@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801844B0 (-get_IsApplicable@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801CF9C4 (-GetPreviewImagePath@PersonalizePreview@Personalization@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z @ 0x1801D0160 (-IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z.c)
 *     ?GetPreviewImagePath@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801DAA50 (-GetPreviewImagePath@TextInput_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?GetPreviewImagePath@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801E7B00 (-GetPreviewImagePath@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJP.c)
 *     ?RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@@CAXPEAX@Z @ 0x1801F69E0 (-RegistryChangeCallback_BackgroundWallpaper@CBackgroundSingleton@Personalization@SystemSettings@.c)
 *     ?IsTextInputPreviewVisible@Personalization@SystemSettings@@YA_NXZ @ 0x180202404 (-IsTextInputPreviewVisible@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0A14 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801F34A8 (-IsWallpaperDisabledDueToRemoteDesktop@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated(
        SystemSettings::Personalization *this,
        enum BackgroundType *a2)
{
  int DWORD; // edi
  bool v4; // bp
  bool *v5; // rdx
  int IsWallpaperDisabledDueToRemoteDesktop; // eax
  unsigned int v7; // esi
  int v10; // [rsp+20h] [rbp-18h]
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+40h] [rbp+8h] BYREF
  int v14; // [rsp+48h] [rbp+10h] BYREF

  DWORD = 0;
  *(_DWORD *)this = 0;
  v14 = 0;
  LOBYTE(v13) = 0;
  SystemParametersInfoW(0x1040u, 0, &v14, 0);
  v4 = v14 != 0;
  IsWallpaperDisabledDueToRemoteDesktop = SystemSettings::Personalization::IsWallpaperDisabledDueToRemoteDesktop(
                                            (SystemSettings::Personalization *)&v13,
                                            v5);
  v7 = IsWallpaperDisabledDueToRemoteDesktop;
  if ( IsWallpaperDisabledDueToRemoteDesktop >= 0 )
  {
    if ( !v4 && !(_BYTE)v13 )
    {
      *(_DWORD *)this = 0;
      v13 = 0;
      DWORD = SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                L"BackgroundType",
                &v13);
      if ( DWORD >= 0 )
        *(_DWORD *)this = v13;
    }
    else
    {
      *(_DWORD *)this = 1;
    }
    return (unsigned int)DWORD;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5A,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)(unsigned int)IsWallpaperDisabledDueToRemoteDesktop,
      v10);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x144,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)v7,
      v11);
    return v7;
  }
}
