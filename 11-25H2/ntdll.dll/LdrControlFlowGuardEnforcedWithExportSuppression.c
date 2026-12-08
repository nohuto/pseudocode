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
  return LdrSystemDllInitBlock.CfgBitMap
      && (LdrSystemDllInitBlock.Flags & 1) == 0
      && (BYTE5(LdrSystemDllInitBlock.MitigationOptionsMap.Map[0]) & 3) == 3;
}
