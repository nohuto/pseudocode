/*
 * XREFs of RtlpInitAndCallLcidToCultureName
 * Callers:
 *     _RtlpMuiRegValidateInstalled
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegGetFallbackLanguageInfoByLangId
 *     RtlpMuiRegLangInfoMatchesSpec
 * Callees:
 *     RtlLCIDToCultureName
 */

BOOLEAN __fastcall RtlpInitAndCallLcidToCultureName(_UNICODE_STRING *a1, wchar_t *a2, LCID a3)
{
  if ( a1 )
  {
    a1->Buffer = a2;
    *(_DWORD *)&a1->Length = 11141120;
  }
  return RtlLCIDToCultureName(a3, a1);
}
