/*
 * XREFs of _lambda_cd4c2dbd2ea578b99ba0cb224e7e84fb_::operator() @ 0x18011B4B8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_cd4c2dbd2ea578b99ba0cb224e7e84fb__void_::_Do_call @ 0x180128EF0 (std--_Func_impl_no_alloc__lambda_cd4c2dbd2ea578b99ba0cb224e7e84fb__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x180013930 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180108B24 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180109228 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180109480 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ @ 0x180122940 (-RemoveStickersFromCurrentWallpaper@@YAXXZ.c)
 */

void __fastcall lambda_cd4c2dbd2ea578b99ba0cb224e7e84fb_::operator()(__int64 a1)
{
  _QWORD *v2; // rax
  const char *v3; // r9
  Concurrency::details::_RefCounter *v4; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v5[8]; // [rsp+28h] [rbp-90h] BYREF
  _QWORD v6[14]; // [rsp+30h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v6[0] = off_1802A6ED8;
  v6[1] = *(_QWORD *)a1;
  v6[13] = v6;
  v2 = wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(&v4, &WNF_SHEL_BACKGROUND_IMAGE_RENDERED);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    (_QWORD *)(*(_QWORD *)a1 + 376LL),
    v2);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v4);
  wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v5);
  try
  {
    RemoveStickersFromCurrentWallpaper();
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x19E,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      v3);
  }
}
