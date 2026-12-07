/*
 * XREFs of ?HandleNotification@LockScreenWidgetPicker@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1LockScreenWidgetPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ??1LockScreenWidgetsNotification@Personalization@SystemSettings@@QEAA@XZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?StartActivity@LockScreenWidgetPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetPicker::HandleNotification(
        __int64 a1,
        volatile signed __int32 **a2)
{
  int v4; // ebx
  SystemSettings::DataModel::CSettingBase *v5; // rdi
  volatile signed __int32 *v6[42]; // [rsp+20h] [rbp-168h] BYREF

  v4 = *(_DWORD *)a2;
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v6,
    (__int64)"LockScreenWidgetPickerHandleNotification");
  v6[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification *)v6,
    v4);
  v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
  if ( *(_DWORD *)a2 == 1 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const unsigned __int16 *)&stru_18036EDF8);
  }
  if ( *(_DWORD *)a2 == 7 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const unsigned __int16 *)&stru_180364C70);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, (const unsigned __int16 *)&stru_180393948);
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v6,
    0);
  PersonalizeSettingsTelemetry::LockScreenWidgetPickerHandleNotification::~LockScreenWidgetPickerHandleNotification(v6);
  SystemSettings::Personalization::LockScreenWidgetsNotification::~LockScreenWidgetsNotification(a2);
}
