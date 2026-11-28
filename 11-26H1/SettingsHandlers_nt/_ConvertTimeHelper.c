/*
 * XREFs of _ConvertTimeHelper @ 0x1802264FC
 * Callers:
 *     ?GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTimeFormatting@Globalization@Windows@@PEAPEAG@Z @ 0x180225A0C (-GetFormattedString@CLockScreenTimeDateHelper@@SAJAEBU_SYSTEMTIME@@PEAUIDateTimeFormatter@DateTi.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z @ 0x180226200 (-_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x180226270 (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 *     ?_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z @ 0x180226374 (-_ConvertToSystemTime@@YAJPEBXW4SHTIME_FLAGS@@PEAU_SYSTEMTIME@@@Z.c)
 */

__int64 __fastcall ConvertTimeHelper(const FILETIME *a1, int a2, __int64 a3, int a4)
{
  __int16 v5; // di
  int v6; // r8d
  __int16 v7; // si
  FILETIME v8; // rax
  _SYSTEMTIME v10; // [rsp+20h] [rbp-28h] BYREF

  v5 = a4;
  v6 = 0;
  v7 = a2;
  if ( a2 == a4 )
  {
    switch ( (unsigned __int8)a2 )
    {
      case 1u:
        goto LABEL_6;
      case 2u:
        *(_OWORD *)a3 = *(_OWORD *)&a1->dwLowDateTime;
        return (unsigned int)v6;
      case 3u:
LABEL_6:
        v8 = *a1;
LABEL_18:
        *(FILETIME *)a3 = v8;
        return (unsigned int)v6;
    }
    v6 = -2147418113;
  }
  else
  {
    v10 = 0LL;
    v6 = _ConvertToSystemTime(a1, a2, &v10);
    if ( v6 >= 0 )
    {
      v6 = _ConvertTimeZone(&v10, v7, v5);
      if ( v6 >= 0 )
      {
        v6 = _ConvertFromSystemTime(&v10, (_FILETIME *)a3, v5);
        if ( v6 >= 0 )
          return (unsigned int)v6;
      }
    }
  }
  switch ( (unsigned __int8)v5 )
  {
    case 1u:
      goto LABEL_17;
    case 2u:
      *(_OWORD *)a3 = 0LL;
      return (unsigned int)v6;
    case 3u:
LABEL_17:
      v8 = 0LL;
      goto LABEL_18;
    case 4u:
      *(_OWORD *)a3 = 0LL;
      *(_OWORD *)(a3 + 16) = 0LL;
      *(_QWORD *)(a3 + 32) = 0LL;
      break;
  }
  return (unsigned int)v6;
}
