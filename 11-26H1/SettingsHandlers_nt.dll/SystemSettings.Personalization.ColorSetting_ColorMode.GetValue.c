/*
 * XREFs of ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::GetValue(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        struct IInspectable **a2)
{
  bool AppsUseLightMode; // bl
  __int64 v4; // rcx
  bool SystemUsesLightMode; // al
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HSTRING *v10; // r8
  HSTRING *v11; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  string = 0LL;
  AppsUseLightMode = SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode((__int64)this);
  SystemUsesLightMode = SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode(v4);
  if ( !AppsUseLightMode )
  {
    if ( !SystemUsesLightMode )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             L"SystemSettings_Personalize_ColorMode_Dark",
                             &string,
                             v10);
      v8 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v9 = 540LL;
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
                           L"SystemSettings_Personalize_ColorMode_Custom",
                           &string,
                           v11);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v9 = 544LL;
      goto LABEL_8;
    }
    goto LABEL_11;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         L"SystemSettings_Personalize_ColorMode_Light",
                         &string,
                         v6);
  v8 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v9 = 536LL;
    goto LABEL_8;
  }
LABEL_11:
  ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
  v8 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v8 = 0;
    goto LABEL_14;
  }
  v9 = 548LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_14:
  WindowsDeleteString(string);
  return v8;
}
