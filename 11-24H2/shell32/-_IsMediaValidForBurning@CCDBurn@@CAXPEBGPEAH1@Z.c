/*
 * XREFs of ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z @ 0x18025A64C
 * Callers:
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x18024FA58 (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x18024FFEC (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 * Callees:
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x18008ABF4 (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CCDBurn::_IsMediaValidForBurning(const unsigned __int16 *a1, int *a2, int *a3)
{
  int v3; // ebx
  int v6; // esi
  HKEY hkey; // [rsp+30h] [rbp-20h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-18h] BYREF
  int v9; // [rsp+3Ch] [rbp-14h] BYREF
  int pvData; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+44h] [rbp-Ch] BYREF

  v3 = 0;
  pvData = 0;
  hkey = 0LL;
  v6 = 0;
  if ( CCDBurn::_GetCachedMediaInfoKey(a1, &hkey, 0) >= 0 )
  {
    pcbData = 4;
    SHGetValueW(hkey, 0LL, L"Live FS", 0LL, &pvData, &pcbData);
    if ( !pvData )
    {
      v11 = 0;
      pcbData = 4;
      v6 = 1;
      SHGetValueW(hkey, 0LL, L"Blank Disc", 0LL, &v11, &pcbData);
      if ( !v11 )
      {
        v9 = 0;
        pcbData = 4;
        SHGetValueW(hkey, 0LL, L"Imapi Media State", 0LL, &v9, &pcbData);
        if ( (v9 & 0x6008) != 0 || !v9 )
          v6 = 0;
      }
    }
    RegCloseKey(hkey);
  }
  if ( a3 )
  {
    LOBYTE(v3) = pvData != 0;
    *a3 = v3;
  }
  *a2 = v6;
}
