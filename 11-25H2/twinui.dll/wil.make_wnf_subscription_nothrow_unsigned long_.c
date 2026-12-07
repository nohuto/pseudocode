/*
 * XREFs of ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z
 * Callers:
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0?$wnf_subscription_state@K@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
WNF_USER_SUBSCRIPTION ***__fastcall wil::make_wnf_subscription_nothrow<unsigned long>(
        WNF_USER_SUBSCRIPTION ***a1,
        WNF_STATE_NAME *a2,
        __int64 a3,
        WNF_CHANGE_STAMP a4)
{
  WNF_USER_SUBSCRIPTION **v7; // r14
  _QWORD *v8; // rax
  WNF_USER_SUBSCRIPTION **CallbackContext; // rsi
  int v10; // ebx
  WNF_USER_SUBSCRIPTION ***result; // rax
  WNF_CHANGE_STAMP v12; // r8d
  NTSTATUS v13; // ebx
  ULONG BufferLength; // [rsp+40h] [rbp-20h] BYREF
  WNF_USER_SUBSCRIPTION **v15; // [rsp+48h] [rbp-18h]
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v17; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  WNF_CHANGE_STAMP ChangeStamp; // [rsp+98h] [rbp+38h] BYREF

  ChangeStamp = a4;
  v7 = 0LL;
  v8 = operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v8
    || (CallbackContext = (WNF_USER_SUBSCRIPTION **)wil::details::wnf_subscription_state<unsigned long>::wnf_subscription_state<unsigned long>(
                                                      v8,
                                                      a3)) == 0LL )
  {
    v10 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
    goto LABEL_4;
  }
  v12 = ChangeStamp;
  if ( ChangeStamp == -1 )
  {
    BufferLength = 0;
    v10 = NtQueryWnfStateData(a2, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength) | 0x10000000;
    if ( (int)(v10 + 0x80000000) >= 0 && v10 != -805306333 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        952LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)(unsigned int)v10);
      goto LABEL_11;
    }
    v12 = ChangeStamp;
  }
  v15 = CallbackContext + 1;
  SubscriptionHandle = 0LL;
  v17 = 1;
  v13 = RtlSubscribeWnfStateChangeNotification(
          &SubscriptionHandle,
          (WNF_STATE_NAME)a2->Value,
          v12,
          (PWNF_USER_CALLBACK)_lambda_a14e49ce427a1853f087bba834558a2c_::_lambda_invoker_cdecl_,
          CallbackContext,
          0LL,
          0,
          0);
  if ( v17 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
      v15,
      SubscriptionHandle);
  }
  if ( v13 < 0 )
  {
    v10 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x3C7,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v13);
LABEL_11:
    (*(void (__fastcall **)(WNF_USER_SUBSCRIPTION **, __int64))*CallbackContext)(CallbackContext, 1LL);
    goto LABEL_4;
  }
  v7 = CallbackContext;
  v10 = 0;
LABEL_4:
  result = a1;
  if ( v10 < 0 )
  {
    *a1 = 0LL;
  }
  else
  {
    *a1 = v7;
  }
  return result;
}
