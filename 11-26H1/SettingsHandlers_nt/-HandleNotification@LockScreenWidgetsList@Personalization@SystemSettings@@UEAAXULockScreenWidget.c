/*
 * XREFs of ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x180162470
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E3E58 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x18010C144 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180152CC0 (--0-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ??1LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180156310 (--1LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801580D0 (-AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSetti.c)
 *     ?AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x1801590B0 (-AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBU.c)
 *     ?MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z @ 0x180166664 (-MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z.c)
 *     ?ReloadLockScreenWidgetsList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@AEBUhstring@5@@Z @ 0x1801695F0 (-ReloadLockScreenWidgetsList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA-AUfire_a.c)
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x180169838 (-RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAE.c)
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ @ 0x18016B550 (-SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x18016BA90 (-SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAX.c)
 *     ?StartActivity@LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z @ 0x18016BE08 (-StartActivity@LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18016C934 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorT.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ @ 0x18016F3A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801A427C (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::HandleNotification(
        __int64 a1,
        unsigned int *a2)
{
  unsigned int v4; // ebx
  SystemSettings::DataModel::CSettingBase *v5; // rcx
  bool v6; // r8
  const WCHAR *v7; // rdx
  SystemSettings::Personalization::LockScreenWidgetsList *v8; // rsi
  char IsEnabled; // al
  const struct winrt::hstring *v10; // rdx
  SystemSettings::Personalization::LockScreenWidgetsList *v11; // rsi
  _BYTE v12[8]; // [rsp+20h] [rbp-178h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-170h] BYREF
  _QWORD v14[42]; // [rsp+30h] [rbp-168h] BYREF

  v4 = *a2;
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"LockScreenWidgetsListHandleNotification");
  v14[0] = &PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification *)v14,
    v4);
  switch ( *a2 )
  {
    case 1u:
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 232);
LABEL_12:
      v7 = (const WCHAR *)&stru_1802F2230;
      goto LABEL_13;
    case 3u:
      v6 = 1;
LABEL_7:
      SystemSettings::Personalization::LockScreenWidgetsList::MoveWidget(
        (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232),
        (const struct winrt::hstring *)(a2 + 2),
        v6);
      v7 = L"Value";
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 232);
LABEL_13:
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v5, v7);
      break;
    case 4u:
      v6 = 0;
      goto LABEL_7;
    case 5u:
      v8 = (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
      v10 = (const struct winrt::hstring *)(a2 + 2);
      if ( !IsEnabled )
      {
        SystemSettings::Personalization::LockScreenWidgetsList::AppendToLockScreenWidgetSetting(v8, v10);
        SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton(v8);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, L"PossibleValues");
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v8, L"Value");
        v5 = v8;
        goto LABEL_12;
      }
      SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting(
        v8,
        (const WCHAR *)v10);
      break;
    case 6u:
      v11 = (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232);
      SystemSettings::Personalization::LockScreenWidgetsList::RemoveFromLockScreenWidgetSetting(
        v11,
        (const struct winrt::hstring *)(a2 + 2));
      SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton(v11);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, L"Value");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const WCHAR *)&stru_1802F2230);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl)
        && *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 237) )
      {
        winrt::hstring::hstring((winrt::hstring *)&v13, (const unsigned __int16 *)&LocaleName);
        SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList(v11, v12, &v13);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
      }
      break;
    default:
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl)
        && *a2 == 9 )
      {
        SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList(a1 - 232, v12, a2 + 2);
      }
      else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl)
             && *a2 == 8 )
      {
        SystemSettings::Personalization::LockScreenWidgetsList::SetWidgetPositionBasedOnCurrentList(
          (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232),
          (const struct winrt::hstring *)(a2 + 2));
      }
      break;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v14,
    0LL);
  PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::~LockScreenWidgetsListHandleNotification((PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification *)v14);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2 + 1);
}
