/*
 * XREFs of GetUserDefaultUILanguage @ 0x1800BB0D0
 * Callers:
 *     EnumResourceLanguagesInternal @ 0x180093B20 (EnumResourceLanguagesInternal.c)
 *     GetFallbackDisplayName @ 0x1800BAA60 (GetFallbackDisplayName.c)
 *     GetFallbackRegionDisplayName @ 0x1800BABE4 (GetFallbackRegionDisplayName.c)
 *     GetFallbackLanguageName @ 0x1800BAC2C (GetFallbackLanguageName.c)
 *     GetThreadUILanguage @ 0x1800BADF0 (GetThreadUILanguage.c)
 * Callees:
 *     AltGetSystemDefaultUILanguage @ 0x180136F80 (AltGetSystemDefaultUILanguage.c)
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
