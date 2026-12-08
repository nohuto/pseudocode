/*
 * XREFs of ??0CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ
 * Callers:
 *     ?CreateInstance@CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@KAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z
 * Callees:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z
 *     ??0CRestorePCSettings@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     __security_check_cookie
 */

Concurrency::details::_RefCounter **__fastcall SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::CRestorePCSettingsUserInitiatedIpu(
        Concurrency::details::_RefCounter **this)
{
  Concurrency::details::_RefCounter **v2; // rdx
  RTL_SRWLOCK *v4; // [rsp+20h] [rbp-49h] BYREF
  __int64 v5[2]; // [rsp+28h] [rbp-41h] BYREF
  Concurrency::details::_RefCounter *v6; // [rsp+38h] [rbp-31h] BYREF
  _BYTE v7[8]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v8[14]; // [rsp+48h] [rbp-21h] BYREF

  SystemSettings::DataModel::CRestorePCSettings::CRestorePCSettings((SystemSettings::DataModel::CRestorePCSettings *)this);
  *this = (Concurrency::details::_RefCounter *)&SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_BYTE *)this + 232) = 0;
  this[1] = (Concurrency::details::_RefCounter *)&SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[30] = 0LL;
  this[2] = (Concurrency::details::_RefCounter *)&SystemSettings::DataModel::CLanguageKORIMELinkSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = (Concurrency::details::_RefCounter *)&SystemSettings::Speech::InstalledVoicesDescription::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = (Concurrency::details::_RefCounter *)&SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = (Concurrency::details::_RefCounter *)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[31] = 0LL;
  this[32] = 0LL;
  this[33] = (Concurrency::details::_RefCounter *)2;
  *((_OWORD *)this + 18) = 0LL;
  *((_OWORD *)this + 19) = 0LL;
  *((_OWORD *)this + 20) = 0LL;
  this[34] = 0LL;
  this[35] = 0LL;
  *((_DWORD *)this + 84) = -1;
  *((_DWORD *)this + 85) = 0;
  wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
    &v4,
    (RTL_SRWLOCK *)this);
  wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
    v5,
    v4);
  v5[1] = (__int64)this;
  v8[0] = &wistd::__function::__func<_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_,void (void)>::`vftable';
  v8[1] = v5[0];
  v8[13] = v8;
  v5[0] = 0LL;
  v8[2] = this;
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v5);
  v2 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                               &v6,
                                               &WNF_USO_STATE_CHANGE,
                                               (__int64)v7,
                                               0);
  if ( *((_BYTE *)this + 232) )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      this + 28,
      v2);
  }
  else
  {
    this[28] = *v2;
    *v2 = 0LL;
    *((_BYTE *)this + 232) = 1;
  }
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v6);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v7);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v4);
  return this;
}
