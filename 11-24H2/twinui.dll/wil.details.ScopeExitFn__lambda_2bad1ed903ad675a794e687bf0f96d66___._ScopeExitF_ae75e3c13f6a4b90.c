/*
 * XREFs of wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___
 * Callers:
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z
 *     _HostedApplicationExperienceManager::OnClientWindowReadyForPresentationChanged_::_1_::dtor$3
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___::_ScopeExitFn__lambda_2bad1ed903ad675a794e687bf0f96d66___(
        __int64 *a1)
{
  if ( *((_BYTE *)a1 + 8) )
  {
    *((_BYTE *)a1 + 8) = 0;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a1 + 344LL))(*a1, 0LL);
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
