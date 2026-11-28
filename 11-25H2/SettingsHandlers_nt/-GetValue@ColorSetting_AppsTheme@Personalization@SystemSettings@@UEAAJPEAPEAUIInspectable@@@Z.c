/*
 * XREFs of ?GetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180188F20
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002E040 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x180034DEC (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_AppsTheme::GetValue(
        SystemSettings::Personalization::ColorSetting_AppsTheme *this,
        struct IInspectable **a2)
{
  HSTRING *v3; // r8
  int ResourceStringById; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  HSTRING *v7; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  string = 0LL;
  if ( SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode() )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Light",
                           &string,
                           v3);
    v5 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v6 = 437LL;
      goto LABEL_6;
    }
  }
  else
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Dark",
                           &string,
                           v7);
    v5 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v6 = 441LL;
      goto LABEL_6;
    }
  }
  ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
  v5 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v5 = 0;
    goto LABEL_10;
  }
  v6 = 445LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_10:
  WindowsDeleteString(string);
  return v5;
}
