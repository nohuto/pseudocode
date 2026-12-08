/*
 * XREFs of LdrpCfgDispatchRoutineCallback
 * Callers:
 *     LdrpCfgProcessLoadConfig
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 */

ULONG64 LdrpCfgDispatchRoutineCallback()
{
  __int16 v0; // dx
  __int64 (__fastcall **v1)(); // r8
  ULONG64 result; // rax
  __int64 (__fastcall *ScpCfgDispatchFunction)(); // rcx
  __int64 (__fastcall *ScpCfgDispatchESFunction)(); // rdx

  if ( LdrControlFlowGuardEnforcedWithExportSuppression() && (v0 & 0x4000) != 0 )
  {
    result = LdrSystemDllInitBlock.ScpCfgDispatchESFunction;
    ScpCfgDispatchESFunction = LdrpDispatchUserCallTargetES;
    if ( LdrSystemDllInitBlock.ScpCfgDispatchESFunction )
    {
      ScpCfgDispatchESFunction = (__int64 (__fastcall *)())LdrSystemDllInitBlock.ScpCfgDispatchESFunction;
    }
    *v1 = ScpCfgDispatchESFunction;
  }
  else
  {
    result = LdrSystemDllInitBlock.ScpCfgDispatchFunction;
    ScpCfgDispatchFunction = LdrpDispatchUserCallTarget;
    if ( LdrSystemDllInitBlock.ScpCfgDispatchFunction )
    {
      ScpCfgDispatchFunction = (__int64 (__fastcall *)())LdrSystemDllInitBlock.ScpCfgDispatchFunction;
    }
    *v1 = ScpCfgDispatchFunction;
  }
  return result;
}
