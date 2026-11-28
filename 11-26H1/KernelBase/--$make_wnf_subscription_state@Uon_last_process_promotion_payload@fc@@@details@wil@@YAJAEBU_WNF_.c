/*
 * XREFs of ??$make_wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@01@@Z @ 0x180179A4C
 * Callers:
 *     ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z @ 0x18012D09C (-on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180048E9C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800A1388 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18017B6D4 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details::make_wnf_subscription_state<fc::on_last_process_promotion_payload>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        _QWORD *a4)
{
  _QWORD *v6; // rdi
  WNF_CHANGE_STAMP v7; // r8d
  unsigned int v8; // ebx
  NTSTATUS v9; // ebx
  _QWORD *v11; // [rsp+40h] [rbp-20h] BYREF
  PVOID SubscriptionHandle; // [rsp+48h] [rbp-18h] BYREF
  char v13; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  _QWORD *BufferSize; // [rsp+80h] [rbp+20h] BYREF
  ULONG ChangeStamp; // [rsp+90h] [rbp+30h] BYREF

  ChangeStamp = a3;
  *a4 = 0LL;
  BufferSize = 0LL;
  Common::GlobalHeap::Alloc(0x88uLL, (void **)&BufferSize);
  v6 = BufferSize;
  if ( BufferSize )
  {
    BufferSize[1] = 0LL;
    *v6 = &wil::details::wnf_subscription_state<fc::on_last_process_promotion_payload>::`vftable';
    if ( *(_QWORD *)(a2 + 112) )
    {
      v6[16] = v6 + 3;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 16LL))(*(_QWORD *)(a2 + 112));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 112) + 24LL))(*(_QWORD *)(a2 + 112));
      *(_QWORD *)(a2 + 112) = 0LL;
    }
    else
    {
      v6[16] = 0LL;
    }
    v7 = ChangeStamp;
    if ( ChangeStamp == -1 )
    {
      LODWORD(BufferSize) = 0;
      v8 = NtQueryWnfStateData(&WNF_FT_LAST_PROCESS_PROMOTION_TRIGGER, 0LL, 0LL, &ChangeStamp, 0LL, (PULONG)&BufferSize) | 0x10000000;
      if ( (int)(v8 + 0x80000000) >= 0 && v8 != -805306333 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3B8,
          (int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
          (const char *)v8);
        (*(void (__fastcall **)(_QWORD *, __int64))*v6)(v6, 1LL);
        return v8;
      }
      v7 = ChangeStamp;
    }
    v11 = v6 + 1;
    SubscriptionHandle = 0LL;
    v13 = 1;
    v9 = RtlSubscribeWnfStateChangeNotification(
           &SubscriptionHandle,
           (WNF_STATE_NAME)0x41C61A2BA3BC2875LL,
           v7,
           (PWNF_USER_CALLBACK)`wil::details::make_wnf_subscription_state<fc::on_last_process_promotion_payload>'::`2'::_lambda_1_::_lambda_invoker_cdecl_,
           v6,
           0LL,
           0,
           0);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>>>(&v11);
    if ( v9 >= 0 )
    {
      *a4 = v6;
      return 0LL;
    }
    v8 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x3C7,
           (int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
           (const char *)(unsigned int)v9);
    (*(void (__fastcall **)(_QWORD *, __int64))*v6)(v6, 1LL);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B1,
      (int)"onecore\\internal\\sdk\\inc\\wil\\resource.h",
      (const char *)0x8007000ELL);
  }
  return v8;
}
