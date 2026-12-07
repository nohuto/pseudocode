/*
 * XREFs of ApiSetQueryApiSetPresence_0
 * Callers:
 *     IsChangeWindowMessageFilterExPresent
 *     IsGetPackageTypeForPsmKeyPresent
 *     IsGetThreadDesktopPresent
 *     IsNotifyGameModeExtensionRecipientsPresentPresent
 *     IsPackageRundownNotificationForStoreLicense2Present
 *     IsPsmQueryBackgroundActivationTypePresent
 *     IsQueryUserTokenPresent
 *     IsRegisterWindowMessageWPresent
 *     IsRmRpsInitializePresent
 *     IsUMgrQueryUserContextFromSidPresent
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL ApiSetQueryApiSetPresence_0(PCUNICODE_STRING Namespace, PBOOLEAN Present)
{
  return ApiSetQueryApiSetPresence(Namespace, Present);
}
