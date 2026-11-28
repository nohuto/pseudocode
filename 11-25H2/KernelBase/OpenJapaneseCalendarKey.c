/*
 * XREFs of OpenJapaneseCalendarKey @ 0x180109854
 * Callers:
 *     BuildCalEraFromReg @ 0x18010912C (BuildCalEraFromReg.c)
 * Callees:
 *     StringCchCatW @ 0x180091510 (StringCchCatW.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall OpenJapaneseCalendarKey(PHANDLE KeyHandle)
{
  __int64 v2; // r8
  wchar_t *v3; // rcx
  wchar_t v4; // ax
  wchar_t *v5; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-E0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszDest[512]; // [rsp+60h] [rbp-A0h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  v2 = 512LL;
  v3 = pszDest;
  do
  {
    if ( v2 == -2147483134 )
      break;
    v4 = *(wchar_t *)((char *)v3 + (char *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control" - (char *)pszDest);
    if ( !v4 )
      break;
    *v3++ = v4;
    --v2;
  }
  while ( v2 );
  v5 = v3 - 1;
  if ( v2 )
    v5 = v3;
  *v5 = 0;
  if ( !v2 || StringCchCatW(pszDest, 0x200uLL, L"\\Nls\\Calendars\\Japanese") < 0 )
    return 6LL;
  RtlInitUnicodeString(&DestinationString, pszDest);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
  {
    *KeyHandle = 0LL;
    return 6LL;
  }
  return 0LL;
}
