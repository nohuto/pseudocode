/*
 * XREFs of ??$make_wnf_subscription_state@H@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@KPEAPEAU?$wnf_subscription_state@H@01@@Z
 * Callers:
 *     ??$make_wnf_subscription_nothrow@H@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@K@Z
 * Callees:
 *     ??$attach_to_smart_pointer@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@X@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEAU_WNF_USER_SUBSCRIPTION@@@Z
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??0?$function@$$A6AXAEBH@Z@wistd@@QEAA@$$QEAV01@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<int>(
        __int64 a1,
        const struct std::nothrow_t *a2,
        ULONG a3,
        void (__fastcall ****a4)(void *, __int64))
{
  void (__fastcall ***v6)(void *, __int64); // rax
  void (__fastcall ***CallbackContext)(void *, __int64); // rdi
  unsigned int v8; // ebx
  __int64 v9; // rax
  WNF_CHANGE_STAMP v10; // r8d
  NTSTATUS v11; // ebx
  ULONG ChangeStamp; // [rsp+40h] [rbp-28h] BYREF
  WNF_USER_SUBSCRIPTION **v14[2]; // [rsp+48h] [rbp-20h] BYREF
  char v15; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG BufferLength; // [rsp+80h] [rbp+18h] BYREF

  BufferLength = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = (void (__fastcall ***)(void *, __int64))operator new[](0x88uLL, a2);
  CallbackContext = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *v6 = (void (__fastcall **)(void *, __int64))&wil::details::wnf_subscription_state<int>::`vftable';
    wistd::function<void (int const &)>::function<void (int const &)>((__int64)(v6 + 2), (__int64)a2);
    if ( ChangeStamp != -1
      || (BufferLength = 0,
          v8 = NtQueryWnfStateData(&WNF_IMSN_TRANSPARENCYPOLICY, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength) | 0x10000000,
          (int)(v8 + 0x80000000) < 0)
      || v8 == -805306333 )
    {
      v9 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
             (__int64)v14,
             (__int64)(CallbackContext + 1));
      v11 = RtlSubscribeWnfStateChangeNotification(
              (PWNF_USER_SUBSCRIPTION *)(v9 + 8),
              WNF_IMSN_TRANSPARENCYPOLICY,
              v10,
              _lambda_6fe7f41459601891023985285f8158ba_::_lambda_invoker_cdecl_,
              CallbackContext,
              0LL,
              0,
              0);
      if ( v15 )
      {
        wil::attach_to_smart_pointer<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>,void>(
          v14[0],
          (WNF_USER_SUBSCRIPTION *)v14[1]);
      }
      if ( v11 >= 0 )
      {
        *a4 = CallbackContext;
        return 0LL;
      }
      v8 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x3C7,
             (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
             (const char *)(unsigned int)v11);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        952LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
        (const char *)v8);
    }
    (**CallbackContext)(CallbackContext, 1LL);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      945LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8007000ELL);
  }
  return v8;
}
