/*
 * XREFs of ?SetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18018A770
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x180111740 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801FBEC4 (-set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ColorSetting_AppsTheme::SetValue(
        SystemSettings::Personalization::ColorSetting_AppsTheme *this,
        HSTRING a2)
{
  HSTRING *v3; // r8
  int ResourceStringById; // eax
  HSTRING v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Light",
                         &string,
                         v3);
  v6 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v8 = Microsoft::WRL::Wrappers::Details::CompareStringOrdinal((Microsoft::WRL::Wrappers::Details *)string, a2, v5);
    ResourceStringById = SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(v8 == 0);
    v6 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 482LL;
  }
  else
  {
    v7 = 479LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_7:
  WindowsDeleteString(string);
  return v6;
}
