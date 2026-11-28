/*
 * XREFs of ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x18020C5FC
 * Callers:
 *     ?terminate@winrt@@YAXXZ @ 0x18020C2C4 (-terminate@winrt@@YAXXZ.c)
 *     ?report_failed_invoke@impl@winrt@@YA_NXZ @ 0x18032B7A4 (-report_failed_invoke@impl@winrt@@YA_NXZ.c)
 *     __lambda_0e3c563c95f316ec0ae857c035943d52_::operator()_::_1_::catch$3 @ 0x1803BBCE5 (__lambda_0e3c563c95f316ec0ae857c035943d52_--operator()_--_1_--catch$3.c)
 *     __lambda_1c63f83bbd832cf1f5b97c13badca507_::operator()_::_1_::catch$41 @ 0x1803BBDEF (__lambda_1c63f83bbd832cf1f5b97c13badca507_--operator()_--_1_--catch$41.c)
 *     __lambda_1c63f83bbd832cf1f5b97c13badca507_::operator()_::_1_::catch$42 @ 0x1803BBE72 (__lambda_1c63f83bbd832cf1f5b97c13badca507_--operator()_--_1_--catch$42.c)
 *     _Windows::Internal::UI::WindowsTip::SetToastActionsForGuidedTours_::_1_::catch$19 @ 0x1803BBF75 (_Windows--Internal--UI--WindowsTip--SetToastActionsForGuidedTours_--_1_--catch$19.c)
 *     _ReportBusyInteractionForV2_::_1_::catch$22 @ 0x1803BC169 (_ReportBusyInteractionForV2_--_1_--catch$22.c)
 *     _ReportBusyInteractionForV2Async$_ResumeCoro$1_::_1_::catch$4 @ 0x1803BC297 (_ReportBusyInteractionForV2Async$_ResumeCoro$1_--_1_--catch$4.c)
 *     __lambda_cc2eabd5bd158a9cd8c89d45ef64b057_::operator()_::_1_::catch$8 @ 0x1803C022A (__lambda_cc2eabd5bd158a9cd8c89d45ef64b057_--operator()_--_1_--catch$8.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_winrt::WindowsUdk::Services::Iris::IrisService_::promise_type_winrt::Windows::Foundation::IAsyncAction_::put_Completed_::_1_::catch$0 @ 0x1803C02B2 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundation--IAsyncActi.c)
 *     _winrt::impl::promise_base_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_winrt::WindowsUdk::Services::Iris::IrisService_::promise_type_winrt::Windows::Foundation::IAsyncAction_void_::ErrorCode_::_1_::catch$1 @ 0x1803C081C (_winrt--impl--promise_base_std--experimental--coroutine_traits_winrt--Windows--Foun_ea_1803C081C.c)
 *     _winrt::impl::produce_winrt::iterable_base_winrt::impl::map_impl_winrt::hstring_winrt::hstring_std::map_winrt::hstring_winrt::hstring_std::less_winrt::hstring__std::allocator_std::pair_winrt::hstring_const__winrt::hstring______winrt::impl::single_threaded_collection_base__winrt::Windows::Foundation::Collections::IKeyValuePair_winrt::hstring_winrt::hstring__winrt::impl::collection_version_::iterator_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::Foundation::Collections::IKeyValuePair_winrt::hstring_winrt::hstring_____::GetMany_::_1_::catch$0 @ 0x1803C0E82 (_winrt--impl--produce_winrt--iterable_base_winrt--impl--map_impl_winrt--hstring_winrt--hstring_s.c)
 *     _winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction_winrt::WindowsUdk::Services::Iris::IrisService_::promise_type_winrt::Windows::Foundation::IAsyncAction_::GetResults_::_1_::catch$2 @ 0x1803C0EC6 (_winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundatio_ea_1803C0EC6.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1_::_1_::catch$102 @ 0x1803C1519 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync$_ResumeC_ea_1803C1519.c)
 *     __lambda_f6ebec3e651697f256945acc2e6958ab_::operator()_::_1_::catch$24 @ 0x1803C209A (__lambda_f6ebec3e651697f256945acc2e6958ab_--operator()_--_1_--catch$24.c)
 *     _Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Dismiss_::_1_::catch$49 @ 0x1803C21B1 (_Windows--Internal--UI--WindowsTip--CWindowsTipPresenter--Dismiss_--_1_--catch$49.c)
 *     _Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Dismiss_::_1_::catch$50 @ 0x1803C21FF (_Windows--Internal--UI--WindowsTip--CWindowsTipPresenter--Dismiss_--_1_--catch$50.c)
 *     _Windows::Internal::UI::WindowsTip::ReportDismissInteractionAsync$_ResumeCoro$1_::_1_::catch$4 @ 0x1803C231B (_Windows--Internal--UI--WindowsTip--ReportDismissInteractionAsync$_ResumeCoro$1_--_1_--catch$4.c)
 *     _Windows::Internal::UI::WindowsTip::ReportFailedInteractionAsync$_ResumeCoro$1_::_1_::catch$4 @ 0x1803C236A (_Windows--Internal--UI--WindowsTip--ReportFailedInteractionAsync$_ResumeCoro$1_--_1_--catch$4.c)
 *     _Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::RuntimeClassInitialize_::_1_::catch$2 @ 0x1803C23DD (_Windows--Internal--UI--WindowsTip--CWindowsTipPresenter--RuntimeClassInitialize_--_1_--catch$2.c)
 *     _Windows::Internal::UI::WindowsTip::SetToastActions_::_1_::catch$20 @ 0x1803C244B (_Windows--Internal--UI--WindowsTip--SetToastActions_--_1_--catch$20.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadata_::_1_::catch$8 @ 0x1803C250D (_Windows--Internal--UI--WindowsTip--UpdateSoftLandingMetadata_--_1_--catch$8.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateSoftLandingMetadataForGuidedTours_::_1_::catch$10 @ 0x1803C255D (_Windows--Internal--UI--WindowsTip--UpdateSoftLandingMetadataForGuidedTours_--_1_--catch$10.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithData_::_1_::catch$12 @ 0x1803C258F (_Windows--Internal--UI--WindowsTip--UpdateToastTemplateWithData_--_1_--catch$12.c)
 *     _Windows::Internal::UI::WindowsTip::UpdateToastTemplateWithDataForGuidedTours_::_1_::catch$12 @ 0x1803C25C1 (_Windows--Internal--UI--WindowsTip--UpdateToastTemplateWithDataForGuidedTours_--_1_--catch$12.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x180111CC8 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_DWORD *__fastcall winrt::to_hresult(_DWORD *a1)
{
  _BYTE *v3; // rbp
  _BYTE *v4; // rbp
  _BYTE *v5; // rbp
  __int64 v6; // rax
  _BYTE *v7; // rdx
  _BYTE *v8; // rdx
  _BYTE *v9; // rdx
  _BYTE *v10; // rdx
  _BYTE *v11; // rdx
  _BYTE v12[112]; // [rsp+0h] [rbp-98h] BYREF
  const winrt::hresult_error *v13; // [rsp+70h] [rbp-28h] BYREF
  const std::out_of_range *v14; // [rsp+78h] [rbp-20h] BYREF
  const std::invalid_argument *v15; // [rsp+80h] [rbp-18h] BYREF
  const std::exception *v16; // [rsp+88h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v18; // [rsp+A0h] [rbp+8h]

  if ( !winrt_to_hresult_handler )
  {
    try
    {
      throw;
    }
    catch ( const winrt::hresult_error *v13 )
    {
      v7 = v12;
      winrt::hresult_error::to_abi(*((_QWORD *)v7 + 14), *((_DWORD **)v7 + 20));
      return (_DWORD *)v18;
    }
    catch ( std::bad_alloc )
    {
      v8 = v12;
      **((_DWORD **)v8 + 20) = -2147024882;
      return (_DWORD *)v18;
    }
    catch ( const std::out_of_range *v14 )
    {
      v9 = v12;
      v3 = v9;
      *((_DWORD *)v9 + 14) = 0;
      *((_OWORD *)v9 + 4) = 0LL;
      *((_QWORD *)v9 + 21) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 15) + 8LL))(*((_QWORD *)v9 + 15));
      *((_QWORD *)v3 + 10) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v3 + 22,
                                (const CHAR **)v3 + 21);
      winrt::hresult_error::hresult_error(
        (__int64)(v3 + 32),
        (unsigned int)winrt::impl::error_out_of_bounds,
        (_QWORD *)v3 + 10);
      winrt::hresult_error::to_abi((__int64)(v3 + 32), *((_DWORD **)v3 + 20));
      winrt::hresult_error::~hresult_error((winrt::hresult_error *)(v3 + 32));
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v3 + 22);
      return (_DWORD *)v18;
    }
    catch ( const std::invalid_argument *v15 )
    {
      v10 = v12;
      v4 = v10;
      *((_DWORD *)v10 + 8) = 0;
      *(_OWORD *)(v10 + 40) = 0LL;
      *((_QWORD *)v10 + 21) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v10 + 16) + 8LL))(*((_QWORD *)v10 + 16));
      *((_QWORD *)v4 + 10) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v4 + 22,
                                (const CHAR **)v4 + 21);
      winrt::hresult_error::hresult_error(
        (__int64)(v4 + 56),
        (unsigned int)winrt::impl::error_invalid_argument,
        (_QWORD *)v4 + 10);
      winrt::hresult_error::to_abi((__int64)(v4 + 56), *((_DWORD **)v4 + 20));
      winrt::hresult_error::~hresult_error((winrt::hresult_error *)(v4 + 56));
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v4 + 22);
      return (_DWORD *)v18;
    }
    catch ( const std::exception *v16 )
    {
      v11 = v12;
      v5 = v11;
      *((_DWORD *)v11 + 8) = 0;
      *(_OWORD *)(v11 + 40) = 0LL;
      *((_QWORD *)v11 + 21) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v11 + 17) + 8LL))(*((_QWORD *)v11 + 17));
      *((_QWORD *)v5 + 10) = *winrt::to_hstring<char const *,0>(
                                (struct winrt::impl::shared_hstring_header **)v5 + 22,
                                (const CHAR **)v5 + 21);
      v6 = winrt::hresult_error::hresult_error((__int64)(v5 + 56), 2147500037LL, (_QWORD *)v5 + 10);
      winrt::hresult_error::to_abi(v6, *((_DWORD **)v5 + 20));
      winrt::hresult_error::~hresult_error((winrt::hresult_error *)(v5 + 56));
      winrt::handle_type<winrt::impl::hstring_traits>::close((void **)v5 + 22);
      return (_DWORD *)v18;
    }
  }
  *a1 = winrt_to_hresult_handler(retaddr);
  return a1;
}
