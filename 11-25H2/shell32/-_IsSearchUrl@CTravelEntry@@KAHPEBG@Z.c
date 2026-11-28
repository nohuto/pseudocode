/*
 * XREFs of ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x18012A7E8
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x18012A3B8 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

__int64 __fastcall CTravelEntry::_IsSearchUrl(char *a1)
{
  unsigned __int16 v1; // ax
  unsigned int v2; // ebx
  int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rdx
  signed __int64 v8; // r8
  WCHAR *v9; // rcx
  WCHAR v10; // ax
  WCHAR *v11; // rax
  DWORD pcbData; // [rsp+30h] [rbp-1078h] BYREF
  _DWORD pvData[3]; // [rsp+34h] [rbp-1074h] BYREF
  WCHAR pszValue[2088]; // [rsp+40h] [rbp-1068h] BYREF

  v1 = *(_WORD *)a1;
  v2 = 0;
  v4 = 0;
  if ( *(_WORD *)a1 )
  {
    v5 = 0LL;
    do
    {
      if ( v1 == 63 )
        break;
      ++v5;
      ++v4;
      v1 = *(_WORD *)&a1[2 * v5];
    }
    while ( v1 );
  }
  v6 = v4;
  if ( (unsigned __int64)v4 <= 0x7FFFFFFE )
  {
    v7 = 2084LL;
    v8 = a1 - (char *)pszValue;
    v9 = pszValue;
    do
    {
      if ( !(v6 + v7 - 2084) )
        break;
      v10 = *(WCHAR *)((char *)v9 + v8);
      if ( !v10 )
        break;
      *v9++ = v10;
      --v7;
    }
    while ( v7 );
    v11 = v9 - 1;
    if ( v7 )
      v11 = v9;
    *v11 = 0;
    if ( v7 )
    {
      pvData[0] = 0;
      pcbData = 4;
      LOBYTE(v2) = SHGetValueW(
                     HKEY_CURRENT_USER,
                     L"Software\\Microsoft\\Internet Explorer\\SearchProviders\\",
                     pszValue,
                     0LL,
                     pvData,
                     &pcbData) == 0;
    }
  }
  return v2;
}
