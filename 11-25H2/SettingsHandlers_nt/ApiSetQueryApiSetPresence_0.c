/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180061864
 * Callers:
 *     IsPolicyManager_GetPolicyIntPresent @ 0x180060944 (IsPolicyManager_GetPolicyIntPresent.c)
 *     IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent @ 0x180061A5C (IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x180061AB0 (IsWGIGetInputMethodDescriptionPresent.c)
 *     IsImmSetHotKeyPresent @ 0x180061BEC (IsImmSetHotKeyPresent.c)
 *     IsUMgrQueryUserContextPresent @ 0x180061D68 (IsUMgrQueryUserContextPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
