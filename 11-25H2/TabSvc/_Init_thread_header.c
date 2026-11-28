/*
 * XREFs of _Init_thread_header @ 0x180017CE8
 * Callers:
 *     ?IsKeyboardSupportedWnfAllowedOnSku@CServiceModule@@MEAA_NXZ @ 0x180021B10 (-IsKeyboardSupportedWnfAllowedOnSku@CServiceModule@@MEAA_NXZ.c)
 *     ?QueryTabletOrGamingHardware@@YA?AUHARDWARE_INFO@@XZ @ 0x180036B98 (-QueryTabletOrGamingHardware@@YA-AUHARDWARE_INFO@@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_header(_DWORD *a1)
{
  AcquireSRWLockExclusive(&stru_18004B7D8);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    SleepConditionVariableSRW(&ConditionVariable, &stru_18004B7D8, 0xFFFFFFFF, 0);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  ReleaseSRWLockExclusive(&stru_18004B7D8);
}
