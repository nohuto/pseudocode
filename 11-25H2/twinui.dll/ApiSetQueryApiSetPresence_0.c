/*
 * XREFs of ApiSetQueryApiSetPresence_0
 * Callers:
 *     IsActivateHostPresent
 *     IsCflGetScenarioDataPresent
 *     IsComCtl32Present
 *     IsGetColorFromPreferencePresent
 *     IsGetSysColorPresent
 *     IsGetThreadDesktopPresent
 *     IsQueryWin32SubsystemHostPresent
 *     IsUMgrOpenProcessTokenForQueryPresent
 *     IsWPDeveloperAppAllowedPresent
 *     IsWTSRegisterSessionNotificationPresent
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL ApiSetQueryApiSetPresence_0(PCUNICODE_STRING Namespace, PBOOLEAN Present)
{
  return ApiSetQueryApiSetPresence(Namespace, Present);
}
