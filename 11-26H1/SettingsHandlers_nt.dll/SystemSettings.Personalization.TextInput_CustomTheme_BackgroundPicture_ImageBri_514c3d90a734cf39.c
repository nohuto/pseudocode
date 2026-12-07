/*
 * XREFs of ?s_TimerCallback@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Notify@?$CSingletonHelper@W4TouchKeyboardCustomThemeNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TouchKeyboardCustomThemeNotification@Personalization@3@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::s_TimerCallback(
        __int64 Instance,
        SystemSettings::DataModel::CSettingBase *Context,
        PTP_TIMER Timer)
{
  __int64 v4; // rcx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 8;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    Instance,
    &v5);
  v5 = 13;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::TouchKeyboardCustomThemeNotification>::Notify(
    v4,
    &v5);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(Context, (const unsigned __int16 *)&stru_180319B78);
}
