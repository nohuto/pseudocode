/*
 * XREFs of _lambda_d028230cf2c9dd8d931e88c0d27d259a_::__lambda_d028230cf2c9dd8d931e88c0d27d259a_
 * Callers:
 *     ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::_CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_d028230cf2c9dd8d931e88c0d27d259a_::__lambda_d028230cf2c9dd8d931e88c0d27d259a_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 16));
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 8));
}
