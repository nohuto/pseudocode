/*
 * XREFs of _Init_thread_footer
 * Callers:
 *     ?IsKeyboardSupportedWnfAllowedOnSku@CServiceModule@@MEAA_NXZ
 *     ?QueryTabletOrGamingHardware@@YA?AUHARDWARE_INFO@@XZ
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
