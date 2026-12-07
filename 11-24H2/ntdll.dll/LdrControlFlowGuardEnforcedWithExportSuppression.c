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
  return qword_1801EF508 && (dword_1801EF4EC & 1) == 0 && (BYTE5(xmmword_1801EF4F0) & 3) == 3;
}
