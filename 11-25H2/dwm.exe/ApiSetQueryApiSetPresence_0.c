/*
 * XREFs of ApiSetQueryApiSetPresence_0
 * Callers:
 *     IsChangeWindowMessageFilterExPresent
 *     IsDWMGhostHandleGhostMsgPresent
 *     IsImmDisableIMEPresent
 *     IsRegisterHotKeyPresent
 *     IsWerReportCreatePresent
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL ApiSetQueryApiSetPresence_0(PCUNICODE_STRING Namespace, PBOOLEAN Present)
{
  return ApiSetQueryApiSetPresence(Namespace, Present);
}
