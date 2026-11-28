/*
 * XREFs of ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x1801336B0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$ColorModeChanged@W4ColorModeTypes@PersonalizationTelemetryTypes@@@PersonalizeSettingsTelemetry@@SAX$$QEAW4ColorModeTypes@PersonalizationTelemetryTypes@@@Z @ 0x18012D8D4 (--$ColorModeChanged@W4ColorModeTypes@PersonalizationTelemetryTypes@@@PersonalizeSettingsTelemetr.c)
 *     ?MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801A0D98 (-MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_ResumeCoro$1 @ 0x1801A1C40 (SystemSettings--Personalization--ColorSingleton--TrySaveToThemeIfNeededAsync$_ResumeCoro$1.c)
 *     ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801A2018 (-set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     ?set_ShouldShowColorModes@ColorSingleton@Personalization@SystemSettings@@SAXEE@Z @ 0x1801A246C (-set_ShouldShowColorModes@ColorSingleton@Personalization@SystemSettings@@SAXEE@Z.c)
 *     ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x1801A24C0 (-set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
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
  _QWORD *v16; // rax
  HSTRING v18[4]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  _QWORD *v20; // [rsp+80h] [rbp+30h] BYREF
  HSTRING string; // [rsp+88h] [rbp+38h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Personalize_ColorMode_Light",
                         &string,
                         v4);
  v6 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v7 = 655LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)ResourceStringById);
    v8 = string;
    goto LABEL_17;
  }
  v8 = string;
  v9 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1) == 2 )
  {
    SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(1u);
    SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(1u);
    SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(0, 1u);
    LODWORD(v20) = 0;
  }
  else
  {
    WindowsDeleteString(v8);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Personalize_ColorMode_Dark",
                           &string,
                           v10);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 665LL;
      goto LABEL_7;
    }
    v8 = string;
    v11 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v11, -1, StringRawBuffer, -1, 1) == 2 )
    {
      SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(0);
      SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(0);
      SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(0, 1u);
      LODWORD(v20) = 1;
    }
    else
    {
      SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(1u, 1u);
      LODWORD(v20) = 2;
    }
  }
  PersonalizeSettingsTelemetry::ColorModeChanged<enum PersonalizationTelemetryTypes::ColorModeTypes>((int *)&v20);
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
           (const WCHAR *)&stru_1802E4750,
           v14) )
    {
      SystemSettings::Personalization::ColorSingleton::MarkSettingsUpdated(v15);
      v16 = operator new(0x60uLL);
      v20 = v16;
      v16[11] = &SystemSettings::Personalization::g_ColorSingleton;
      *v16 = SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync__ResumeCoro_1;
      *((_DWORD *)v16 + 2) = 65538;
      *((_BYTE *)v16 + 80) = 0;
      SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync__ResumeCoro_1(v16);
    }
    WindowsDeleteString(v18[0]);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)v13);
    WindowsDeleteString(v18[0]);
  }
  v18[0] = 0LL;
LABEL_17:
  WindowsDeleteString(v8);
  return v6;
}
