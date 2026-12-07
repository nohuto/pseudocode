/*
 * XREFs of ?OneTimeInitialize@@YA_NXZ
 * Callers:
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ
 *     WinMain
 * Callees:
 *     _lambda_7541624f7ef672258654b98c68450f40_::operator_int_(__cdecl_)(_RTL_RUN_ONCE___void___void____)
 */

bool OneTimeInitialize(void)
{
  BOOL (__cdecl *v0)(PINIT_ONCE, PVOID, PVOID *); // rax

  v0 = lambda_7541624f7ef672258654b98c68450f40_::operator_int____cdecl____RTL_RUN_ONCE___void___void_____();
  return InitOnceExecuteOnce(&InitOnce, v0, 0LL, 0LL);
}
