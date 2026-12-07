/*
 * XREFs of ??0DispatchScope@LowLevelHookAccounting@@QEAA@XZ
 * Callers:
 *     ?xxxCallHook2WithTimeoutKind@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     xxxWaitForDITMouseInjectionFlush
 * Callees:
 *     ?_Pause@LowLevelHookAccounting@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Feature_LowLevelHookAccounting__private_IsEnabledDeviceUsageNoInline
 */

LowLevelHookAccounting::DispatchScope *__fastcall LowLevelHookAccounting::DispatchScope::DispatchScope(
        LowLevelHookAccounting::DispatchScope *this)
{
  LowLevelHookAccounting *v2; // rcx

  *(_QWORD *)this = 0LL;
  if ( (unsigned int)Feature_LowLevelHookAccounting__private_IsEnabledDeviceUsageNoInline() )
  {
    v2 = (LowLevelHookAccounting *)*((_QWORD *)PtiCurrent() + 208);
    *(_QWORD *)this = v2;
    if ( v2 )
    {
      LowLevelHookAccounting::_Pause(v2);
    }
  }
  return this;
}
