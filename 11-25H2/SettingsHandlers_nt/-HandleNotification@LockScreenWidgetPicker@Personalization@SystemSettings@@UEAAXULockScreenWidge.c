/*
 * XREFs of ?HandleNotification@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801BB1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180170D68 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1LockScreenWidgetPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x1801ADA98 (--1LockScreenWidgetPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ @ 0x1801ADFB4 (--1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?StartActivity@LockScreenWidgetPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x1801C6700 (-StartActivity@LockScreenWidgetPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801C72A0 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorT.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::HandleNotification(__int64 a1, void **a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  SystemSettings::DataModel::CSettingBase *v6; // rdi
  unsigned int v7; // r8d
  _QWORD v8[42]; // [rsp+20h] [rbp-168h] BYREF

  v4 = *(_DWORD *)a2;
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"LockScreenWidgetPickerHandleNotification");
  v8[0] = &PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification *)v8,
    v4);
  v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
  if ( *(_DWORD *)a2 == 1 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_18036EDF8, v5);
  if ( *(_DWORD *)a2 == 7 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_180364C70, v5);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v6, (const WCHAR *)&stru_180393948, v7);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v8,
    0LL);
  PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification::~LockScreenWidgetPickerHandleNotification((PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification *)v8);
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(a2);
}
