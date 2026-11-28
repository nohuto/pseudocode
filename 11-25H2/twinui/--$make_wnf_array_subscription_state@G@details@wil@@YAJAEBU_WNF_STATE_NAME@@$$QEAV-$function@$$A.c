/*
 * XREFs of ??$make_wnf_array_subscription_state@G@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBG_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@G@01@@Z @ 0x1800C1A44
 * Callers:
 *     ?v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180100990 (-v_OnSubscribeToServices@OOBEExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$wnf_subscription_state@_N@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEB_N@Z@wistd@@@Z @ 0x180058BE0 (--0-$wnf_subscription_state@_N@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEB_N@Z@wistd@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1?RtlUnsubscribeWnfStateChangeNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x1800A7B5C (-reset@-$unique_storage@U-$resource_policy@PEAU_WNF_USER_SUBSCRIPTION@@P6AJPEAU1@@Z$1-RtlUnsubsc.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::details::make_wnf_array_subscription_state<unsigned short>(
        __int64 a1,
        __int64 a2,
        ULONG a3,
        _QWORD *a4)
{
  _QWORD *v6; // rax
  _QWORD *CallbackContext; // rbx
  WNF_CHANGE_STAMP v8; // r8d
  NTSTATUS v9; // edi
  __int64 v10; // rdx
  ULONG ChangeStamp; // [rsp+40h] [rbp-20h] BYREF
  NTSTATUS (__cdecl **v13)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // [rsp+48h] [rbp-18h]
  PVOID SubscriptionHandle; // [rsp+50h] [rbp-10h] BYREF
  char v15; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  ULONG BufferSize; // [rsp+80h] [rbp+20h] BYREF

  BufferSize = a3;
  ChangeStamp = -1;
  *a4 = 0LL;
  v6 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 && (CallbackContext = wil::details::wnf_subscription_state<bool>::wnf_subscription_state<bool>(v6, a2)) != 0LL )
  {
    v8 = ChangeStamp;
    if ( ChangeStamp == -1 )
    {
      BufferSize = 0;
      v9 = NtQueryWnfStateData(&WNF_NGC_LAUNCH_NTH_USER_SCENARIO, 0LL, 0LL, &ChangeStamp, 0LL, &BufferSize) | 0x10000000;
      if ( (int)(v9 + 0x80000000) >= 0 && v9 != -805306333 )
      {
        v10 = 1020LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)(unsigned int)v9);
        (*(void (__fastcall **)(_QWORD *, __int64))*CallbackContext)(CallbackContext, 1LL);
        return (unsigned int)v9;
      }
      v8 = ChangeStamp;
    }
    v13 = (NTSTATUS (__cdecl **)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))(CallbackContext + 1);
    SubscriptionHandle = 0LL;
    v15 = 1;
    v9 = RtlSubscribeWnfStateChangeNotification(
           &SubscriptionHandle,
           WNF_NGC_LAUNCH_NTH_USER_SCENARIO,
           v8,
           _lambda_2bd7833d1bf4bcca2b9a6ef873308bfb_::_lambda_invoker_cdecl_,
           CallbackContext,
           0LL,
           0,
           0) | 0x10000000;
    if ( v15 )
      wil::details::unique_storage<wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (*)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfStateChangeNotification(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned __int64,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>>::reset(
        v13,
        (NTSTATUS (__cdecl *)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))SubscriptionHandle);
    if ( v9 < 0 )
    {
      v10 = 1029LL;
      goto LABEL_7;
    }
    *a4 = CallbackContext;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F5,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
