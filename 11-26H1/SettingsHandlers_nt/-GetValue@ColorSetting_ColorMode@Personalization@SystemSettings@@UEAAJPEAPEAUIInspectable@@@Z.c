/*
 * XREFs of ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180131D50
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180020C60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x1801A1D8C (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x1801A1FB0 (-get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::GetValue(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        struct IInspectable **a2)
{
  unsigned __int8 AppsUseLightMode; // bl
  unsigned __int8 SystemUsesLightMode; // al
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  HSTRING *v9; // r8
  HSTRING *v10; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  string = 0LL;
  AppsUseLightMode = SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode();
  SystemUsesLightMode = SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode();
  if ( !AppsUseLightMode )
  {
    if ( !SystemUsesLightMode )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Personalize_ColorMode_Dark",
                             &string,
                             v9);
      v7 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v8 = 540LL;
        goto LABEL_8;
      }
      goto LABEL_11;
    }
    goto LABEL_9;
  }
  if ( !SystemUsesLightMode )
  {
LABEL_9:
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Personalize_ColorMode_Custom",
                           &string,
                           v10);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v8 = 544LL;
      goto LABEL_8;
    }
    goto LABEL_11;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Personalize_ColorMode_Light",
                         &string,
                         v5);
  v7 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v8 = 536LL;
    goto LABEL_8;
  }
LABEL_11:
  ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
  v7 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v7 = 0;
    goto LABEL_14;
  }
  v8 = 548LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_14:
  WindowsDeleteString(string);
  return v7;
}
