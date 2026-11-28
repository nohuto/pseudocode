/*
 * XREFs of ?HandleNotification@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x18019C200
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180192E34 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801963D8 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18019B600 (--1SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18019D300 (-StartActivity@SlideshowFolderPickerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::CSlideshowFolderPicker::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v4; // r8d
  const HSTRING__ *v5; // rdx
  __int64 v6[42]; // [rsp+20h] [rbp-168h] BYREF

  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v6,
    (__int64)"SlideshowFolderPickerHandleNotification");
  v6[0] = (__int64)&PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification *)v6,
    a2);
  if ( a2 == 4 )
  {
    v5 = &stru_18036EDF8;
LABEL_5:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)v5,
      v4);
    goto LABEL_6;
  }
  if ( a2 == 2 )
  {
    v5 = &stru_180364C70;
    goto LABEL_5;
  }
LABEL_6:
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v6);
  PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification::~SlideshowFolderPickerHandleNotification((PersonalizeSettingsTelemetry::SlideshowFolderPickerHandleNotification *)v6);
}
