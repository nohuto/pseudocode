/*
 * XREFs of ?OneTimeInitialize@@YA_NXZ @ 0x140064614
 * Callers:
 *     WinMain @ 0x14005AAA0 (WinMain.c)
 *     ?LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ @ 0x14006199C (-LaunchUmfdHostWithVirtualAccountAsync@@YA_NXZ.c)
 *     ?LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ @ 0x1400A5544 (-LaunchUmfdHostWithCurrentTokenUnconditional@@YAHXZ.c)
 * Callees:
 *     _lambda_7541624f7ef672258654b98c68450f40_::operator_int_(__cdecl_)(_RTL_RUN_ONCE___void___void____) @ 0x14006464C (_lambda_7541624f7ef672258654b98c68450f40_--operator_int_(__cdecl_)(_RTL_RUN_ONCE___void___void__.c)
 */

bool OneTimeInitialize(void)
{
  BOOL (__cdecl *v0)(PINIT_ONCE, PVOID, PVOID *); // rax

  v0 = (BOOL (__cdecl *)(PINIT_ONCE, PVOID, PVOID *))lambda_7541624f7ef672258654b98c68450f40_::operator_int____cdecl____RTL_RUN_ONCE___void___void_____();
  return InitOnceExecuteOnce(&InitOnce, v0, 0LL, 0LL);
}
