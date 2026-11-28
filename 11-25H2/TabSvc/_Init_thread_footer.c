/*
 * XREFs of _Init_thread_footer @ 0x180017C78
 * Callers:
 *     ?IsKeyboardSupportedWnfAllowedOnSku@CServiceModule@@MEAA_NXZ @ 0x180021B10 (-IsKeyboardSupportedWnfAllowedOnSku@CServiceModule@@MEAA_NXZ.c)
 *     ?QueryTabletOrGamingHardware@@YA?AUHARDWARE_INFO@@XZ @ 0x180036B98 (-QueryTabletOrGamingHardware@@YA-AUHARDWARE_INFO@@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  AcquireSRWLockExclusive(&stru_18004B7D8);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  ReleaseSRWLockExclusive(&stru_18004B7D8);
  WakeAllConditionVariable(&ConditionVariable);
}
