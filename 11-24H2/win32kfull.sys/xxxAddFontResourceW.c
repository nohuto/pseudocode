/*
 * XREFs of xxxAddFontResourceW
 * Callers:
 *     ?xxxbEnumerateRegistryFontsInternal@@YAHPEAXK@Z
 *     xxxLW_LoadFonts
 * Callees:
 *     xxxClientAddFontResourceW
 */

__int64 __fastcall xxxAddFontResourceW(PCWSTR SourceString, int a2, __int64 a3)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  return xxxClientAddFontResourceW((char **)&DestinationString, a2, a3);
}
