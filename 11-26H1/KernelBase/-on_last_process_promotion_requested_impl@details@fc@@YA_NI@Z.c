/*
 * XREFs of ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z @ 0x18012D09C
 * Callers:
 *     ?on_last_process_promotion_requested@details@fc@@YAJXZ @ 0x18017E400 (-on_last_process_promotion_requested@details@fc@@YAJXZ.c)
 * Callees:
 *     ??1?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ @ 0x1800069CC (--1-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ.c)
 *     WaitForSingleObjectEx @ 0x1800259B0 (WaitForSingleObjectEx.c)
 *     CreateEventExW @ 0x180025BA0 (CreateEventExW.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800797E4 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180079818 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180079AEC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800F73CC (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180122AE0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$wnf_query_nothrow@Uon_last_process_promotion_payload@fc@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUon_last_process_promotion_payload@fc@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18012D2E0 (--$wnf_query_nothrow@Uon_last_process_promotion_payload@fc@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NP.c)
 *     ??$make_wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@01@@Z @ 0x180179A4C (--$make_wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@YAJAEBU_WNF_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18017B71C (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18017DC74 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

bool __fastcall fc::details::on_last_process_promotion_requested_impl(DWORD dwMilliseconds)
{
  HANDLE Event; // rax
  __int64 v3; // rdx
  wil::details *v4; // rcx
  __int64 v5; // r8
  const char *v6; // r9
  signed int LastErrorFailHr; // eax
  __int64 v8; // rcx
  void *v9; // rdx
  int v11; // edi
  unsigned int v12; // esi
  wil::details *v13; // r14
  int v14; // eax
  __int64 v15; // rcx
  int v16; // ebx
  struct wil::details::wnf_subscription_state_base *v17; // rdx
  wil::details *v18; // r15
  DWORD v19; // eax
  const char *v20; // r9
  DWORD v21; // ebx
  void *v22; // rdx
  char v23[8]; // [rsp+30h] [rbp-89h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-81h] BYREF
  wil::details *v25; // [rsp+40h] [rbp-79h] BYREF
  __int64 v26; // [rsp+48h] [rbp-71h] BYREF
  __int64 v27; // [rsp+50h] [rbp-69h] BYREF
  char v28[4]; // [rsp+58h] [rbp-61h] BYREF
  ULONG LastErrorValue; // [rsp+5Ch] [rbp-5Dh]
  int v30; // [rsp+64h] [rbp-55h]
  char v31[8]; // [rsp+68h] [rbp-51h] BYREF
  _QWORD v32[2]; // [rsp+70h] [rbp-49h] BYREF
  int v33; // [rsp+80h] [rbp-39h]
  int v34; // [rsp+84h] [rbp-35h]
  _QWORD *v35; // [rsp+D8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  hHandle = 0LL;
  Event = CreateEventExW(0LL, 0LL, 1u, 0x1F0003u);
  if ( Event )
  {
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)&hHandle,
      Event);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4, v3, v5, v6);
    if ( LastErrorFailHr < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x67,
        (int)"mincore\\featuretuning\\inc\\fc_util.h",
        (const char *)(unsigned int)LastErrorFailHr);
LABEL_4:
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        (wil::details **)&hHandle,
        v9);
      return 0;
    }
  }
  v11 = v30;
  v12 = 0;
  v25 = 0LL;
  v13 = 0LL;
  while ( v12 < 5 )
  {
    v23[0] = 0;
    v26 = 0LL;
    LODWORD(v27) = 0;
    v14 = wil::wnf_query_nothrow<fc::on_last_process_promotion_payload>(v8, v23, &v26, &v27);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x75,
        (int)"mincore\\featuretuning\\inc\\fc_util.h",
        (const char *)(unsigned int)v14);
LABEL_16:
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v25);
      goto LABEL_4;
    }
    LODWORD(v26) = v26 + 1;
    v16 = v27;
    v32[0] = wistd::__function::Z::__func<`fc::details::on_last_process_promotion_requested_impl'::`7'::_lambda_1_,fc::$$A6AXAEBUon_last_process_promotion_payload::Z::A_NI>::`vftable';
    v34 = v11;
    v32[1] = &hHandle;
    v25 = 0LL;
    v33 = HIDWORD(v26) + 1;
    v35 = v32;
    v18 = 0LL;
    if ( (int)wil::details::make_wnf_subscription_state<fc::on_last_process_promotion_payload>(
                v15,
                v31,
                (unsigned int)v27,
                &v25) >= 0 )
      v18 = v25;
    if ( v13 )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      v28[0] = 0;
      wil::details::delete_wnf_subscription_state(v13, v17);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v28);
    }
    v25 = v18;
    v27 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v27);
    wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>((__int64)v31);
    if ( (int)RtlTestAndPublishWnfStateData(0x41C61A2BA3BC2875LL, 0LL, &v26, 8LL, 0LL, v16) >= 0 )
      goto LABEL_18;
    ++v12;
    v13 = v18;
  }
  if ( v12 == 5 )
    goto LABEL_16;
LABEL_18:
  v19 = WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
  v21 = v19;
  if ( v19 != 258 )
  {
    if ( v19 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xAE9,
        (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v20);
  }
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(&v25);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)&hHandle,
    v22);
  return v21 == 0;
}
