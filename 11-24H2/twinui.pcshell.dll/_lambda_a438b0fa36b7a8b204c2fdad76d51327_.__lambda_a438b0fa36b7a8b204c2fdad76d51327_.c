/*
 * XREFs of _lambda_a438b0fa36b7a8b204c2fdad76d51327_::__lambda_a438b0fa36b7a8b204c2fdad76d51327_
 * Callers:
 *     ?_WindowProvidedWorker@CAppViewManager@@AEAAJAEBU_GUID@@PEAUHWND__@@@Z
 *     _CAppViewManager::_WindowProvidedWorker_::_1_::dtor$5
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_a438b0fa36b7a8b204c2fdad76d51327___1_long_::_DelegateInvokeHelper_IAsyncCallback__lambda_a438b0fa36b7a8b204c2fdad76d51327___1_long_
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_a438b0fa36b7a8b204c2fdad76d51327_::__lambda_a438b0fa36b7a8b204c2fdad76d51327_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(a1 + 4);
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
}
