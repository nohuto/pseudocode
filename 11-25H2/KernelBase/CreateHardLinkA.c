/*
 * XREFs of CreateHardLinkA @ 0x18018F9A0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180069390 (Basep8BitStringToDynamicUnicodeString.c)
 *     CreateHardLinkW @ 0x1800F59D0 (CreateHardLinkW.c)
 */

BOOL __stdcall CreateHardLinkA(
        LPCSTR lpFileName,
        LPCSTR lpExistingFileName,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  BOOL result; // eax
  BOOL v6; // ebx
  BOOL HardLinkW; // esi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING v9; // [rsp+30h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  v9 = 0LL;
  result = Basep8BitStringToDynamicUnicodeString((__int64)&v9, lpFileName);
  v6 = 0;
  if ( result )
  {
    if ( !lpExistingFileName
      || (unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpExistingFileName) )
    {
      HardLinkW = CreateHardLinkW(v9.Buffer, UnicodeString.Buffer, lpSecurityAttributes);
      if ( lpExistingFileName )
        RtlFreeUnicodeString(&UnicodeString);
      v6 = HardLinkW;
    }
    RtlFreeUnicodeString(&v9);
    return v6;
  }
  return result;
}
