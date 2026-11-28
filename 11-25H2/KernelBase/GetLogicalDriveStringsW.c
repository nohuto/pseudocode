/*
 * XREFs of GetLogicalDriveStringsW @ 0x1800DDAC0
 * Callers:
 *     GetInstalledMUILanguages @ 0x180094A08 (GetInstalledMUILanguages.c)
 * Callees:
 *     GetLogicalDrives @ 0x1800DDBC0 (GetLogicalDrives.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

DWORD __stdcall GetLogicalDriveStringsW(DWORD nBufferLength, LPWSTR lpBuffer)
{
  unsigned __int16 v3; // bp
  unsigned int v4; // esi
  int v5; // r15d
  DWORD LogicalDrives; // edi
  signed int i; // ebx
  unsigned __int8 v8; // cf
  unsigned int v9; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  WCHAR SourceString[4]; // [rsp+30h] [rbp-38h] BYREF

  v3 = 2 * nBufferLength;
  wcscpy(SourceString, L"A:\\");
  DestinationString = 0LL;
  v4 = 0;
  v5 = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  LogicalDrives = GetLogicalDrives();
  for ( i = 0; i < 26; ++i )
  {
    v8 = _bittest((const int *)&LogicalDrives, i);
    *DestinationString.Buffer = (char)i + 65;
    if ( v8 )
    {
      v4 += DestinationString.MaximumLength;
      if ( (unsigned __int64)v4 + 2 > v3 )
      {
        v5 = 1;
      }
      else
      {
        memcpy_0(lpBuffer, DestinationString.Buffer, DestinationString.MaximumLength);
        lpBuffer = (LPWSTR)((char *)lpBuffer + DestinationString.MaximumLength);
        *lpBuffer = 0;
      }
    }
  }
  v9 = v4 + 2;
  if ( !v5 )
    v9 = v4;
  return v9 >> 1;
}
