/*
 * XREFs of ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180124CA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@Z @ 0x18001F09C (--$_Notify@V_lambda_dc161c2385f253b892df8be3f78e6a7d_@@@-$CSingletonHelper@W4EThemeOperation@Dat.c)
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18010BBCC (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180113BF0 (-Stop@-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsP.c)
 *     ??1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ @ 0x18011ABE4 (--1SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAAXU_GUID@@_N@Z @ 0x180125A4C (-StartActivity@SlideshowShuffleChanged@ThemeSettingsTelemetry@@QEAAXU_GUID@@_N@Z.c)
 *     ?GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x18019845C (-GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SL.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180198B48 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18019941C (-SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDE.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18019DB38 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::BackgroundSlideshowShuffle::SetValue(
        SystemSettings::Personalization::BackgroundSlideshowShuffle *this,
        unsigned __int8 a2,
        struct SystemSettings::DataModel::ISettingItemTelemetry *a3)
{
  unsigned int v3; // esi
  __int128 v4; // xmm6
  int v5; // edi
  __int64 v6; // r8
  int SlideshowOptions; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned int v11[2]; // [rsp+28h] [rbp-E0h] BYREF
  LPVOID ppv; // [rsp+30h] [rbp-D8h] BYREF
  int v13; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v15[16]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v16[42]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v3 = a2;
  v4 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v15,
                    (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                    a3);
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"SlideshowShuffleChanged");
  v16[0] = (__int64)&ThemeSettingsTelemetry::SlideshowShuffleChanged::`vftable';
  *(_OWORD *)&v14[1] = v4;
  ThemeSettingsTelemetry::SlideshowShuffleChanged::StartActivity(
    (ThemeSettingsTelemetry::SlideshowShuffleChanged *)v16,
    (struct _GUID *)&v14[1],
    v3);
  ppv = 0LL;
  v5 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  if ( v5 < 0 )
    goto LABEL_7;
  v11[0] = 0;
  v11[1] = 0;
  SlideshowOptions = SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshowOptions(
                       (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                       (enum DESKTOP_SLIDESHOW_OPTIONS *)v11,
                       &v11[1]);
  v8 = SlideshowOptions;
  if ( SlideshowOptions >= 0 )
  {
    v11[0] = v3;
    SlideshowOptions = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshowOptions(&ppv, v3, v11[1]);
    v8 = SlideshowOptions;
    if ( SlideshowOptions < 0 )
    {
      v9 = 1612LL;
      goto LABEL_6;
    }
LABEL_7:
    v13 = 8;
    v14[1] = &v13;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::_Notify<_lambda_dc161c2385f253b892df8be3f78e6a7d_>(
      (__int64)&SystemSettings::Personalization::g_BackgroundSingleton,
      (unsigned int **)&v14[1],
      v6);
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v16, v5);
    v8 = v5;
    goto LABEL_8;
  }
  v9 = 1610LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)SlideshowOptions);
LABEL_8:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ThemeSettingsTelemetry::SlideshowShuffleChanged::~SlideshowShuffleChanged((ThemeSettingsTelemetry::SlideshowShuffleChanged *)v16);
  return v8;
}
