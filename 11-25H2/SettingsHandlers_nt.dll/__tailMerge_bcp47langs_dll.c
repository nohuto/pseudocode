/*
 * XREFs of __tailMerge_bcp47langs_dll
 * Callers:
 *     __imp_load_Bcp47FromCompactTagInternal
 *     __imp_load_Bcp47FromLcid
 *     __imp_load_Bcp47GetDistance
 *     __imp_load_Bcp47GetIsoLanguageCode
 *     __imp_load_Bcp47GetIsoScriptCode
 *     __imp_load_Bcp47GetMuiForm
 *     __imp_load_Bcp47GetNlsForm
 *     __imp_load_ClearHttpAcceptLanguageOptOut
 *     __imp_load_CompactTagFromBcp47Internal
 *     __imp_load_GetHttpAcceptLanguageOptOut
 *     __imp_load_GetUserLanguageInputMethods
 *     __imp_load_GetUserLanguages
 *     __imp_load_LcidFromBcp47
 *     __imp_load_RemoveUserLanguageInputMethods
 *     __imp_load_SetHttpAcceptLanguageOptOut
 *     __imp_load_SetInputMethodOverride
 * Callees:
 *     __delayLoadHelper2
 */

__int64 __fastcall _tailMerge_bcp47langs_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_bcp47langs_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
