/*
 * XREFs of ApiSetQueryApiSetPresence_0
 * Callers:
 *     IsImmSetHotKeyPresent
 *     IsPolicyManager_GetPolicyIntPresent
 *     IsUMgrQueryUserContextPresent
 *     IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent
 *     IsWGIGetInputMethodDescriptionPresent
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL ApiSetQueryApiSetPresence_0(PCUNICODE_STRING Namespace, PBOOLEAN Present)
{
  return ApiSetQueryApiSetPresence(Namespace, Present);
}
