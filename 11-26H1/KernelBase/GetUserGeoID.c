/*
 * XREFs of GetUserGeoID @ 0x18003B7A0
 * Callers:
 *     <none>
 * Callees:
 *     OpenRegKeyForUser @ 0x18003AB20 (OpenRegKeyForUser.c)
 *     GetUserDefaultGeoInfo @ 0x18003B810 (GetUserDefaultGeoInfo.c)
 *     QueryRegValue @ 0x18008F550 (QueryRegValue.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

GEOID __stdcall GetUserGeoID(GEOCLASS GeoClass)
{
  GEOID *UserDefaultGeoInfo; // rax
  GEOID v2; // ebx
  HANDLE Handle; // [rsp+30h] [rbp-248h] BYREF
  char *v5; // [rsp+38h] [rbp-240h]
  char v6; // [rsp+40h] [rbp-238h] BYREF

  if ( GeoClass == 16 )
  {
    UserDefaultGeoInfo = (GEOID *)GetUserDefaultGeoInfo();
    if ( UserDefaultGeoInfo )
    {
      v2 = 39070;
      if ( *UserDefaultGeoInfo )
        return *UserDefaultGeoInfo;
      return v2;
    }
    return 39070;
  }
  else
  {
    if ( GeoClass == 14 )
    {
      Handle = 0LL;
      v2 = 39070;
      if ( OpenRegKeyForUser(&Handle, 0LL, L"Control Panel\\International\\Geo", 0x20019u, 1) >= 0 )
      {
        v5 = &v6;
        if ( (int)QueryRegValue(Handle, 1, 0LL) >= 0 && *((_DWORD *)v5 + 3) > 2u )
          v2 = _wtol((const wchar_t *)&v5[*((unsigned int *)v5 + 2)]);
      }
      if ( Handle )
        NtClose(Handle);
      return v2;
    }
    return -1;
  }
}
