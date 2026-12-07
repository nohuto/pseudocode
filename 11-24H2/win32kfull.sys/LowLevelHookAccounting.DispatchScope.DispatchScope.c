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
  __int64 v2; // rdx
  __int64 v3; // rcx
  LowLevelHookAccounting *v4; // rcx

  *(_QWORD *)this = 0LL;
  if ( (unsigned int)Feature_LowLevelHookAccounting__private_IsEnabledDeviceUsageNoInline() )
  {
    v4 = (LowLevelHookAccounting *)*((_QWORD *)PtiCurrent(v3, v2) + 208);
    *(_QWORD *)this = v4;
    if ( v4 )
    {
      LowLevelHookAccounting::_Pause(v4);
    }
  }
  return this;
}
