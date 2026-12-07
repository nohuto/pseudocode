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
  return qword_1801EF508 && (dword_1801EF4EC & 1) == 0;
}
