/*
 * XREFs of ??$make_wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@01@@Z @ 0x1800C9698
 * Callers:
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x1801044FC (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_subscription_state@_N@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEB_N@Z@wistd@@@Z @ 0x180058BD0 (--0-$wnf_subscription_state@_N@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEB_N@Z@wistd@@@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18010F3EC (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18010F928 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        _QWORD *a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  WNF_CHANGE_STAMP v8; // r8d
  unsigned __int32 v9; // ebx
  NTSTATUS v10; // ebx
  int CallbackContext; // [rsp+20h] [rbp-48h]
  ULONG ChangeStamp; // [rsp+40h] [rbp-28h] BYREF
  _QWORD *v14; // [rsp+48h] [rbp-20h] BYREF
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-18h] BYREF
  char v16; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG BufferSize; // [rsp+80h] [rbp+18h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6 || (v7 = wil::details::wnf_subscription_state<bool>::wnf_subscription_state<bool>(v6, a2)) == 0LL )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B1,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8007000ELL);
    return v9;
  }
  v8 = ChangeStamp;
  if ( ChangeStamp != -1 )
    goto LABEL_9;
  BufferSize = 0;
  v9 = NtQueryWnfStateData(&WNF_SRC_SYSTEM_RADIO_CHANGED, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
  if ( (int)(v9 + 0x80000000) < 0 || v9 == -805306333 )
  {
    v8 = ChangeStamp;
LABEL_9:
    v14 = v7 + 1;
    SubscriptionHandle = 0LL;
    v16 = 1;
    v10 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            WNF_SRC_SYSTEM_RADIO_CHANGED,
            v8,
            _lambda_a9329e8208f86b43091bc3a88bbe1726_::_lambda_invoker_cdecl_,
            v7,
            0LL,
            0,
            0);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>(&v14);
    if ( v10 >= 0 )
    {
      *a4 = v7;
      return 0LL;
    }
    v9 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x3C7,
           (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
           (const char *)(unsigned int)v10,
           CallbackContext);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3B8,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
    (const char *)v9);
LABEL_7:
  (*(void (__fastcall **)(_QWORD *, __int64))*v7)(v7, 1LL);
  return v9;
}
