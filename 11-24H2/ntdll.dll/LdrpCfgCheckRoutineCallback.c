/*
 * XREFs of LdrpCfgCheckRoutineCallback
 * Callers:
 *     LdrpCfgProcessLoadConfig
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 */

ULONG64 LdrpCfgCheckRoutineCallback()
{
  __int16 v0; // dx
  __int64 (__fastcall **v1)(); // r8
  ULONG64 result; // rax
  __int64 (__fastcall *ScpCfgCheckFunction)(); // rcx
  __int64 (__fastcall *ScpCfgCheckESFunction)(); // rdx

  if ( LdrControlFlowGuardEnforcedWithExportSuppression() && (v0 & 0x4000) != 0 )
  {
    result = LdrSystemDllInitBlock.ScpCfgCheckESFunction;
    ScpCfgCheckESFunction = LdrpValidateUserCallTargetES;
    if ( LdrSystemDllInitBlock.ScpCfgCheckESFunction )
    {
      ScpCfgCheckESFunction = (__int64 (__fastcall *)())LdrSystemDllInitBlock.ScpCfgCheckESFunction;
    }
    *v1 = ScpCfgCheckESFunction;
  }
  else
  {
    result = LdrSystemDllInitBlock.ScpCfgCheckFunction;
    ScpCfgCheckFunction = LdrpValidateUserCallTarget;
    if ( LdrSystemDllInitBlock.ScpCfgCheckFunction )
    {
      ScpCfgCheckFunction = (__int64 (__fastcall *)())LdrSystemDllInitBlock.ScpCfgCheckFunction;
    }
    *v1 = ScpCfgCheckFunction;
  }
  return result;
}
