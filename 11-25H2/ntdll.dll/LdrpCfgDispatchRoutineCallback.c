/*
 * XREFs of LdrpCfgDispatchRoutineCallback
 * Callers:
 *     LdrpCfgProcessLoadConfig
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 */

__int64 __fastcall LdrpCfgDispatchRoutineCallback(__int64 a1, __int64 a2)
{
  __int16 v2; // dx
  __int64 (__fastcall **v3)(); // r8
  __int64 result; // rax
  __int64 (__fastcall *v5)(); // rcx
  __int64 (__fastcall *v6)(); // rdx

  if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(a1, a2, a1) && (v2 & 0x4000) != 0 )
  {
    result = qword_1801F0558;
    v6 = LdrpDispatchUserCallTargetES;
    if ( qword_1801F0558 )
    {
      v6 = (__int64 (__fastcall *)())qword_1801F0558;
    }
    *v3 = v6;
  }
  else
  {
    result = qword_1801F0550;
    v5 = LdrpDispatchUserCallTarget;
    if ( qword_1801F0550 )
    {
      v5 = (__int64 (__fastcall *)())qword_1801F0550;
    }
    *v3 = v5;
  }
  return result;
}
