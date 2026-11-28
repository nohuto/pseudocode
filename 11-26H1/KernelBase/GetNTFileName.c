/*
 * XREFs of GetNTFileName @ 0x18008B4F8
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 * Callees:
 *     StringCchCatW @ 0x180089690 (StringCchCatW.c)
 *     GetSystemWindowsDirectoryW @ 0x18008BA00 (GetSystemWindowsDirectoryW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetNTFileName(STRSAFE_LPCWSTR pszSrc, PUNICODE_STRING NtPathName)
{
  __int64 v4; // rdx
  WCHAR *v5; // rax
  signed int v6; // ecx
  const wchar_t *v7; // r9
  __int64 v8; // rcx
  WCHAR *v9; // r8
  WCHAR *v10; // rcx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-438h] BYREF
  wchar_t Buffer[512]; // [rsp+30h] [rbp-428h] BYREF

  memset_0(Buffer, 0, sizeof(Buffer));
  DestinationString = 0LL;
  if ( GetSystemWindowsDirectoryW(Buffer, 0x200u) - 1 > 0x1FE )
    return 122LL;
  v4 = 512LL;
  v5 = Buffer;
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  v6 = v4 == 0 ? 0x80070057 : 0;
  if ( v4 )
  {
    v7 = L"\\Globalization\\";
    v8 = 2147483646LL;
    v9 = &Buffer[512 - v4];
    do
    {
      if ( !v8 )
        break;
      if ( !*v7 )
        break;
      *v9++ = *v7++;
      --v8;
      --v4;
    }
    while ( v4 );
    v10 = v9 - 1;
    if ( v4 )
      v10 = v9;
    *v10 = 0;
    v6 = v4 == 0 ? 0x8007007A : 0;
  }
  if ( v6 < 0 || StringCchCatW(Buffer, 0x200uLL, pszSrc) < 0 )
    return 122LL;
  RtlInitUnicodeString(&DestinationString, Buffer);
  return RtlDosPathNameToNtPathName_U(DestinationString.Buffer, NtPathName, 0LL, 0LL) == 0 ? 2 : 0;
}
