/*
 * XREFs of ?SubscribeToWNFForBackgroundImage@CVirtualDesktopManager@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopManager@@QEAAJPEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopNotification@@PEAUIVirtualDesktopForegroundPolicy@@PEAUIVirtualDesktopPersistence@@PEAUIUnknown@@PEAUIVirtualDesktopLock@@@Z
 * Callees:
 *     ??$GetWeakReference@VCVirtualDesktopManager@@@details@wil@@YAJPEAVCVirtualDesktopManager@@PEAPEAUIWeakReference@@@Z
 *     ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CVirtualDesktopManager::SubscribeToWNFForBackgroundImage(Concurrency::details::_RefCounter **this)
{
  __int64 v2; // rbx
  int v3; // eax
  Concurrency::details::_RefCounter *v4; // rcx
  Concurrency::details::_RefCounter *v6; // [rsp+20h] [rbp-49h] BYREF
  __int64 v7; // [rsp+28h] [rbp-41h] BYREF
  __int64 v8; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v9[8]; // [rsp+38h] [rbp-31h] BYREF
  _QWORD v10[13]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD *v11; // [rsp+A8h] [rbp+3Fh]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
    3u);
  v8 = 0LL;
  wil::details::GetWeakReference<CVirtualDesktopManager>((__int64)this, &v8);
  v6 = (Concurrency::details::_RefCounter *)this;
  v2 = v8;
  v7 = v8;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v10[0] = &off_1807A40A8;
  v10[1] = this;
  v7 = 0LL;
  v10[2] = v2;
  v11 = v10;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v7);
  v6 = 0LL;
  v3 = wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
         &WNF_SHEL_BACKGROUND_IMAGE_CHANGED,
         (__int64)v9,
         0xFFFFFFFF,
         (WNF_USER_SUBSCRIPTION ***)&v6);
  v4 = 0LL;
  if ( v3 >= 0 )
  {
    v4 = v6;
  }
  v6 = v4;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 22,
    &v6);
  if ( v6 )
  {
    Concurrency::details::_RefCounter::_Destroy(v6);
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(_QWORD *))(*v11 + 24LL))(v11);
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return 0LL;
}
