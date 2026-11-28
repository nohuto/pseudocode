/*
 * XREFs of GetUserDefaultGeoName @ 0x180057600
 * Callers:
 *     SetUserGeoName @ 0x1800568C0 (SetUserGeoName.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x1800565C0 (NlsConvertIntegerToString.c)
 *     GetUserDefaultGeoInfo @ 0x180057770 (GetUserDefaultGeoInfo.c)
 *     NlsStrLenW @ 0x18005DEE0 (NlsStrLenW.c)
 *     StringCchCopyNW @ 0x180091390 (StringCchCopyNW.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

int __stdcall GetUserDefaultGeoName(LPWSTR geoName, int geoNameCount)
{
  int v2; // ebx
  size_t v3; // rdi
  const wchar_t *v5; // rsi
  _WORD *UserDefaultGeoInfo; // rax
  int v7; // eax
  int v9; // r10d
  ULONG v10; // ecx
  char v11[8]; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  v3 = geoNameCount;
  if ( geoNameCount < 0 || !geoName && geoNameCount > 0 )
  {
    v10 = 87;
LABEL_12:
    RtlSetLastWin32Error(v10);
    return 0;
  }
  v5 = L"001";
  UserDefaultGeoInfo = (_WORD *)GetUserDefaultGeoInfo();
  if ( UserDefaultGeoInfo )
  {
    v5 = UserDefaultGeoInfo + 30;
    if ( UserDefaultGeoInfo[30] == 88 && UserDefaultGeoInfo[31] == 88 && UserDefaultGeoInfo[38] )
    {
      NlsConvertIntegerToString((unsigned __int16)UserDefaultGeoInfo[38], 0xAu, 3u, v11, 4u);
      v5 = (const wchar_t *)v11;
    }
  }
  v7 = NlsStrLenW(v5);
  if ( !(_DWORD)v3 )
    return v7 + 1;
  if ( (int)v3 < v7 + 1 )
  {
    v10 = 122;
    goto LABEL_12;
  }
  if ( StringCchCopyNW(geoName, v3, v5, v7) >= 0 )
    return v9;
  return v2;
}
