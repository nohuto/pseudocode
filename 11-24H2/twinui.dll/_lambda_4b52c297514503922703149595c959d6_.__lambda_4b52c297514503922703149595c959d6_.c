/*
 * XREFs of _lambda_4b52c297514503922703149595c959d6_::__lambda_4b52c297514503922703149595c959d6_
 * Callers:
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z
 *     UIThreadInvoker::InvokeHelper__lambda_4b52c297514503922703149595c959d6___::_InvokeHelper__lambda_4b52c297514503922703149595c959d6___
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4b52c297514503922703149595c959d6_::__lambda_4b52c297514503922703149595c959d6_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
