/*
 * XREFs of GetHotpatchTestRuntimeFunctionState
 * Callers:
 *     LdrGetProcedureAddressForCaller
 *     LdrQueryProcessModuleInformationEx
 * Callees:
 *     <none>
 */

__int64 GetHotpatchTestRuntimeFunctionState()
{
  return (unsigned int)RuntimeGlobal;
}
