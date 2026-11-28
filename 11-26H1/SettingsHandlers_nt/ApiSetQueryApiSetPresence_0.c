/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x180011D45
 * Callers:
 *     IsPolicyManager_GetPolicyIntPresent @ 0x18000FC74 (IsPolicyManager_GetPolicyIntPresent.c)
 *     IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent @ 0x180011F3C (IsWGIGetCompatibleInputMethodsForLanguageKeyboardAndImeMixedPresent.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x180011F90 (IsWGIGetInputMethodDescriptionPresent.c)
 *     IsImmSetHotKeyPresent @ 0x1800120CC (IsImmSetHotKeyPresent.c)
 *     IsUMgrQueryUserContextPresent @ 0x180012248 (IsUMgrQueryUserContextPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
