/*
 * XREFs of LdrControlFlowGuardEnforcedWithExportSuppression
 * Callers:
 *     AvrfMiniLoadDll
 *     LdrpCfgCheckRoutineCallback
 *     LdrpCfgDispatchRoutineCallback
 *     LdrpDoPostSnapWork
 *     LdrpInitializeProcess
 *     LdrpWriteBackProtectedDelayLoad
 *     LdrResolveDelayLoadedAPI
 *     RtlGuardRestoreContext
 *     RtlpHandleInvalidUserCallTarget
 *     RtlUnwindEx
 *     RtlValidateUserCallTarget
 * Callees:
 *     <none>
 */

_BOOL8 LdrControlFlowGuardEnforcedWithExportSuppression()
{
  return qword_1801F0508 && (dword_1801F04EC & 1) == 0 && (BYTE5(xmmword_1801F04F0) & 3) == 3;
}
