/*
 * XREFs of PopSystemTimeToLocalTime
 * Callers:
 *     PopDiagTraceSmartSuspendPrediction
 *     PopDiagTraceSmartSuspendValidation
 * Callees:
 *     PsGetCurrentServerSiloGlobals
 */

_QWORD *PopSystemTimeToLocalTime()
{
  _QWORD *result; // rax
  __int64 v1; // rdx
  _QWORD *v2; // r9

  result = PsGetCurrentServerSiloGlobals();
  *v2 = v1 - *(_QWORD *)(result[153] + 440LL);
  return result;
}
