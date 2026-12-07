/*
 * XREFs of ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ
 * Callers:
 *     ??$Make@VCLockScreenPreview@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenPreview@Personalization@SystemSettings@@@12@XZ
 * Callees:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 *     ??0CCallback@?$CSingletonHelper@W4SpeechSettingState@SpeechPrivacy@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     ?Register@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl(void)_
 */

// Hidden C++ exception states: #wind=4
Concurrency::details::_RefCounter **__fastcall SystemSettings::Personalization::CLockScreenPreview::CLockScreenPreview(
        Concurrency::details::_RefCounter **this)
{
  __int64 v2; // rcx
  Concurrency::details::_RefCounter **v3; // rax
  Concurrency::details::_RefCounter **v5; // [rsp+20h] [rbp-59h] BYREF
  __int64 v6[3]; // [rsp+28h] [rbp-51h] BYREF
  _BYTE v7[8]; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v8[13]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD *v9; // [rsp+B0h] [rbp+37h]

  v6[2] = (__int64)this;
  SystemSettings::DataModel::CDataSetting::CDataSetting((SystemSettings::DataModel::CDataSetting *)this);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this + 26);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::SpeechPrivacy::SpeechSettingState>::CCallback::CCallback(this + 30);
  *this = (Concurrency::details::_RefCounter *)&SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1] = (Concurrency::details::_RefCounter *)&SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[2] = (Concurrency::details::_RefCounter *)&SystemSettings::DataModel::CNarratorMathReadingSpeechRateSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3] = (Concurrency::details::_RefCounter *)&SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this[4] = (Concurrency::details::_RefCounter *)&SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[5] = (Concurrency::details::_RefCounter *)&SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  this[26] = (Concurrency::details::_RefCounter *)&SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  this[30] = (Concurrency::details::_RefCounter *)&SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CCallback'};
  this[34] = 0LL;
  this[35] = 0LL;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
    (char *)&g_LockScreenBackgroundUpdatingSingleton,
    (__int64)(this + 26));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Register(
    v2,
    (__int64)(this + 30));
  v5 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v5);
  v6[0] = (__int64)this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v6);
  v6[1] = (__int64)this;
  v9 = 0LL;
  v9 = wistd::__function::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl_void__::__func__lambda_3fd59cce235b8e596183540d3f53613c__void___cdecl_void__(
         v8,
         v6);
  if ( v6[0] )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6[0] + 16LL))(v6[0]);
  }
  v3 = (Concurrency::details::_RefCounter **)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                               &v5,
                                               (WNF_STATE_NAME *)&WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED,
                                               (__int64)v7,
                                               0);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 35,
    v3);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>((Concurrency::details::_RefCounter **)&v5);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v7);
  if ( this )
  {
    (*((void (__fastcall **)(Concurrency::details::_RefCounter **))*this + 2))(this);
  }
  return this;
}
