/*
 * XREFs of _lambda_1cf95a55fff0866401cd411783285d2a_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::EventHandler_winrt::Windows::Internal::Shell::RemoteSystemTimeOutInfoChangedEventArgs___lambda_1cf95a55fff0866401cd411783285d2a___::Invoke
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUhstring@winrt@@V?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@std@@@1@AEBUhstring@winrt@@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??0?$test_data_control@V?$merged_data@U_tip_UpdateTransitionScreenTimeOutInfoTipTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_UpdateTransitionScreenTimeOutInfoTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_UpdateTransitionScreenTimeOutInfoTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_UpdateTransitionScreenTimeOutInfoTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_UpdateTransitionScreenTimeOutInfoTipTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?get@?$weak_ref@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?IsTransitionScreenShown@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA_NXZ
 *     ?open_and_watch_errors@?$tip_test@V?$merged_data@U_tip_UpdateTransitionScreenTimeOutInfoTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_watcher@V?$merged_data@U_tip_UpdateTransitionScreenTimeOutInfoTipTest@@U1@@details@tip2@@@2@XZ
 *     ?State@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AW4CloudPCState@3456@XZ
 *     ?TransitionScreen@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEBA?AU00CloudDesktop@3456@XZ
 *     ?TransitionScreenId@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AU0TransitionScreen@CloudDesktop@3456@XZ
 *     ?TransitionScreenType@RemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@QEAA?AW4ScreenType@TransitionScreen@CloudDesktop@3456@XZ
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?Update@?$consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen@UITransitionScreen@TransitionScreen@CloudDesktop@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@AEBUTransitionScreenId@TransitionScreen@CloudDesktop@Shell@Internal@Windows@3@AEBW4ScreenType@567893@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_1cf95a55fff0866401cd411783285d2a_::operator()(
        __int64 *a1,
        volatile signed __int32 *a2,
        __int64 *a3)
{
  IUnknownVtbl *lpVtbl; // rbx
  __int64 v5; // rcx
  signed int v6; // eax
  volatile signed __int32 *v7; // rdi
  RTL_SRWLOCK *v8; // rsi
  __int64 v9; // rcx
  signed int v10; // eax
  unsigned int *v11; // rax
  int v12; // edi
  int v13; // edi
  bool IsTransitionScreenShown; // di
  __int64 v15; // [rsp+20h] [rbp-49h] BYREF
  struct IUnknown v16; // [rsp+28h] [rbp-41h] BYREF
  winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation *v17; // [rsp+30h] [rbp-39h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+38h] [rbp-31h]
  unsigned int v19; // [rsp+48h] [rbp-21h] BYREF
  __int128 v20; // [rsp+50h] [rbp-19h]
  _BYTE v21[56]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v22[5]; // [rsp+98h] [rbp+2Fh] BYREF
  volatile signed __int32 *v23; // [rsp+D0h] [rbp+67h] BYREF
  volatile signed __int32 *v24; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 *v25; // [rsp+E8h] [rbp+7Fh] BYREF

  v24 = a2;
  winrt::weak_ref<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::get(a1, &v16);
  lpVtbl = v16.lpVtbl;
  if ( v16.lpVtbl )
  {
    v23 = 0LL;
    v5 = *a3;
    LODWORD(v17) = 0;
    *(_OWORD *)v18 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v5 + 48LL))(v5, &v23);
    winrt::check_hresult((signed int *)&v24, v6, (unsigned int *)&v17);
    v24 = v23;
    std::_Hash<std::_Umap_traits<winrt::hstring,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::shared_ptr<winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation>>>,0>>::find<void>(
      &lpVtbl[3].QueryInterface,
      &v23,
      (__int64 *)&v24);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
    v7 = v23;
    if ( v23 != (volatile signed __int32 *)lpVtbl[3].AddRef )
    {
      v24 = 0LL;
      tip2::tip_test<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>::open_and_watch_errors(
        &v24,
        (__int64)v21);
      wil::com_ptr_t<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>,wil::err_returncode_policy>(&v24);
      std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(&v17, (_QWORD *)v7 + 3);
      v8 = (RTL_SRWLOCK *)v17;
      if ( !winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown((RTL_SRWLOCK *)v17)
        || (unsigned int)winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State(v8) )
      {
        v13 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State(v8);
        tip2::test_data_control<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>::test_data_control<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>(
          (__int64 *)&v24,
          v22);
        *((_DWORD *)v24 + 69) = v13;
      }
      else
      {
        winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreen(
          (__int64)v8,
          (winrt::impl::implements_delegate_base **)&v25);
        if ( v25 )
        {
          v15 = 0LL;
          v9 = *a3;
          v19 = 0;
          v20 = 0LL;
          v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 56LL))(v9, &v15);
          winrt::check_hresult((signed int *)&v24, v10, &v19);
          LODWORD(v24) = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenType(v8);
          v11 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::TransitionScreenId(
                  (__int64)v8,
                  &v23);
          winrt::impl::consume_Windows_Internal_Shell_CloudDesktop_TransitionScreen_ITransitionScreen<winrt::Windows::Internal::Shell::CloudDesktop::TransitionScreen::ITransitionScreen>::Update(
            &v25,
            v11,
            (unsigned int *)&v24,
            &v15);
          tip2::test_data_control<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>::test_data_control<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>(
            (__int64 *)&v24,
            v22);
          *((_BYTE *)v24 + 275) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>::~test_data_control<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>(&v24);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v25);
        v12 = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::State(v8);
        tip2::test_data_control<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>::test_data_control<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>(
          (__int64 *)&v24,
          v22);
        *((_DWORD *)v24 + 69) = v12;
      }
      tip2::test_data_control<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>::~test_data_control<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>(&v24);
      IsTransitionScreenShown = winrt::Windows::Internal::Shell::implementation::RemoteSessionInformation::IsTransitionScreenShown(v8);
      tip2::test_data_control<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>::test_data_control<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>(
        (__int64 *)&v24,
        v22);
      *((_BYTE *)v24 + 274) = IsTransitionScreenShown;
      tip2::test_data_control<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>::~test_data_control<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>(&v24);
      if ( v18[0] )
      {
        std::_Ref_count_base::_Decref(v18[0]);
      }
      tip2::details::shared_data<1,0,0>::complete_without_lock(v22[0] + 8);
      tip2::test_watcher<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>::~test_watcher<tip2::details::merged_data<_tip_UpdateTransitionScreenTimeOutInfoTipTest,_tip_UpdateTransitionScreenTimeOutInfoTipTest>>((__int64)v21);
    }
  }
  if ( lpVtbl )
  {
    winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(&v16);
  }
}
