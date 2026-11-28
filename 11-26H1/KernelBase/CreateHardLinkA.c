/*
 * XREFs of CreateHardLinkA @ 0x18018E840
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18007B3D0 (Basep8BitStringToDynamicUnicodeString.c)
 *     CreateHardLinkW @ 0x1800F76D0 (CreateHardLinkW.c)
 */

BOOL __stdcall CreateHardLinkA(
        LPCSTR lpFileName,
        LPCSTR lpExistingFileName,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  BOOL result; // eax
  BOOL HardLinkW; // ebx
  const WCHAR *Buffer; // rdx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING v9; // [rsp+30h] [rbp-18h] BYREF

  UnicodeString = 0LL;
  v9 = 0LL;
  result = Basep8BitStringToDynamicUnicodeString((__int64)&v9, lpFileName);
  if ( result )
  {
    if ( lpExistingFileName )
    {
      if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpExistingFileName) )
      {
        HardLinkW = 0;
LABEL_9:
        RtlFreeUnicodeString(&v9);
        return HardLinkW;
      }
      Buffer = UnicodeString.Buffer;
    }
    else
    {
      Buffer = 0LL;
      UnicodeString.Buffer = 0LL;
    }
    HardLinkW = CreateHardLinkW(v9.Buffer, Buffer, lpSecurityAttributes);
    if ( lpExistingFileName )
      RtlFreeUnicodeString(&UnicodeString);
    goto LABEL_9;
  }
  return result;
}
