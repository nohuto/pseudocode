/*
 * XREFs of _lambda_4b52c297514503922703149595c959d6_::__lambda_4b52c297514503922703149595c959d6_ @ 0x1802DFC80
 * Callers:
 *     UIThreadInvoker::InvokeHelper__lambda_4b52c297514503922703149595c959d6___::_InvokeHelper__lambda_4b52c297514503922703149595c959d6___ @ 0x1802DFCAC (UIThreadInvoker--InvokeHelper__lambda_4b52c297514503922703149595c959d6___--_InvokeHelper__lambda.c)
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1802E0D40 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4b52c297514503922703149595c959d6_::__lambda_4b52c297514503922703149595c959d6_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
