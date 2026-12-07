/*
 * XREFs of ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z
 * Callers:
 *     _lambda_c20e158b26d3c3a551794308215b36f2_::operator()
 * Callees:
 *     ??$SpotlightEnableFailed@AEAJAEAJ@PersonalizeSettingsTelemetry@@SAXAEAJ0@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveCurrentWallpaperToRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ
 *     ?SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@Z
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z
 *     ?StartActivity@BackgroundChooseBackgroundUpdateWallpaper@PersonalizeSettingsTelemetry@@QEAAXK@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::UpdateWallpaper(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        __int64 a2)
{
  SystemSettings::Personalization::BackgroundChooseBackground *v3; // rcx
  int v4; // eax
  SystemSettings::Personalization::BackgroundChooseBackground *v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  __int64 *p_ppv; // rcx
  __int64 *v11; // rcx
  SystemSettings::Personalization::BackgroundChooseBackground *v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  SystemSettings::Personalization *v17; // rcx
  int v18; // eax
  LPVOID v20; // [rsp+20h] [rbp-E0h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-D8h] BYREF
  LPVOID v22[2]; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v23[42]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v23,
    (__int64)"BackgroundChooseBackgroundUpdateWallpaper");
  v23[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::StartActivity(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper *)v23,
    a2);
  if ( a2 )
  {
    if ( a2 == 2 )
    {
      v4 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v3);
      v6 = v4;
      if ( v4 < 0 )
      {
        v7 = 745LL;
        goto LABEL_6;
      }
      v4 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL);
      v6 = v4;
      if ( v4 < 0 )
      {
        v7 = 746LL;
        goto LABEL_6;
      }
      v4 = SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(v12);
      v6 = v4;
      if ( v4 < 0 )
      {
        v7 = 748LL;
        goto LABEL_6;
      }
LABEL_50:
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v23,
        0);
      v6 = 0;
      goto LABEL_51;
    }
    if ( a2 == 1 )
    {
      v4 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v3);
      v6 = v4;
      if ( v4 < 0 )
      {
        v7 = 752LL;
        goto LABEL_6;
      }
      v4 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL);
      v6 = v4;
      if ( v4 < 0 )
      {
        v7 = 753LL;
        goto LABEL_6;
      }
      v20 = 0LL;
      v13 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&v20);
      v6 = v13;
      if ( v13 < 0 )
      {
        v14 = 756LL;
LABEL_30:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)v13);
        p_ppv = (__int64 *)&v20;
        goto LABEL_10;
      }
      v13 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable((SystemSettings::Personalization::DesktopWallpaperHelper *)&v20);
      v6 = v13;
      if ( v13 < 0 )
      {
        v14 = 757LL;
        goto LABEL_30;
      }
      v13 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
              (SystemSettings::Personalization::DesktopWallpaperHelper *)&v20,
              0LL);
      v6 = v13;
      if ( v13 < 0 )
      {
        v14 = 758LL;
        goto LABEL_30;
      }
      v11 = (__int64 *)&v20;
LABEL_49:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
      goto LABEL_50;
    }
    if ( a2 != 3 )
    {
      goto LABEL_50;
    }
    v4 = SystemSettings::Personalization::BackgroundChooseBackground::SaveCurrentWallpaperToRegistry(v3);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 762LL;
      goto LABEL_6;
    }
    v22[0] = 0LL;
    v15 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(v22);
    v6 = v15;
    if ( v15 >= 0 )
    {
      v15 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable((SystemSettings::Personalization::DesktopWallpaperHelper *)v22);
      v6 = v15;
      if ( v15 >= 0 )
      {
        v15 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
                (SystemSettings::Personalization::DesktopWallpaperHelper *)v22,
                0LL);
        v6 = v15;
        if ( v15 >= 0 )
        {
          LOBYTE(v17) = 1;
          v18 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(v17);
          LODWORD(ppv) = v18;
          if ( v18 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              770LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
              (const char *)(unsigned int)v18);
            LODWORD(v20) = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL);
            PersonalizeSettingsTelemetry::SpotlightEnableFailed<long &,long &>((int *)&ppv, (int *)&v20);
          }
          v11 = (__int64 *)v22;
          goto LABEL_49;
        }
        v16 = 767LL;
      }
      else
      {
        v16 = 766LL;
      }
    }
    else
    {
      v16 = 765LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v15);
    p_ppv = (__int64 *)v22;
    goto LABEL_10;
  }
  v4 = SystemSettings::Personalization::SetSpotlightWallpaperEnabled(0LL);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v4 = SystemSettings::Personalization::BackgroundChooseBackground::RestoreCurrentWallpaperFromRegistry(v5);
    v6 = v4;
    if ( v4 < 0 )
    {
      v7 = 736LL;
      goto LABEL_6;
    }
    ppv = 0LL;
    v8 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 739LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v8);
      p_ppv = (__int64 *)&ppv;
LABEL_10:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_ppv);
      goto LABEL_51;
    }
    v8 = SystemSettings::Personalization::DesktopWallpaperHelper::Enable((SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 740LL;
      goto LABEL_9;
    }
    v8 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
           (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
           0LL);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 741LL;
      goto LABEL_9;
    }
    v11 = (__int64 *)&ppv;
    goto LABEL_49;
  }
  v7 = 735LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)v4);
LABEL_51:
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundUpdateWallpaper::~BackgroundChooseBackgroundUpdateWallpaper(v23);
  return v6;
}
