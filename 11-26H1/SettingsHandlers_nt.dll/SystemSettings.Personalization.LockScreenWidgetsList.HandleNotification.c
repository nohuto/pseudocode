/*
 * XREFs of ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NXZ
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ
 *     ?MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?ReloadLockScreenWidgetsList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@AEBUhstring@5@@Z
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ
 *     ?SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?StartActivity@LockScreenWidgetsListHandleNotification@PersonalizeSettingsTelemetry@@QEAAXK@Z
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::HandleNotification(__int64 a1, int *a2)
{
  int v4; // ebx
  SystemSettings::DataModel::CSettingBase *v5; // rcx
  unsigned __int8 v6; // r8
  const unsigned __int16 *v7; // rdx
  SystemSettings::Personalization::LockScreenWidgetsList *v8; // rsi
  char IsEnabled; // al
  const struct winrt::hstring *v10; // rdx
  SystemSettings::Personalization::LockScreenWidgetsList *v11; // rsi
  _BYTE v12[8]; // [rsp+20h] [rbp-178h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-170h] BYREF
  volatile signed __int32 *v14[42]; // [rsp+30h] [rbp-168h] BYREF

  v4 = *a2;
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v14,
    (__int64)"LockScreenWidgetsListHandleNotification");
  v14[0] = (volatile signed __int32 *)&PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::`vftable';
  PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::StartActivity(
    (PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification *)v14,
    v4);
  switch ( *a2 )
  {
    case 1:
      v5 = (SystemSettings::DataModel::CSettingBase *)(a1 - 232);
LABEL_12:
      v7 = (const unsigned __int16 *)&stru_1802F2230;
      goto LABEL_13;
    case 3:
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
    case 4:
      v6 = 0;
      goto LABEL_7;
    case 5:
      v8 = (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232);
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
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
        (WCHAR *)v10);
      break;
    case 6:
      v11 = (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232);
      SystemSettings::Personalization::LockScreenWidgetsList::RemoveFromLockScreenWidgetSetting(
        v11,
        (const struct winrt::hstring *)(a2 + 2));
      SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton(v11);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, L"PossibleValues");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, L"Value");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v11, (const unsigned __int16 *)&stru_1802F2230);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl)
        && *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 237) )
      {
        winrt::hstring::hstring((winrt::hstring *)&v13, &LocaleName);
        SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList(
          (__int64)v11,
          v12,
          (__int64)&v13);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
      }
      break;
    default:
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl)
        && *a2 == 9 )
      {
        SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList(
          a1 - 232,
          v12,
          (__int64)(a2 + 2));
      }
      else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl)
             && *a2 == 8 )
      {
        SystemSettings::Personalization::LockScreenWidgetsList::SetWidgetPositionBasedOnCurrentList(
          (SystemSettings::Personalization::LockScreenWidgetsList *)(a1 - 232),
          (const struct winrt::hstring *)(a2 + 2));
      }
      break;
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v14,
    0);
  PersonalizeSettingsTelemetry::LockScreenWidgetsListHandleNotification::~LockScreenWidgetsListHandleNotification(v14);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a2 + 1);
}
