/*
 * XREFs of GetUserDefaultGeoName @ 0x18008F440
 * Callers:
 *     SetUserGeoName @ 0x18008D950 (SetUserGeoName.c)
 * Callees:
 *     GetUserDefaultGeoInfo @ 0x18003B810 (GetUserDefaultGeoInfo.c)
 *     NlsConvertIntegerToString @ 0x1800809A0 (NlsConvertIntegerToString.c)
 *     NlsStrLenW @ 0x180083FE0 (NlsStrLenW.c)
 *     StringCchCopyNW @ 0x180087420 (StringCchCopyNW.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

int __stdcall GetUserDefaultGeoName(LPWSTR geoName, int geoNameCount)
{
  size_t v2; // rbx
  _WORD *UserDefaultGeoInfo; // rax
  wchar_t *v5; // r8
  int v6; // eax
  const wchar_t *v7; // r8
  HRESULT v9; // eax
  int v10; // r10d
  int v11; // ecx
  ULONG v12; // ecx
  __int16 v13; // [rsp+30h] [rbp-18h] BYREF

  v2 = geoNameCount;
  if ( geoNameCount < 0 || !geoName && geoNameCount > 0 )
  {
    v12 = 87;
LABEL_13:
    RtlSetLastWin32Error(v12);
    return 0;
  }
  UserDefaultGeoInfo = (_WORD *)GetUserDefaultGeoInfo();
  if ( UserDefaultGeoInfo )
  {
    v5 = UserDefaultGeoInfo + 30;
    if ( UserDefaultGeoInfo[30] == 88 && UserDefaultGeoInfo[31] == 88 && UserDefaultGeoInfo[38] )
    {
      NlsConvertIntegerToString((unsigned __int16)UserDefaultGeoInfo[38], 0xAu, 3u, &v13, 4u);
      v5 = (wchar_t *)&v13;
    }
  }
  else
  {
    v5 = L"001";
  }
  v6 = NlsStrLenW(v5);
  if ( !(_DWORD)v2 )
    return v6 + 1;
  if ( (int)v2 < v6 + 1 )
  {
    v12 = 122;
    goto LABEL_13;
  }
  v9 = StringCchCopyNW(geoName, v2, v7, v6);
  v11 = 0;
  if ( v9 >= 0 )
    return v10;
  return v11;
}
