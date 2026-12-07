/*
 * XREFs of ?GetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TimeTypeEvent@AEAPEBG@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@BackgroundCycleSlideshowGetValue@PersonalizeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::BackgroundCycleSlideshow::GetValue(
        SystemSettings::Personalization::BackgroundCycleSlideshow *this,
        struct IInspectable **a2)
{
  HRESULT SlideshowOptions; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  int v6; // r8d
  int *v7; // rbx
  unsigned int v8; // r9d
  unsigned int v9; // edx
  int v10; // r11d
  __int64 v11; // rsi
  SystemSettings::DataModel **v12; // rsi
  HSTRING *v13; // r8
  int ResourceStringById; // eax
  HSTRING v15; // rbx
  int v16; // eax
  int v17; // edi
  unsigned int v19[2]; // [rsp+28h] [rbp-E0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-D8h] BYREF
  LPVOID ppv[2]; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v22[42]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B0h] [rbp+A8h]

  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v22,
    (__int64)"BackgroundCycleSlideshowGetValue");
  v22[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::`vftable';
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::StartActivity((PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue *)v22);
  *a2 = 0LL;
  ppv[0] = 0LL;
  SlideshowOptions = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
  v4 = SlideshowOptions;
  if ( SlideshowOptions < 0 )
  {
    v5 = 1405LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)SlideshowOptions);
    goto LABEL_16;
  }
  v19[1] = 0;
  v19[0] = 0;
  SlideshowOptions = SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshowOptions(
                       (SystemSettings::Personalization::DesktopWallpaperHelper *)ppv,
                       (enum DESKTOP_SLIDESHOW_OPTIONS *)&v19[1],
                       v19);
  v4 = SlideshowOptions;
  if ( SlideshowOptions < 0 )
  {
    v5 = 1409LL;
    goto LABEL_5;
  }
  v6 = 0;
  v7 = &dword_18038C0C0;
  v8 = 60000;
  do
  {
    v9 = v8;
    v8 = *++v7;
    v10 = v6 + 1;
    if ( v19[0] - v9 >= *v7 - v19[0] )
    {
      ++v6;
    }
    v11 = v6;
    if ( v19[0] <= v8 )
    {
      break;
    }
    v6 = v10;
  }
  while ( v10 < 5 );
  WindowsDeleteString(0LL);
  string = 0LL;
  v12 = (SystemSettings::DataModel **)&off_18040F538[v11];
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v12, &string, v13);
  v4 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v15 = string;
    v16 = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
    v17 = v16;
    if ( v16 >= 0 )
    {
      PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::TimeTypeEvent<unsigned short const * &>(
        (__int64)v22,
        (const WCHAR **)v12);
      wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v22,
        0);
      WindowsDeleteString(v15);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1437LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
        (const char *)(unsigned int)v16);
      WindowsDeleteString(v15);
      v4 = v17;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1436LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(string);
  }
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
  PersonalizeSettingsTelemetry::BackgroundCycleSlideshowGetValue::~BackgroundCycleSlideshowGetValue(v22);
  return v4;
}
