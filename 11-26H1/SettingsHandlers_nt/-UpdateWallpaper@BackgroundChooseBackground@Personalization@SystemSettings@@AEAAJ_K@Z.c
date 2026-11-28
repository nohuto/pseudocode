/*
 * XREFs of ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x180128404
 * Callers:
 *     _lambda_c20e158b26d3c3a551794308215b36f2_::operator() @ 0x18011B2A0 (_lambda_c20e158b26d3c3a551794308215b36f2_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SpotlightEnableFailed@AEAJAEAJ@PersonalizeSettingsTelemetry@@SAXAEAJ0@Z @ 0x1801175CC (--$SpotlightEnableFailed@AEAJAEAJ@PersonalizeSettingsTelemetry@@SAXAEAJ0@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1801190E4 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18011A4F8 (--1BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180123070 (-RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@.c)
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180123AB4 (-SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ.c)
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180123E7C (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?StartActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x1801253F0 (-StartActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180125C38 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     ?Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x180198100 (-Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180198B48 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@Z @ 0x1801993F0 (-SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@.c)
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z @ 0x180199540 (-SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        __int64 a2)
{
  bool v3; // dl
  SystemSettings::Personalization::BackgroundChooseBackground *v4; // rcx
  int v5; // eax
  SystemSettings::Personalization::BackgroundChooseBackground *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rdx
  __int64 *p_ppv; // rcx
  __int64 *v12; // rcx
  bool v13; // dl
  SystemSettings::Personalization::BackgroundChooseBackground *v14; // rcx
  bool v15; // dl
  int v16; // eax
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  bool v20; // dl
  SystemSettings::Personalization *v21; // rcx
  int v22; // eax
  bool v23; // dl
  LPVOID v25; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-D8h] BYREF
  LPVOID v27[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v28,
    (__int64)"BackgroundChooseBackgroundUpdateWallpaper");
  v28[0] = (__int64)&PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper *)v28,
    a2);
  if ( a2 )
  {
    if ( a2 == 2 )
    {
      v5 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v4);
      v7 = v5;
      if ( v5 < 0 )
      {
        v8 = 745LL;
        goto LABEL_6;
      }
      v5 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v13);
      v7 = v5;
      if ( v5 < 0 )
      {
        v8 = 746LL;
        goto LABEL_6;
      }
      v5 = SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(v14);
      v7 = v5;
      if ( v5 < 0 )
      {
        v8 = 748LL;
        goto LABEL_6;
      }
LABEL_50:
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        v28,
        0);
      v7 = 0;
      goto LABEL_51;
    }
    if ( a2 == 1 )
    {
      v5 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v4);
      v7 = v5;
      if ( v5 < 0 )
      {
        v8 = 752LL;
        goto LABEL_6;
      }
      v5 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v15);
      v7 = v5;
      if ( v5 < 0 )
      {
        v8 = 753LL;
        goto LABEL_6;
      }
      v25 = 0LL;
      v16 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&v25);
      v7 = v16;
      if ( v16 < 0 )
      {
        v17 = 756LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v17,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)v16);
        p_ppv = (__int64 *)&v25;
        goto LABEL_10;
      }
      v16 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)&v25,
              0);
      v7 = v16;
      if ( v16 < 0 )
      {
        v17 = 757LL;
        goto LABEL_30;
      }
      v16 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)&v25,
              0LL);
      v7 = v16;
      if ( v16 < 0 )
      {
        v17 = 758LL;
        goto LABEL_30;
      }
      v12 = (__int64 *)&v25;
LABEL_49:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
      goto LABEL_50;
    }
    if ( a2 != 3 )
      goto LABEL_50;
    v5 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v4);
    v7 = v5;
    if ( v5 < 0 )
    {
      v8 = 762LL;
      goto LABEL_6;
    }
    v27[0] = 0LL;
    v18 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(v27);
    v7 = v18;
    if ( v18 >= 0 )
    {
      v18 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)v27,
              1);
      v7 = v18;
      if ( v18 >= 0 )
      {
        v18 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
                (SystemSettings::Personalization::DesktopWallpaperHelper *)v27,
                0LL);
        v7 = v18;
        if ( v18 >= 0 )
        {
          LOBYTE(v21) = 1;
          v22 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(v21, v20);
          LODWORD(ppv) = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x302,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
              (const char *)(unsigned int)v22);
            LODWORD(v25) = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v23);
            PersonalizeSettingsTelemetry::SpotlightEnableFailed<long &,long &>((int *)&ppv, (int *)&v25);
          }
          v12 = (__int64 *)v27;
          goto LABEL_49;
        }
        v19 = 767LL;
      }
      else
      {
        v19 = 766LL;
      }
    }
    else
    {
      v19 = 765LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v18);
    p_ppv = (__int64 *)v27;
    goto LABEL_10;
  }
  v5 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL, v3);
  v7 = v5;
  if ( v5 >= 0 )
  {
    v5 = SystemSettings::Personalization::BackgroundChooseBackground::RestoreCurrentWallpaperFromRegistry(v6);
    v7 = v5;
    if ( v5 < 0 )
    {
      v8 = 736LL;
      goto LABEL_6;
    }
    ppv = 0LL;
    v9 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 739LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v9);
      p_ppv = (__int64 *)&ppv;
LABEL_10:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_ppv);
      goto LABEL_51;
    }
    v9 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
           (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
           1);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 740LL;
      goto LABEL_9;
    }
    v9 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
           (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
           0LL);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 741LL;
      goto LABEL_9;
    }
    v12 = (__int64 *)&ppv;
    goto LABEL_49;
  }
  v8 = 735LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v5);
LABEL_51:
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::~BackgroundChooseBackgroundUpdateWallpaper((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper *)v28);
  return v7;
}
