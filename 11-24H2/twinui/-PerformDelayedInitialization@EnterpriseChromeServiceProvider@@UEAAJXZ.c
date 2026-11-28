/*
 * XREFs of ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x180046460
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x1800466D4 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800468D4 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180046A00 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ @ 0x1800B0D1C (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall EnterpriseChromeServiceProvider::PerformDelayedInitialization(EnterpriseChromeServiceProvider *this)
{
  EnterpriseChromeServiceProvider *v1; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  int v5; // ebx
  __int64 v7; // rax
  Concurrency::details::_RefCounter *v8; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-41h] BYREF
  __int64 (__fastcall **v10)(); // [rsp+30h] [rbp-39h] BYREF
  EnterpriseChromeServiceProvider *v11; // [rsp+38h] [rbp-31h]
  __int64 (__fastcall ***v12)(); // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v1 = (EnterpriseChromeServiceProvider *)((char *)this - 24);
  v11 = (EnterpriseChromeServiceProvider *)((char *)this - 24);
  v12 = &v10;
  v10 = off_1803D1170;
  v3 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
         &v8,
         &WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED,
         v9,
         0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (char *)this + 216,
    v3);
  if ( v8 )
    Concurrency::details::_RefCounter::_Destroy(v8);
  if ( v12 )
    ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v12)[3])(v12);
  if ( !*((_QWORD *)this + 27) )
  {
    v4 = 113LL;
LABEL_7:
    v5 = -2147024882;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v10 = off_1803D1170;
  v12 = &v10;
  v11 = v1;
  v7 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
         &v8,
         &WNF_ENTR_EDPSHOWICONS_CACHED_POLICY_VALUE_CHANGED,
         v9,
         0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (char *)this + 224,
    v7);
  if ( v8 )
    Concurrency::details::_RefCounter::_Destroy(v8);
  if ( v12 )
    ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v12)[3])(v12);
  if ( !*((_QWORD *)this + 28) )
  {
    v4 = 117LL;
    goto LABEL_7;
  }
  v5 = EnterpriseChromeServiceProvider::EnsureEnterpriseChromeManagerThreadState(v1);
  if ( v5 < 0 )
  {
    v4 = 120LL;
    goto LABEL_8;
  }
  return 0LL;
}
