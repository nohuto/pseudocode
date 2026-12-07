/*
 * XREFs of ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 * Callers:
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ
 *     ??0CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ
 *     _lambda_6169d35c0b1872143444df527b30e1bc_::operator()
 * Callees:
 *     ??0?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXXZ@wistd@@@Z
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
        _QWORD *a1,
        WNF_STATE_NAME *a2,
        __int64 a3,
        ULONG a4)
{
  _QWORD *v7; // rbp
  _QWORD *v8; // rax
  _QWORD *CallbackContext; // rsi
  WNF_CHANGE_STAMP v10; // r8d
  int v11; // ebx
  NTSTATUS v12; // ebx
  _QWORD *result; // rax
  ULONG BufferLength; // [rsp+40h] [rbp-38h] BYREF
  _QWORD *v15; // [rsp+48h] [rbp-30h] BYREF
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+50h] [rbp-28h] BYREF
  char v17; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+98h] [rbp+20h] BYREF

  ChangeStamp = a4;
  v7 = 0LL;
  v8 = operator new(136LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8
    && (CallbackContext = wil::details::wnf_subscription_state<wil::details::empty_wnf_state>::wnf_subscription_state<wil::details::empty_wnf_state>(
                            v8,
                            a3)) != 0LL )
  {
    v10 = ChangeStamp;
    if ( ChangeStamp == -1 )
    {
      BufferLength = 0;
      v11 = NtQueryWnfStateData(a2, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength) | 0x10000000;
      if ( (int)(v11 + 0x80000000) >= 0 && v11 != -805306333 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          952LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)(unsigned int)v11);
LABEL_7:
        (*(void (__fastcall **)(_QWORD *, __int64))*CallbackContext)(CallbackContext, 1LL);
        goto LABEL_13;
      }
      v10 = ChangeStamp;
    }
    v15 = CallbackContext + 1;
    SubscriptionHandle = 0LL;
    v17 = 1;
    v12 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            (WNF_STATE_NAME)a2->Value,
            v10,
            _lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_,
            CallbackContext,
            0LL,
            0,
            0);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>((__int64)&v15);
    if ( v12 < 0 )
    {
      v11 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0x3C7,
              (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
              (const char *)(unsigned int)v12);
      goto LABEL_7;
    }
    v7 = CallbackContext;
    v11 = 0;
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
  }
LABEL_13:
  result = a1;
  if ( v11 < 0 )
  {
    *a1 = 0LL;
  }
  else
  {
    *a1 = v7;
  }
  return result;
}
