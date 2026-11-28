/*
 * XREFs of ??$GetAsyncResultsOrTimeout@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Os@Utils@Diagnostics@Microsoft@@SA?AUGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@AEBV?$function@$$A6A?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@XZ@std@@KVAsyncOperationBucket@EnumDetails@123@KK@Z @ 0x1800CD508
 * Callers:
 *     ?GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials@Security@Windows@winrt@@@Z @ 0x1800CE4CC (-GetDefaultAccount@WebAccountUserIdentity@Diagnostics@Microsoft@@AEAAJAEAUWebAccount@Credentials.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180034930 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180060AC0 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?Completed@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@winrt@@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@34@@impl@winrt@@QEBA@AEBU?$AsyncOperationCompletedHandler@UOnlineIdSystemTicketResult@OnlineId@Authentication@Security@Windows@winrt@@@Foundation@Windows@3@@Z @ 0x1800CCAF0 (-Completed@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UOnlineIdSystemTicket.c)
 *     ??R?$_Func_class@U?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@$$V@std@@QEBA?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@XZ @ 0x1800CCB34 (--R-$_Func_class@U-$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@I.c)
 *     ?GetResults@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@UWebAccount@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@UWebAccount@Credentials@Security@34@@impl@winrt@@QEBA@XZ @ 0x1800CCB70 (-GetResults@-$consume_Windows_Foundation_IAsyncOperation@U-$IAsyncOperation@UWebAccount@Credenti.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800CE908 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?reset@?$shared_storage@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800CE928 (-reset@-$shared_storage@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AX.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0implements_delegate_base@impl@winrt@@QEAA@XZ @ 0x18024F8D8 (--0implements_delegate_base@impl@winrt@@QEAA@XZ.c)
 *     ??A?$array@U?$atomic@K@std@@$05@std@@QEAAAEAU?$atomic@K@1@_K@Z @ 0x18024FCD8 (--A-$array@U-$atomic@K@std@@$05@std@@QEAAAEAU-$atomic@K@1@_K@Z.c)
 *     ?Cancel@?$consume_Windows_Foundation_IAsyncInfo@U?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18024FF28 (-Cancel@-$consume_Windows_Foundation_IAsyncInfo@U-$IAsyncOperation@UGetDefaultSignInAccountResul.c)
 */

// Hidden C++ exception states: #wind=5
winrt *__fastcall Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>(
        winrt *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int *v5; // rax
  unsigned int *v6; // rcx
  unsigned int *v7; // rcx
  __int64 v8; // r8
  HANDLE Event; // rdi
  const char *v10; // r9
  _QWORD *v11; // rdx
  std::_Ref_count_base *v12; // rcx
  unsigned int v14; // eax
  volatile signed __int32 *v15; // rcx
  unsigned int v16; // r9d
  unsigned int v17; // [rsp+20h] [rbp-40h]
  __int64 v18; // [rsp+28h] [rbp-38h] BYREF
  __int128 *v19; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+38h] [rbp-28h] BYREF
  std::_Ref_count_base *v21[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v5 = (unsigned int *)std::array<std::atomic<unsigned long>,6>::operator[](
                         &`Microsoft::Diagnostics::Utils::Os::GetAsyncResultsOrTimeout<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>'::`2'::s_bucketCounts,
                         a4,
                         a2);
  if ( (unsigned int)std::_Atomic_storage<unsigned long,4>::load(v5) == -1 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xB1A,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)0x5B4,
      v17);
  if ( (unsigned int)std::_Atomic_storage<unsigned long,4>::load(v6) >= 0x14 )
  {
    v14 = std::_Atomic_storage<unsigned long,4>::load(v7);
    if ( v14 % v16 )
    {
      _InterlockedIncrement(v15);
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xB1F,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x5B4,
        v17);
    }
  }
  std::_Func_class<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>,>::operator()(
    v8,
    (__int64)&v18);
  *(_OWORD *)v21 = 0LL;
  Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
  if ( !Event )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1CB1,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v10);
  GetLastError();
  _reset___shared_storage_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___details_wil__QEAAXPEAX_Z(
    v21,
    Event);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v20,
    v21);
  v19 = &v20;
  v19 = (__int128 *)operator new(0x20uLL);
  winrt::impl::implements_delegate_base::implements_delegate_base((winrt::impl::implements_delegate_base *)((char *)v19 + 8));
  v11[2] = 0LL;
  v11[3] = 0LL;
  *((_OWORD *)v11 + 1) = v20;
  v20 = 0LL;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *v11 = ___7__delegate_U__AsyncOperationCompletedHandler_UGetDefaultSignInAccountResult_Web_Authentication_Security_Internal_Windows_winrt___Foundation_Windows_winrt__V_lambda_1___1____GetAsyncResultsOrTimeout_UGetDefaultSignInAccountResult_Web_Authentication_Security_Internal_Windows_winrt___Os_Utils_Diagnostics_Microsoft__SA_AUGetDefaultSignInAccountResult_Web_Authentication_Security_Internal_34_AEBV__function___A6A_AU__IAsyncOperation_UGetDefaultSignInAccountResult_Web_Authentication_Security_Internal_Windows_winrt___Foundation_Windows_winrt__XZ_std__KVAsyncOperationBucket_EnumDetails_789_KK_Z__impl_winrt__6B_;
  v19 = (__int128 *)v11;
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v20);
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult>,winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult>::Completed(
    &v18,
    (__int64 *)&v19);
  winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v19);
  v12 = v21[0];
  if ( v21[0] )
    v12 = *(std::_Ref_count_base **)v21[0];
  if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(v12, 0x1388u) )
  {
    winrt::impl::consume_Windows_Foundation_IAsyncInfo<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>>::Cancel(&v18);
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xB3F,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)0x5B4,
      v17);
  }
  winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Security::Credentials::WebAccount>,winrt::Windows::Security::Credentials::WebAccount>::GetResults(
    &v18,
    a1);
  if ( v21[1] )
    std::_Ref_count_base::_Decref(v21[1]);
  if ( v18 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v18);
  return a1;
}
