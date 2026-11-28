/*
 * XREFs of ??1LockScreenUserPinnedWidget@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801AD7A0
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1 @ 0x1801C14A0 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_0 @ 0x1801C1B90 (SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$7 @ 0x1802DCB63 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$7.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$8_0 @ 0x1802DCEE4 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$8_0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801B4014 (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflect.c)
 */

void __fastcall PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget::~LockScreenUserPinnedWidget(
        PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget *this)
{
  *(_QWORD *)this = &PersonalizeSettingsTelemetry::LockScreenUserPinnedWidget::`vftable';
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
