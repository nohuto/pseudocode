/*
 * XREFs of GetLogicalDriveStringsW @ 0x1800BEF00
 * Callers:
 *     GetInstalledMUILanguages @ 0x18008BBB0 (GetInstalledMUILanguages.c)
 * Callees:
 *     GetLogicalDrives @ 0x1800BF4D0 (GetLogicalDrives.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

DWORD __stdcall GetLogicalDriveStringsW(DWORD nBufferLength, LPWSTR lpBuffer)
{
  unsigned __int16 v3; // r15
  unsigned int v4; // esi
  int v5; // r12d
  DWORD LogicalDrives; // edi
  signed int i; // ebx
  unsigned __int8 v8; // cf
  unsigned int v9; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-20h] BYREF
  WCHAR SourceString[4]; // [rsp+30h] [rbp-10h] BYREF

  v3 = 2 * nBufferLength;
  DestinationString = 0LL;
  wcscpy(SourceString, L"A:\\");
  v4 = 0;
  v5 = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  LogicalDrives = GetLogicalDrives();
  for ( i = 0; i < 26; i += 13 )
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
    *DestinationString.Buffer = (char)(i + 1) + 65;
    if ( _bittest((const int *)&LogicalDrives, (unsigned __int8)(i + 1)) )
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
    *DestinationString.Buffer = (char)(i + 2) + 65;
    if ( _bittest((const int *)&LogicalDrives, (unsigned __int8)(i + 2)) )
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
    *DestinationString.Buffer = (char)(i + 3) + 65;
    if ( _bittest((const int *)&LogicalDrives, (unsigned __int8)(i + 3)) )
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
    *DestinationString.Buffer = (char)(i + 4) + 65;
    if ( _bittest((const int *)&LogicalDrives, (unsigned __int8)(i + 4)) )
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
    *DestinationString.Buffer = (char)(i + 5) + 65;
    if ( _bittest((const int *)&LogicalDrives, (unsigned __int8)(i + 5)) )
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
    *DestinationString.Buffer = (char)(i + 6) + 65;
    if ( _bittest((const int *)&LogicalDrives, (unsigned __int8)(i + 6)) )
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
    *DestinationString.Buffer = (char)(i + 7) + 65;
    if ( _bittest((const int *)&LogicalDrives, (unsigned __int8)(i + 7)) )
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
    *DestinationString.Buffer = (char)(i + 8) + 65;
    if ( _bittest((const int *)&LogicalDrives, (unsigned __int8)(i + 8)) )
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
    *DestinationString.Buffer = (char)(i + 9) + 65;
    if ( _bittest((const int *)&LogicalDrives, (unsigned __int8)(i + 9)) )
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
    *DestinationString.Buffer = (char)(i + 10) + 65;
    if ( _bittest((const int *)&LogicalDrives, (unsigned __int8)(i + 10)) )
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
    *DestinationString.Buffer = (char)(i + 11) + 65;
    if ( _bittest((const int *)&LogicalDrives, (unsigned __int8)(i + 11)) )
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
    *DestinationString.Buffer = (char)(i + 12) + 65;
    if ( _bittest((const int *)&LogicalDrives, (unsigned __int8)(i + 12)) )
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
