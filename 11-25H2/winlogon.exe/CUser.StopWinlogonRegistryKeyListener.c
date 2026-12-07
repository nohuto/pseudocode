/*
 * XREFs of ?StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1320571194@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z
 */

void __fastcall CUser::StopWinlogonRegistryKeyListener(__int64 a1, RTL_SRWLOCK **a2)
{
  int event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z; // eax
  const char *v5; // r9
  DWORD v6; // eax
  const char *v7; // r9
  void *v8; // rdx
  void *v9; // rcx
  HKEY v10; // rcx
  int v11; // [rsp+20h] [rbp-28h]
  RTL_SRWLOCK *v12[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE CompletionEvent; // [rsp+50h] [rbp+8h] BYREF

  *(_DWORD *)(a1 + 640) = 0;
  if ( *(_QWORD *)(a1 + 624) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1320571194>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1320571194>::GetImpl'::`2'::impl) )
    {
      CompletionEvent = 0LL;
      event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((wil::details **)&CompletionEvent);
      if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
      {
        wil::details::in1diag3::_FailFast_Hr(
          retaddr,
          7758LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
          (const char *)(unsigned int)event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z,
          v11);
      }
      if ( !UnregisterWaitEx(*(HANDLE *)(a1 + 624), CompletionEvent) && GetLastError() != 997 )
      {
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x1E51,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
          v5);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        a2,
        0LL);
      v6 = WaitForSingleObjectEx(CompletionEvent, 0x7530u, 0);
      if ( v6 == 258 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          7765LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
          v7);
      }
      if ( v6 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          2788LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
          v7);
      }
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 536));
      v12[0] = (RTL_SRWLOCK *)(a1 + 536);
      if ( a2 != v12 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          a2,
          (RTL_SRWLOCK *)(a1 + 536));
        v12[0] = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v12);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        (wil::details **)&CompletionEvent,
        v8);
    }
    else
    {
      UnregisterWaitEx(*(HANDLE *)(a1 + 624), 0LL);
    }
    *(_QWORD *)(a1 + 624) = 0LL;
  }
  v9 = *(void **)(a1 + 616);
  if ( v9 )
  {
    CloseHandle(v9);
    *(_QWORD *)(a1 + 616) = 0LL;
  }
  v10 = *(HKEY *)(a1 + 608);
  if ( v10 )
  {
    RegCloseKey(v10);
    *(_QWORD *)(a1 + 608) = 0LL;
  }
}
