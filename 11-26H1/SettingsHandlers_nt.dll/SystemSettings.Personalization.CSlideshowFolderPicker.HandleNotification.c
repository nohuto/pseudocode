/*
 * XREFs of ?HandleNotification@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?StartActivity@SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::HandleNotification(__int64 a1, int a2)
{
  const HSTRING__ *v4; // rdx
  volatile signed __int32 *v5[42]; // [rsp+20h] [rbp-168h] BYREF

  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    (__int64)"SlideshowFolderPickerHandleNotification");
  v5[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification *)v5,
    a2);
  if ( a2 == 4 )
  {
    v4 = &stru_1802F2230;
LABEL_5:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const unsigned __int16 *)v4);
    goto LABEL_6;
  }
  if ( a2 == 2 )
  {
    v4 = &stru_1802E91E0;
    goto LABEL_5;
  }
LABEL_6:
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v5);
  PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::~SlideshowFolderPickerHandleNotification(v5);
}
