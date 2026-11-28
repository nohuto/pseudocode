/*
 * XREFs of ??$make_wnf_subscription_state@U_EA_EVENT_HEADER@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_EA_EVENT_HEADER@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_EA_EVENT_HEADER@@@01@@Z @ 0x180252150
 * Callers:
 *     ??$make_wnf_subscription@U_EA_EVENT_HEADER@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_EA_EVENT_HEADER@@@Z@wistd@@K@Z @ 0x1802520EC (--$make_wnf_subscription@U_EA_EVENT_HEADER@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resou.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801F576C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180201854 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180238030 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION.c)
 *     ??0?$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBT_RM_QUIET_MODE_DATA@@@Z@wistd@@@Z @ 0x180252454 (--0-$wnf_subscription_state@T_RM_QUIET_MODE_DATA@@@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEBT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<_EA_EVENT_HEADER>(
        WNF_STATE_NAME *StateName,
        __int64 a2,
        ULONG a3,
        void (__fastcall ****a4)(void *, __int64))
{
  void *v7; // rax
  void (__fastcall ***v8)(void *, __int64); // rdi
  WNF_CHANGE_STAMP v9; // r8d
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  NTSTATUS v12; // ebx
  char *v14; // [rsp+40h] [rbp-38h] BYREF
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-30h] BYREF
  char v16; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+90h] [rbp+18h] BYREF
  ULONG BufferSize; // [rsp+98h] [rbp+20h] BYREF

  ChangeStamp = a3;
  *a4 = 0LL;
  v7 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7
    || (v8 = (void (__fastcall ***)(void *, __int64))wil::details::wnf_subscription_state<_RM_QUIET_MODE_DATA>::wnf_subscription_state<_RM_QUIET_MODE_DATA>(
                                                       v7,
                                                       a2)) == 0LL )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B1,
      (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
    return v11;
  }
  v9 = ChangeStamp;
  if ( ChangeStamp != -1 )
    goto LABEL_9;
  BufferSize = 0;
  v10 = NtQueryWnfStateData(StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize);
  v11 = v10 | 0x10000000;
  if ( v10 >= 0 || v11 == -805306333 )
  {
    v9 = ChangeStamp;
LABEL_9:
    v14 = (char *)(v8 + 1);
    SubscriptionHandle = 0LL;
    v16 = 1;
    v12 = RtlSubscribeWnfStateChangeNotification(
            &SubscriptionHandle,
            *StateName,
            v9,
            (PWNF_USER_CALLBACK)`wil::details::make_wnf_subscription_state<_EA_EVENT_HEADER>'::`2'::_lambda_1_::_lambda_invoker_cdecl_,
            v8,
            0LL,
            0,
            0);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>((__int64)&v14);
    if ( v12 >= 0 )
    {
      *a4 = v8;
      return 0LL;
    }
    v11 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x3C7,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v12);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3B8,
    (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
    (const char *)v11);
LABEL_7:
  (**v8)(v8, 1LL);
  return v11;
}
