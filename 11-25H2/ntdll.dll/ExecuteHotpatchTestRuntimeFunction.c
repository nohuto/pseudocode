/*
 * XREFs of ExecuteHotpatchTestRuntimeFunction
 * Callers:
 *     LdrGetProcedureAddressForCaller
 *     LdrQueryProcessModuleInformationEx
 * Callees:
 *     <none>
 */

int *ExecuteHotpatchTestRuntimeFunction()
{
  int *result; // rax

  result = &RuntimeGlobal;
  if ( &RuntimeGlobal == (int *)32 )
  {
    RuntimeGlobal = 20;
  }
  RuntimeGlobal = 0;
  return result;
}
