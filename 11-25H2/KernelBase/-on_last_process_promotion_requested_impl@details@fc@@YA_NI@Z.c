/*
 * XREFs of ?on_last_process_promotion_requested_impl@details@fc@@YA_NI@Z @ 0x18017DA70
 * Callers:
 *     ?on_last_process_promotion_requested@details@fc@@YAJXZ @ 0x18017D9C0 (-on_last_process_promotion_requested@details@fc@@YAJXZ.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 *     ??1?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ @ 0x180063BC0 (--1-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800665A0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18006697C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800669B0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     CreateEventExW @ 0x180067DB0 (CreateEventExW.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800F5388 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F060 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$make_wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUon_last_process_promotion_payload@fc@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@01@@Z @ 0x180178980 (--$make_wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@YAJAEBU_WNF_.c)
 *     ??$wnf_query_nothrow@Uon_last_process_promotion_payload@fc@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAUon_last_process_promotion_payload@fc@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18017A418 (--$wnf_query_nothrow@Uon_last_process_promotion_payload@fc@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NP.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18017A7D8 (--1-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18017CF30 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

bool __fastcall fc::details::on_last_process_promotion_requested_impl(DWORD dwMilliseconds)
{
  HANDLE Event; // rax
  __int64 v3; // rdx
  wil::details *v4; // rcx
  __int64 v5; // r8
  const char *v6; // r9
  signed int LastErrorFailHr; // eax
  struct wil::details::wnf_subscription_state_base *v8; // rdx
  __int64 v9; // rcx
  void *v10; // rdx
  unsigned int v12; // r14d
  wil::details *v13; // rbx
  int v14; // eax
  __int64 v15; // rcx
  ULONG v16; // edi
  struct wil::details::wnf_subscription_state_base *v17; // rdx
  wil::details *v18; // rsi
  ULONG LastErrorValue; // eax
  DWORD v20; // eax
  struct wil::details::wnf_subscription_state_base *v21; // rdx
  const char *v22; // r9
  bool v23; // zf
  bool v24; // bl
  void *v25; // rdx
  char v26[4]; // [rsp+38h] [rbp-79h] BYREF
  ULONG v27; // [rsp+3Ch] [rbp-75h] BYREF
  HANDLE hHandle; // [rsp+40h] [rbp-71h] BYREF
  __int64 v29; // [rsp+48h] [rbp-69h] BYREF
  wil::details *v30; // [rsp+50h] [rbp-61h] BYREF
  wil::details *v31; // [rsp+58h] [rbp-59h] BYREF
  _BYTE v32[4]; // [rsp+60h] [rbp-51h] BYREF
  ULONG v33; // [rsp+64h] [rbp-4Dh]
  __int128 v34; // [rsp+68h] [rbp-49h]
  _BYTE v35[8]; // [rsp+78h] [rbp-39h] BYREF
  void **v36; // [rsp+80h] [rbp-31h] BYREF
  __int128 v37; // [rsp+88h] [rbp-29h]
  void ***v38; // [rsp+E8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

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
        v10);
      return 0;
    }
  }
  v12 = 0;
  v13 = 0LL;
  v30 = 0LL;
  while ( v12 < 5 )
  {
    v29 = 0LL;
    v27 = 0;
    v26[0] = 0;
    v14 = wil::wnf_query_nothrow<fc::on_last_process_promotion_payload>(v9, v26, &v29, &v27);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x75,
        (int)"mincore\\featuretuning\\inc\\fc_util.h",
        (const char *)(unsigned int)v14);
LABEL_16:
      wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
        &v30,
        v8);
      goto LABEL_4;
    }
    LODWORD(v29) = v29 + 1;
    v16 = v27;
    v31 = 0LL;
    *(_QWORD *)&v34 = &hHandle;
    DWORD2(v34) = HIDWORD(v29) + 1;
    v36 = &wistd::__function::__func<_lambda_00863dc8cfaf620d27650c33f81bc808_,void (fc::on_last_process_promotion_payload const &)>::`vftable';
    v38 = &v36;
    v37 = v34;
    v18 = 0LL;
    if ( (int)wil::details::make_wnf_subscription_state<fc::on_last_process_promotion_payload>(
                v15,
                (__int64)v35,
                v27,
                &v31) >= 0 )
      v18 = v31;
    if ( v13 )
    {
      LastErrorValue = NtCurrentTeb()->LastErrorValue;
      v32[0] = 0;
      v33 = LastErrorValue;
      wil::details::delete_wnf_subscription_state(v30, v17);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v32);
      v16 = v27;
    }
    v31 = 0LL;
    v13 = v18;
    v30 = v18;
    wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
      &v31,
      v17);
    wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>((__int64)v35);
    if ( (int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD))RtlTestAndPublishWnfStateData)(
                WNF_FT_LAST_PROCESS_PROMOTION_TRIGGER,
                0LL,
                &v29,
                8LL,
                0LL,
                v16) >= 0 )
      goto LABEL_18;
    ++v12;
  }
  if ( v12 == 5 )
    goto LABEL_16;
LABEL_18:
  v20 = WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
  if ( v20 == 258 )
  {
    v23 = 0;
  }
  else
  {
    v23 = v20 == 0;
    if ( v20 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2788LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v22);
  }
  v24 = v23;
  wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>(
    &v30,
    v21);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)&hHandle,
    v25);
  return v24;
}
