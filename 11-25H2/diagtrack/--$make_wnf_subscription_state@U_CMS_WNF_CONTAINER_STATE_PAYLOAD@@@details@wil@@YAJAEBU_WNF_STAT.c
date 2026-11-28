/*
 * XREFs of ??$make_wnf_subscription_state@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@01@@Z @ 0x1801E9E7C
 * Callers:
 *     ??$make_wnf_subscription@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@Z@wistd@@K@Z @ 0x1801E9E24 (--$make_wnf_subscription@U_CMS_WNF_CONTAINER_STATE_PAYLOAD@@@wil@@YA-AV-$unique_any_t@V-$unique_.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18018F8E8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18019D648 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$out_param@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AU?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@0@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1801D79C0 (--$out_param@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6.c)
 *     ??0wnf_subscription_state_base@details@wil@@QEAA@XZ @ 0x1801D878C (--0wnf_subscription_state_base@details@wil@@QEAA@XZ.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1801D8820 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<_CMS_WNF_CONTAINER_STATE_PAYLOAD>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        wil::details::wnf_subscription_state_base **a4)
{
  wil::details::wnf_subscription_state_base *v6; // rax
  wil::details::wnf_subscription_state_base *CallbackContext; // rdi
  unsigned int v8; // ebx
  __int64 v9; // rax
  WNF_CHANGE_STAMP v10; // r8d
  NTSTATUS v11; // ebx
  ULONG ChangeStamp; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v14[32]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG BufferSize; // [rsp+80h] [rbp+18h] BYREF

  BufferSize = a3;
  ChangeStamp = 0;
  *a4 = 0LL;
  v6 = (wil::details::wnf_subscription_state_base *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  CallbackContext = v6;
  if ( v6 )
  {
    wil::details::wnf_subscription_state_base::wnf_subscription_state_base(v6);
    *(_QWORD *)CallbackContext = &wil::details::wnf_subscription_state<unsigned int>::`vftable';
    if ( *(_QWORD *)(a2 + 112) )
    {
      *((_QWORD *)CallbackContext + 16) = (char *)CallbackContext + 24;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 16LL))(*(_QWORD *)(a2 + 112));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 24LL))(*(_QWORD *)(a2 + 112));
      *(_QWORD *)(a2 + 112) = 0LL;
    }
    else
    {
      *((_QWORD *)CallbackContext + 16) = 0LL;
    }
    if ( ChangeStamp != -1
      || (BufferSize = 0,
          v8 = NtQueryWnfStateData(&WNF_CONT_CONTAINER_STATE, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000,
          (int)(v8 + 0x80000000) < 0)
      || v8 == -805306333 )
    {
      v9 = wil::out_param<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>(
             (__int64)v14,
             (__int64)CallbackContext + 8);
      v11 = RtlSubscribeWnfStateChangeNotification(
              (PVOID *)(v9 + 8),
              WNF_CONT_CONTAINER_STATE,
              v10,
              (PWNF_USER_CALLBACK)`wil::details::make_wnf_subscription_state<unsigned long>'::`2'::_lambda_1_::_lambda_invoker_cdecl_,
              CallbackContext,
              0LL,
              0,
              0);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>((__int64)v14);
      if ( v11 >= 0 )
      {
        *a4 = CallbackContext;
        return 0LL;
      }
      v8 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x3C7,
             (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
             (const char *)(unsigned int)v11);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3B8,
        (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)v8);
    }
    (**(void (__fastcall ***)(wil::details::wnf_subscription_state_base *, __int64))CallbackContext)(
      CallbackContext,
      1LL);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B1,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
  }
  return v8;
}
