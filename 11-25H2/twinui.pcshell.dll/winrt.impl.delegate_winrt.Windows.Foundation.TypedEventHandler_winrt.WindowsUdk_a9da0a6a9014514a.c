/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::ViewVisibilityChangedEventArgs___lambda_352628a2d1ddb7fdbe9aad4ec4f36b56___::Invoke
 * Callers:
 *     <none>
 * Callees:
 *     ??$UndockedSearchAppExperienceManager_SearchAppVisibilityChanged@AEAW4SearchAppState@@@SearchAppExperienceManagerTelemetry@@SAXAEAW4SearchAppState@@@Z
 *     ?CancelVisibilityChangedTimeoutTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z
 *     ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z
 *     ?View@?$consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs@UIViewVisibilityChangedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::ViewCoordinator_winrt::WindowsUdk::UI::Shell::ViewVisibilityChangedEventArgs___lambda_352628a2d1ddb7fdbe9aad4ec4f36b56___::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  Microsoft::WRL::Details::WeakReferenceImpl *v4; // rcx
  __int64 (__fastcall *v5)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **); // rax
  int v6; // eax
  struct IInspectable *v7; // rcx
  __int64 result; // rax
  __int64 v9; // rbx
  struct IInspectable *v10; // [rsp+30h] [rbp+8h] BYREF
  struct IUnknown v11; // [rsp+40h] [rbp+18h] BYREF

  v11.lpVtbl = (IUnknownVtbl *)a3;
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  try
  {
    v10 = 0LL;
    v4 = *(Microsoft::WRL::Details::WeakReferenceImpl **)(a1 + 16);
    if ( v4 )
    {
      v5 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::WeakReferenceImpl *__hidden, const struct _GUID *, struct IInspectable **))(*(_QWORD *)v4 + 24LL);
      if ( v5 == Microsoft::WRL::Details::WeakReferenceImpl::Resolve )
      {
        v6 = Microsoft::WRL::Details::WeakReferenceImpl::Resolve(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v10);
      }
      else
      {
        v6 = v5(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v10);
      }
    }
    else
    {
      v6 = 0;
    }
    if ( v6 >= 0 )
    {
      if ( v10 )
      {
        v9 = *(_QWORD *)(a1 + 24);
        if ( (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View((__int64 *)&v11) == 1
          && !(unsigned int)winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(&v11) )
        {
          SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SearchAppVisibilityChanged<enum SearchAppState &>((int *)(v9 + 736));
          UndockedSearchAppExperienceManager::CancelVisibilityChangedTimeoutTimer((UndockedSearchAppExperienceManager *)v9);
          ExperienceManagerUtils::PostToUIThread(
            *(__int64 (__fastcall ****)(ExperienceManagerUtils *, GUID *, LPVOID *))(v9 + 48),
            (struct IUnknown *)v9,
            (void *)0x401,
            8LL);
        }
      }
    }
    v7 = v10;
    if ( v10 )
    {
      v10 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v7->lpVtbl->Release)(v7);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v10);
  }
  return result;
}
