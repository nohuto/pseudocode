/*
 * XREFs of ??$Start@$$V@ShareThemeActivity@ThemeSettingsTelemetry@@SA?AV01@XZ @ 0x1801F002C
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801F07F0 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ??0?$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800599E4 (--0-$ActivityBase@VThemeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProv.c)
 *     ?StartActivity@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801F0E3C (-StartActivity@ShareThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 */

ThemeSettingsTelemetry::ShareThemeActivity *__fastcall ThemeSettingsTelemetry::ShareThemeActivity::Start<>(
        ThemeSettingsTelemetry::ShareThemeActivity *this)
{
  wil::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ThemeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"ShareThemeActivity");
  *(_QWORD *)this = &ThemeSettingsTelemetry::ShareThemeActivity::`vftable';
  ThemeSettingsTelemetry::ShareThemeActivity::StartActivity(this);
  return this;
}
