/*
 * XREFs of _lambda_d028230cf2c9dd8d931e88c0d27d259a_::__lambda_d028230cf2c9dd8d931e88c0d27d259a_ @ 0x1800BE3B0
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::_CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x1800BE388 (shell--TaskScheduler--CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___--_CSimpleR.c)
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x18014A6B4 (-_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_d028230cf2c9dd8d931e88c0d27d259a_::__lambda_d028230cf2c9dd8d931e88c0d27d259a_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 8));
}
