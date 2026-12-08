/*
 * XREFs of LdrControlFlowGuardEnforced
 * Callers:
 *     AVrfpSnapDllImports
 *     LdrEnsureMrdataHeapExists
 *     LdrGetProcedureAddressForCaller
 *     LdrpCfgProcessLoadConfig
 *     LdrpHandleProtectedDelayload
 *     LdrpInitializeCfgScpHelpers
 *     LdrpInitializeExecutionOptions
 *     LdrpUnsuppressAddressTakenIat
 *     RtlAddFunctionTable
 *     RtlAddGrowableFunctionTable
 *     RtlDeleteFunctionTable
 *     RtlDeleteGrowableFunctionTable
 *     RtlGrowFunctionTable
 *     RtlGuardGrantSuppressedCallAccess
 *     RtlGuardRestoreContext
 *     RtlInstallFunctionTableCallback
 *     RtlpAddVectoredHandler
 *     RtlpCallVectoredHandlers
 *     RtlpRemoveVectoredHandler
 *     RtlRemoteCall
 *     RtlSetProtectedPolicy
 *     RtlUnwindEx
 * Callees:
 *     <none>
 */

ULONG LdrControlFlowGuardEnforced(void)
{
  return LdrSystemDllInitBlock.CfgBitMap && (LdrSystemDllInitBlock.Flags & 1) == 0;
}
