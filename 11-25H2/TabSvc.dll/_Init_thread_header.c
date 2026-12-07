/*
 * XREFs of _Init_thread_header
 * Callers:
 *     ?IsKeyboardSupportedWnfAllowedOnSku@CServiceModule@@MEAA_NXZ
 *     ?QueryTabletOrGamingHardware@@YA?AUHARDWARE_INFO@@XZ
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
    {
      break;
    }
    SleepConditionVariableSRW(&ConditionVariable, &stru_18004B7D8, 0xFFFFFFFF, 0);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  ReleaseSRWLockExclusive(&stru_18004B7D8);
}
