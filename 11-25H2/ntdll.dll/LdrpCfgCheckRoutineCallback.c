/*
 * XREFs of LdrpCfgCheckRoutineCallback
 * Callers:
 *     LdrpCfgProcessLoadConfig
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 */

__int64 LdrpCfgCheckRoutineCallback()
{
  __int16 v0; // dx
  __int64 (__fastcall **v1)(); // r8
  __int64 result; // rax
  __int64 (__fastcall *v3)(); // rcx
  __int64 (__fastcall *v4)(); // rdx

  if ( LdrControlFlowGuardEnforcedWithExportSuppression() && (v0 & 0x4000) != 0 )
  {
    result = qword_1801F0548;
    v4 = LdrpValidateUserCallTargetES;
    if ( qword_1801F0548 )
    {
      v4 = (__int64 (__fastcall *)())qword_1801F0548;
    }
    *v1 = v4;
  }
  else
  {
    result = qword_1801F0540;
    v3 = LdrpValidateUserCallTarget;
    if ( qword_1801F0540 )
    {
      v3 = (__int64 (__fastcall *)())qword_1801F0540;
    }
    *v1 = v3;
  }
  return result;
}
