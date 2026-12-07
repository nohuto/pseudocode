/*
 * XREFs of RtlpMatchUserLanguage
 * Callers:
 *     LdrpLangFallbackListAppendNode
 *     RtlCultureNameToLCID
 *     RtlLocaleNameToLcid
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 * Callees:
 *     __security_check_cookie
 *     RtlCompareUnicodeStrings
 *     RtlpGetUserLocaleName
 *     wcslen
 */

bool __fastcall RtlpMatchUserLanguage(wchar_t *String, __int64 a2)
{
  size_t v4; // rax
  PCWCH String2[4]; // [rsp+30h] [rbp-E8h] BYREF
  char v6; // [rsp+50h] [rbp-C8h] BYREF

  String2[0] = (PCWCH)11141120;
  String2[1] = (PCWCH)&v6;
  if ( (int)RtlpGetUserLocaleName((PUNICODE_STRING)String2, a2) < 0 )
  {
    return 0;
  }
  LOWORD(v4) = 0;
  if ( String )
  {
    v4 = 2 * wcslen(String);
    if ( v4 >= 0xFFFE )
    {
      LOWORD(v4) = -4;
    }
  }
  return RtlCompareUnicodeStrings(
           String,
           (unsigned __int64)(unsigned __int16)v4 >> 1,
           String2[1],
           (unsigned __int64)LOWORD(String2[0]) >> 1,
           1u) == 0;
}
