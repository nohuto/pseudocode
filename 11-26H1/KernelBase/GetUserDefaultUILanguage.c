/*
 * XREFs of GetUserDefaultUILanguage @ 0x1800BCE00
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     EnumResourceLanguagesInternal @ 0x1800898A4 (EnumResourceLanguagesInternal.c)
 *     GetFallbackDisplayName @ 0x1800BC840 (GetFallbackDisplayName.c)
 *     GetThreadUILanguage @ 0x1800BCB10 (GetThreadUILanguage.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x180140400 (AltGetSystemDefaultUILanguage.c)
 */

LANGID __stdcall GetUserDefaultUILanguage()
{
  LANGID result; // ax
  LANGID v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !(unsigned int)RtlpQueryDefaultUILanguage(&v1, 0LL) )
    return v1;
  result = AltGetSystemDefaultUILanguage();
  if ( !result )
    return 1033;
  return result;
}
