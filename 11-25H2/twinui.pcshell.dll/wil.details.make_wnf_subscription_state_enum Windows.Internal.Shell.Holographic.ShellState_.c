/*
 * XREFs of ??$make_wnf_subscription_state@W4ShellState@Holographic@Shell@Internal@Windows@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBW4ShellState@Holographic@Shell@Internal@Windows@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@W4ShellState@Holographic@Shell@Internal@Windows@@@01@@Z
 * Callers:
 *     ?SubscribeToServices@HolographicPositioner@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0?$wnf_subscription_state@_N@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEB_N@Z@wistd@@@Z
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<enum Windows::Internal::Shell::Holographic::ShellState>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        _QWORD *a4)
{
  _QWORD *v6; // rax
  unsigned int v7; // ebx
  _QWORD *CallbackContext; // rdi
  WNF_CHANGE_STAMP v10; // r8d
  NTSTATUS v11; // ebx
  ULONG ChangeStamp; // [rsp+40h] [rbp-28h] BYREF
  _QWORD *v13; // [rsp+48h] [rbp-20h] BYREF
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+50h] [rbp-18h] BYREF
  char v15; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG BufferLength; // [rsp+80h] [rbp+18h] BYREF

  BufferLength = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6
    || (CallbackContext = wil::details::wnf_subscription_state<bool>::wnf_subscription_state<bool>(v6, a2)) == 0LL )
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8007000ELL);
    return v7;
  }
  v10 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferLength = 0;
    v7 = NtQueryWnfStateData(&WNF_HOLO_SHELL_STATE, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength) | 0x10000000;
    if ( (int)(v7 + 0x80000000) >= 0 && v7 != -805306333 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        952LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
        (const char *)v7);
LABEL_10:
      (*(void (__fastcall **)(_QWORD *, __int64))*CallbackContext)(CallbackContext, 1LL);
      return v7;
    }
    v10 = ChangeStamp;
  }
  v13 = CallbackContext + 1;
  SubscriptionHandle = 0LL;
  v15 = 1;
  v11 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          WNF_HOLO_SHELL_STATE,
          v10,
          _lambda_c38bfd10498b2e9fce262131177562b7_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>((__int64)&v13);
  if ( v11 < 0 )
  {
    v7 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x3C7,
           (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
           (const char *)(unsigned int)v11);
    goto LABEL_10;
  }
  *a4 = CallbackContext;
  return 0LL;
}
