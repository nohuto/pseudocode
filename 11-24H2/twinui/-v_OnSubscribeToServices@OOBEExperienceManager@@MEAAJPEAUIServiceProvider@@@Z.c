/*
 * XREFs of ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180100BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800468D4 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180046A00 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@G@01@@Z @ 0x1800C1A34 (--$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall OOBEExperienceManager::v_OnSubscribeToServices(
        Concurrency::details::_RefCounter **this,
        struct IServiceProvider *a2,
        ULONG a3)
{
  int wnf_array_subscription; // eax
  Concurrency::details::_RefCounter *v5; // rcx
  Concurrency::details::_RefCounter *v7; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-90h] BYREF
  __int64 (__fastcall **v9)(); // [rsp+30h] [rbp-88h] BYREF
  __int64 (__fastcall ***v10)(); // [rsp+98h] [rbp-20h]

  v7 = 0LL;
  v9 = off_1803D4478;
  v10 = &v9;
  wnf_array_subscription = wil::details::make_wnf_array_subscription_state<unsigned short>(
                             (__int64)this,
                             (__int64)v8,
                             a3,
                             &v7);
  v5 = 0LL;
  if ( wnf_array_subscription >= 0 )
    v5 = v7;
  v7 = v5;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
    this + 48,
    &v7);
  if ( v7 )
    Concurrency::details::_RefCounter::_Destroy(v7);
  if ( v10 )
    ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v10)[3])(v10);
  return 0LL;
}
