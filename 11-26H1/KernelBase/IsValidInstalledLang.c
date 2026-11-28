/*
 * XREFs of IsValidInstalledLang @ 0x180181A58
 * Callers:
 *     EnumResourceLanguagesInternal @ 0x1800898A4 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsValidInstalledLang(unsigned __int16 a1)
{
  LCID v1; // ebx
  ULONG Attributes; // [rsp+30h] [rbp-E8h] BYREF
  _UNICODE_STRING LocaleName; // [rsp+38h] [rbp-E0h] BYREF
  WCHAR Languages[88]; // [rsp+50h] [rbp-C8h] BYREF

  v1 = a1;
  Attributes = 0;
  *(_QWORD *)&LocaleName.Length = 11403264LL;
  memset_0(Languages, 0, 0xAEuLL);
  LocaleName.Buffer = Languages;
  return RtlLcidToLocaleName(v1, &LocaleName, 2u, 0) >= 0
      && RtlGetUILanguageInfo(8u, Languages, 0LL, 0LL, &Attributes) >= 0
      && (Attributes & 0x20) != 0;
}
