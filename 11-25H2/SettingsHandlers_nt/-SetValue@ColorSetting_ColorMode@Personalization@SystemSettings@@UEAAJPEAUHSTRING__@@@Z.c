/*
 * XREFs of ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18018A820
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ColorModeChanged@W4ColorModeTypes@PersonalizationTelemetryTypes@@@PersonalizeSettingsTelemetry@@SAX$$QEAW4ColorModeTypes@PersonalizationTelemetryTypes@@@Z @ 0x1801847C0 (--$ColorModeChanged@W4ColorModeTypes@PersonalizationTelemetryTypes@@@PersonalizeSettingsTelemetr.c)
 *     ?MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801FAF44 (-MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?TrySaveToThemeIfNeededAsync@ColorSingleton@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x1801FBBAC (-TrySaveToThemeIfNeededAsync@ColorSingleton@Personalization@SystemSettings@@AEAA-AUfire_and_forg.c)
 *     ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801FBEC4 (-set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_ShouldShowColorModes@ColorSingleton@Personalization@SystemSettings@@SAXEE@Z @ 0x1801FC300 (-set_ShouldShowColorModes@ColorSingleton@Personalization@SystemSettings@@SAXEE@Z.c)
 *     ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801FC354 (-set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::SetValue(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // r14
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  HSTRING v8; // rbx
  const WCHAR *v9; // rax
  HSTRING *v10; // r8
  const WCHAR *v11; // rax
  __int64 (__fastcall *v12)(SystemSettings::Personalization::ColorSetting_ColorMode *, HSTRING *); // rdi
  int v13; // eax
  const unsigned __int16 *v14; // r8
  SystemSettings::Personalization::ColorSingleton *v15; // rcx
  __int64 v16; // rcx
  HSTRING v18[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v20; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Light",
                         &string,
                         v4);
  v6 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v7 = 767LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)ResourceStringById);
    v8 = string;
    goto LABEL_16;
  }
  v8 = string;
  v9 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1) == 2 )
  {
    SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(1u);
    SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(1u);
    SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(0, 1u);
    v20 = 0;
  }
  else
  {
    WindowsDeleteString(v8);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Dark",
                           &string,
                           v10);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 777LL;
      goto LABEL_7;
    }
    v8 = string;
    v11 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v11, -1, StringRawBuffer, -1, 1) == 2 )
    {
      SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(0);
      SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(0);
      SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(0, 1u);
      v20 = 1;
    }
    else
    {
      SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(1u, 1u);
      v20 = 2;
    }
  }
  PersonalizeSettingsTelemetry::ColorModeChanged<enum PersonalizationTelemetryTypes::ColorModeTypes>(&v20);
  v18[0] = 0LL;
  v12 = *(__int64 (__fastcall **)(SystemSettings::Personalization::ColorSetting_ColorMode *, HSTRING *))(*(_QWORD *)this + 48LL);
  WindowsDeleteString(0LL);
  v18[0] = 0LL;
  v13 = v12(this, v18);
  v6 = v13;
  if ( v13 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(
           (SystemSettings::DataModel *)v18[0],
           (const WCHAR *)&stru_180360320,
           v14) )
    {
      SystemSettings::Personalization::ColorSingleton::MarkSettingsUpdated(v15);
      SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync(v16, &v20);
    }
    WindowsDeleteString(v18[0]);
    v18[0] = 0LL;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)v13);
    WindowsDeleteString(v18[0]);
    v18[0] = 0LL;
  }
LABEL_16:
  WindowsDeleteString(v8);
  return v6;
}
