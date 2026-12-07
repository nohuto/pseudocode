/*
 * XREFs of ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ThemeSaveActivity@ThemeSettingsTelemetry@@QEAA@XZ
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z
 *     ?GetDetailsForTelemetry@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAUTelemetryDetails@23@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SaveTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEBG@Z
 *     ?SaveTheme@ThemeSaveActivity@ThemeSettingsTelemetry@@QEAAXPEBGHK_N1@Z
 *     ?StartActivity@ThemeSaveActivity@ThemeSettingsTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeSave::Invoke(const unsigned __int16 **this, HWND a2)
{
  SystemSettings::Personalization::ThemeHelper *v3; // rcx
  SystemSettings::Personalization::ThemeHelper *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+30h] [rbp-D0h] BYREF
  OLECHAR *v9; // [rsp+38h] [rbp-C8h] BYREF
  int v10; // [rsp+40h] [rbp-C0h]
  unsigned int v11; // [rsp+44h] [rbp-BCh]
  bool v12; // [rsp+48h] [rbp-B8h]
  bool v13; // [rsp+49h] [rbp-B7h]
  volatile signed __int32 *v14[42]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v14,
    (__int64)"ThemeSaveActivity");
  v14[0] = (volatile signed __int32 *)&ThemeSettingsTelemetry::ThemeSaveActivity::`vftable';
  ThemeSettingsTelemetry::ThemeSaveActivity::StartActivity((ThemeSettingsTelemetry::ThemeSaveActivity *)v14);
  v8 = 0;
  SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(
    SystemSettings::Personalization::g_themeHelperSingleton,
    &v8);
  v9 = 0LL;
  SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry(
    v3,
    v8,
    (struct SystemSettings::Personalization::TelemetryDetails *)&v9);
  ThemeSettingsTelemetry::ThemeSaveActivity::SaveTheme(
    (ThemeSettingsTelemetry::ThemeSaveActivity *)v14,
    this[32],
    v10,
    v11,
    v12,
    v13);
  v5 = SystemSettings::Personalization::ThemeHelper::SaveTheme(v4, this[32]);
  v6 = v5;
  if ( v5 >= 0 )
  {
    wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64)v14,
      0);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      633LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v5);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v9);
  ThemeSettingsTelemetry::ThemeSaveActivity::~ThemeSaveActivity(v14);
  return v6;
}
