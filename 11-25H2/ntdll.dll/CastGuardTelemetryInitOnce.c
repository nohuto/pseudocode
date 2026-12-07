/*
 * XREFs of CastGuardTelemetryInitOnce
 * Callers:
 *     <none>
 * Callees:
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 */

__int64 __fastcall CastGuardTelemetryInitOnce(PRTL_RUN_ONCE RunOnce, PVOID Parameter, PVOID *Context)
{
  __int64 result; // rax

  TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation((char *)&dword_1801D1A28);
  result = 1LL;
  CastGuardProvidersRegistered = 1;
  return result;
}
