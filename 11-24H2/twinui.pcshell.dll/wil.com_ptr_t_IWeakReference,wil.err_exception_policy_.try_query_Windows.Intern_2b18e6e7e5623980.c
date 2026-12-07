/*
 * XREFs of ??$try_query@UIStartExperienceManager@Experience@Shell@Internal@Windows@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIStartExperienceManager@Experience@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 * Callers:
 *     _lambda_202d7a74e62ac920877a732861f560d9_::operator()
 *     CStartExperienceManager::CreateDisplayMonitorInfoCollectionAsync$_ResumeCoro$1
 *     CStartExperienceManager::OnDisplayMonitorInfoChangedAsync$_ResumeCoro$1
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::StartScreen::Implementation::DockedStartController_winrt::Windows::Foundation::IInspectable___lambda_10e3bb397f774182aaf7105e5e0f1f8a___::Invoke
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::StartScreen::Implementation::DockedStartController_winrt::Windows::Foundation::IInspectable___lambda_6922bc968e18934a611f51f671f9d54d___::Invoke
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::StartScreen::Implementation::DockedStartController_winrt::Windows::Foundation::IInspectable___lambda_7cd3ebe07eb23f27f4e7e0b12569f733___::Invoke
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::StartScreen::Implementation::DockedStartController_winrt::Windows::Foundation::IInspectable___lambda_8f505fc282a4b98992b317d80a98a2f1___::Invoke
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::StartScreen::Implementation::DockedStartController_winrt::Windows::Foundation::IInspectable___lambda_aa266fccb622950238feb8e8b9f24a91___::Invoke
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::StartScreen::Implementation::DockedStartController_winrt::Windows::Foundation::IInspectable___lambda_e8acd3da8907bc09803c0f3f7d573f7e___::Invoke
 * Callees:
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
struct IInspectable **__fastcall wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<Windows::Internal::Shell::Experience::IStartExperienceManager>(
        Microsoft::WRL::Details::WeakReferenceImpl **a1,
        struct IInspectable **a2)
{
  Microsoft::WRL::Details::WeakReferenceImpl *v3; // rcx
  __int64 (__fastcall *v4)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **); // rax

  v3 = *a1;
  *a2 = 0LL;
  v4 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *, struct _GUID *, struct IInspectable **))(*(_QWORD *)v3 + 24LL);
  if ( v4 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
  {
    Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v3, &GUID_94bd88e6_2b15_469b_8b49_352bb7d48d4e, a2);
  }
  else
  {
    v4(v3, &GUID_94bd88e6_2b15_469b_8b49_352bb7d48d4e, a2);
  }
  return a2;
}
