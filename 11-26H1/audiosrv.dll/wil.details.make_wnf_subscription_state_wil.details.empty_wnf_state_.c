/*
 * XREFs of ??$make_wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@KPEAPEAU?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@01@@Z
 * Callers:
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z
 * Callees:
 *     ??0?$function@$$A6AXXZ@wistd@@QEAA@$$QEAV01@@Z
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<wil::details::empty_wnf_state>(
        PCWNF_STATE_NAME StateName,
        __int64 a2,
        ULONG a3,
        void (__fastcall ****a4)(void *, __int64))
{
  void (__fastcall ***v7)(void *, __int64); // rax
  void (__fastcall ***v8)(void *, __int64); // rdi
  WNF_CHANGE_STAMP v9; // r8d
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  NTSTATUS v12; // ebx
  ULONG ChangeStamp; // [rsp+40h] [rbp-28h] BYREF
  char *v15; // [rsp+48h] [rbp-20h] BYREF
  PWNF_USER_SUBSCRIPTION SubscriptionHandle; // [rsp+50h] [rbp-18h] BYREF
  char v17; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG BufferLength; // [rsp+80h] [rbp+18h] BYREF

  BufferLength = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v7 = (void (__fastcall ***)(void *, __int64))operator new[](0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v7[1] = 0LL;
    *v7 = (void (__fastcall **)(void *, __int64))&wil::details::wnf_subscription_state<enum Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState>::`vftable';
    wistd::function<void (void)>::function<void (void)>((__int64)(v7 + 2), a2);
    v9 = ChangeStamp;
    if ( ChangeStamp == -1 )
    {
      BufferLength = 0;
      v10 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength);
      v11 = v10 | 0x10000000;
      if ( v10 < 0 && v11 != -805306333 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          952LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
          (const char *)v11);
        (**v8)(v8, 1LL);
        return v11;
      }
      v9 = ChangeStamp;
    }
    v15 = (char *)(v8 + 1);
    SubscriptionHandle = 0LL;
    v17 = 1;
    v12 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            (WNF_STATE_NAME)StateName->Value,
            v9,
            _lambda_d93655bd33d44513d4ad201382c30aa7_::_lambda_invoker_cdecl_,
            v8,
            0LL,
            0,
            0);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>((__int64)&v15);
    if ( v12 >= 0 )
    {
      *a4 = v8;
      return 0LL;
    }
    v11 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x3C7,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
            (const char *)(unsigned int)v12);
    (**v8)(v8, 1LL);
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8007000ELL);
  }
  return v11;
}
