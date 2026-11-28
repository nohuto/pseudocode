/*
 * XREFs of __tailMerge_bcp47langs_dll @ 0x18005FDB3
 * Callers:
 *     __imp_load_Bcp47FromLcid @ 0x18005FE32 (__imp_load_Bcp47FromLcid.c)
 *     __imp_load_Bcp47GetNlsForm @ 0x18005FE44 (__imp_load_Bcp47GetNlsForm.c)
 *     __imp_load_Bcp47GetDistance @ 0x18005FE56 (__imp_load_Bcp47GetDistance.c)
 *     __imp_load_GetHttpAcceptLanguageOptOut @ 0x18005FE68 (__imp_load_GetHttpAcceptLanguageOptOut.c)
 *     __imp_load_ClearHttpAcceptLanguageOptOut @ 0x18005FE7A (__imp_load_ClearHttpAcceptLanguageOptOut.c)
 *     __imp_load_SetHttpAcceptLanguageOptOut @ 0x18005FE8C (__imp_load_SetHttpAcceptLanguageOptOut.c)
 *     __imp_load_Bcp47GetIsoLanguageCode @ 0x18005FEA0 (__imp_load_Bcp47GetIsoLanguageCode.c)
 *     __imp_load_LcidFromBcp47 @ 0x18005FEB2 (__imp_load_LcidFromBcp47.c)
 *     __imp_load_Bcp47GetIsoScriptCode @ 0x18005FED0 (__imp_load_Bcp47GetIsoScriptCode.c)
 *     __imp_load_RemoveUserLanguageInputMethods @ 0x180061CDD (__imp_load_RemoveUserLanguageInputMethods.c)
 *     __imp_load_SetInputMethodOverride @ 0x180061CEF (__imp_load_SetInputMethodOverride.c)
 *     __imp_load_GetUserLanguages @ 0x180061D01 (__imp_load_GetUserLanguages.c)
 *     __imp_load_GetUserLanguageInputMethods @ 0x180061D13 (__imp_load_GetUserLanguageInputMethods.c)
 *     __imp_load_Bcp47GetMuiForm @ 0x180061D30 (__imp_load_Bcp47GetMuiForm.c)
 *     __imp_load_Bcp47FromCompactTagInternal @ 0x180061D42 (__imp_load_Bcp47FromCompactTagInternal.c)
 *     __imp_load_CompactTagFromBcp47Internal @ 0x180061D54 (__imp_load_CompactTagFromBcp47Internal.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802BAA10 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_bcp47langs_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_bcp47langs_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
