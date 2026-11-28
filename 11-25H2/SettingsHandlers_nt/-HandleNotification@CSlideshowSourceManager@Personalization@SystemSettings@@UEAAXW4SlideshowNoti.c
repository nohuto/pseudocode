/*
 * XREFs of ?HandleNotification@CSlideshowSourceManager@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x18019C320
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180192E34 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801963D8 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18019B658 (--1SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18019D440 (-StartActivity@SlideshowSourceManagerHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::CSlideshowSourceManager::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // r8d
  const WCHAR *v6; // rdx
  SystemSettings::DataModel::CSettingBase *v7; // rcx
  __int64 v8[42]; // [rsp+20h] [rbp-168h] BYREF

  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"SlideshowSourceManagerHandleNotification");
  v8[0] = (__int64)&PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification *)v8,
    a2);
  if ( a2 == 3 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_180390CF0,
      v4);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value",
      v5);
    v6 = (const WCHAR *)&stru_180390B48;
    v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
LABEL_5:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v7, v6, v4);
    goto LABEL_6;
  }
  if ( a2 == 4 )
  {
    v7 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v6 = L"Value";
    goto LABEL_5;
  }
LABEL_6:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const WCHAR *)&stru_18036EE48,
    v4);
  wil::ActivityBase<PersonalizeSettingsLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v8);
  PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification::~SlideshowSourceManagerHandleNotification((PersonalizeSettingsTelemetry::SlideshowSourceManagerHandleNotification *)v8);
}
