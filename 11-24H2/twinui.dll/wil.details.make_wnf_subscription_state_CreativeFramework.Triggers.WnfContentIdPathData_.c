/*
 * XREFs of ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z
 * Callers:
 *     ??$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@K@Z
 * Callees:
 *     ??0?$wnf_subscription_state@_N@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEB_N@Z@wistd@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        WNF_USER_SUBSCRIPTION ***a4)
{
  _QWORD *v6; // rax
  WNF_USER_SUBSCRIPTION **CallbackContext; // rdi
  WNF_CHANGE_STAMP v8; // r8d
  unsigned int v9; // ebx
  NTSTATUS v10; // ebx
  ULONG ChangeStamp; // [rsp+40h] [rbp-20h] BYREF
  WNF_USER_SUBSCRIPTION **v13; // [rsp+48h] [rbp-18h]
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v15; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  ULONG BufferLength; // [rsp+80h] [rbp+20h] BYREF

  BufferLength = a3;
  ChangeStamp = -1;
  *a4 = 0LL;
  v6 = operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6
    || (CallbackContext = (WNF_USER_SUBSCRIPTION **)wil::details::wnf_subscription_state<bool>::wnf_subscription_state<bool>(
                                                      v6,
                                                      a2)) == 0LL )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8007000ELL);
    return v9;
  }
  v8 = ChangeStamp;
  if ( ChangeStamp != -1 )
  {
    goto LABEL_9;
  }
  BufferLength = 0;
  v9 = NtQueryWnfStateData(&WNF_SHEL_WINDOWSTIP_CONTENT_PUBLISHED, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength) | 0x10000000;
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -805306333 )
  {
    v8 = ChangeStamp;
LABEL_9:
    v13 = CallbackContext + 1;
    SubscriptionHandle = 0LL;
    v15 = 1;
    v10 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            WNF_SHEL_WINDOWSTIP_CONTENT_PUBLISHED,
            v8,
            _lambda_7e2fb222f2b696d854b9b6a96cdc67a8_::_lambda_invoker_cdecl_,
            CallbackContext,
            0LL,
            0,
            0);
    if ( v15 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
        v13,
        SubscriptionHandle);
    }
    if ( v10 >= 0 )
    {
      *a4 = CallbackContext;
      return 0LL;
    }
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x3C7,
           (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
           (const char *)(unsigned int)v10);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    952LL,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
    (const char *)v9);
LABEL_7:
  (*(void (__fastcall **)(WNF_USER_SUBSCRIPTION **, __int64))*CallbackContext)(CallbackContext, 1LL);
  return v9;
}
