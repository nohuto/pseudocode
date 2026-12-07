/*
 * XREFs of ??1?$object_without_destructor_on_shutdown@VCContinuumSettingSingleton@ContinuumSetting@SystemSettings@@@wil@@QEAA@XZ
 * Callers:
 *     SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__s_ContinuumSettingSingleton__
 * Callees:
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall wil::object_without_destructor_on_shutdown<SystemSettings::ContinuumSetting::CContinuumSettingSingleton>::~object_without_destructor_on_shutdown<SystemSettings::ContinuumSetting::CContinuumSettingSingleton>(
        wil *a1)
{
  char result; // al

  result = wil::ProcessShutdownInProgress(a1);
  if ( !result )
  {
    return (**(__int64 (__fastcall ***)(wil *, _QWORD))a1)(a1, 0LL);
  }
  return result;
}
