/*
 * XREFs of ApiSetQueryApiSetPresence_0
 * Callers:
 *     IsDwmLockScreenUpdatesPresent
 *     IsDwmMonitorExtDwmProcessCreatedPresent
 *     IsEnumDisplayDevicesWPresent
 *     IsWaitForInputIdlePresent
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL ApiSetQueryApiSetPresence_0(PCUNICODE_STRING Namespace, PBOOLEAN Present)
{
  return ApiSetQueryApiSetPresence(Namespace, Present);
}
