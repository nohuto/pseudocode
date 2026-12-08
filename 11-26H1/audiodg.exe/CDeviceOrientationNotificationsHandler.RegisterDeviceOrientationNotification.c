/*
 * XREFs of ?RegisterDeviceOrientationNotification@CDeviceOrientationNotificationsHandler@@AEAAJXZ
 * Callers:
 *     ?AddNotificationClient@CDeviceOrientationNotificationsHandler@@QEAAJPEAVCAPOProcessingHostObject@@@Z
 * Callees:
 *     ??$?4UIWeakReference@@Uerr_exception_policy@wil@@X@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@1@@Z
 *     ??$com_weak_query@PEAVCDeviceOrientationNotificationsHandler@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVCDeviceOrientationNotificationsHandler@@@Z
 *     ??$make_wnf_subscription_state@UWNF_AUDIO_ORIENTATION_STATE@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWNF_AUDIO_ORIENTATION_STATE@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWNF_AUDIO_ORIENTATION_STATE@@@01@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$function@$$A6AXAEBUWNF_AUDIO_ORIENTATION_STATE@@@Z@wistd@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _lambda_fd363d759ea9383e34f29f9fac21f9f1_::_lambda_fd363d759ea9383e34f29f9fac21f9f1_
 */

__int64 __fastcall CDeviceOrientationNotificationsHandler::RegisterDeviceOrientationNotification(
        CDeviceOrientationNotificationsHandler *this)
{
  wil::details **v1; // rdi
  __int64 *v3; // rax
  __int64 *v4; // rax
  __int64 v5; // rcx
  ULONG v6; // r8d
  int wnf_subscription; // eax
  void (__fastcall ***v8)(void *, __int64); // rcx
  struct wil::details::wnf_subscription_state_base *v9; // rdx
  void (__fastcall ***v11)(void *, __int64); // [rsp+20h] [rbp-39h] BYREF
  EVENT_DESCRIPTOR v12; // [rsp+28h] [rbp-31h] BYREF
  _QWORD v13[14]; // [rsp+38h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v1 = (wil::details **)((char *)this + 80);
  if ( *((_QWORD *)this + 10) )
  {
    return 0LL;
  }
  v11 = (void (__fastcall ***)(void *, __int64))this;
  v3 = wil::com_weak_query<CDeviceOrientationNotificationsHandler *>(
         &v12,
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v11);
  wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::operator=<IWeakReference,wil::err_exception_policy,void>(
    (__int64 *)this + 12,
    v3);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v12);
  v4 = lambda_fd363d759ea9383e34f29f9fac21f9f1_::_lambda_fd363d759ea9383e34f29f9fac21f9f1_(&v12, (__int64)this);
  v11 = 0LL;
  v5 = *v4;
  v13[0] = off_1400BA3F0;
  v13[13] = v13;
  v13[1] = v5;
  wnf_subscription = wil::details::make_wnf_subscription_state<WNF_AUDIO_ORIENTATION_STATE>(
                       v5,
                       (__int64)&v12.Keyword,
                       v6,
                       &v11);
  v8 = 0LL;
  if ( wnf_subscription >= 0 )
  {
    v8 = v11;
  }
  v11 = v8;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    v1,
    (wil::details **)&v11);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
    (wil::details **)&v11,
    v9);
  wistd::function<void (WNF_AUDIO_ORIENTATION_STATE const &)>::~function<void (WNF_AUDIO_ORIENTATION_STATE const &)>((__int64)&v12.Keyword);
  if ( *v1 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    21LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apodevicenotificationshandler.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
