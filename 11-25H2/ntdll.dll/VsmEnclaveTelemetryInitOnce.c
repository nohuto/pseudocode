/*
 * XREFs of VsmEnclaveTelemetryInitOnce
 * Callers:
 *     <none>
 * Callees:
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 */

__int64 __fastcall VsmEnclaveTelemetryInitOnce(PRTL_RUN_ONCE RunOnce, PVOID Parameter, PVOID *Context)
{
  __int64 result; // rax

  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801D19F0);
  result = 1LL;
  VSMEnclaveProvidersRegistered = 1;
  return result;
}
