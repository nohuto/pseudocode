/*
 * XREFs of _ConvertTimeHelper
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z
 *     ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z
 *     FileTimeToVariantTime
 *     InitPropVariantFromFileTimeEx
 *     InitPropVariantFromSystemTimeEx
 * Callees:
 *     ?_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z
 *     ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall ConvertTimeHelper(FILETIME *lpFileTime, int a2, _FILETIME *a3, int a4)
{
  unsigned int v4; // r10d
  __int16 v6; // di
  __int16 v7; // si
  signed int Error; // r10d
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v6 = a4;
  v7 = a2;
  if ( a2 != a4 )
  {
    SystemTime = 0LL;
    switch ( (unsigned __int8)a2 )
    {
      case 1u:
        if ( !FileTimeToSystemTime(lpFileTime, &SystemTime) )
        {
          Error = ResultFromKnownLastError();
          goto LABEL_15;
        }
        break;
      case 2u:
        SystemTime = *(_SYSTEMTIME *)&lpFileTime->dwLowDateTime;
        break;
      case 3u:
        Error = VariantTimeToSystemTime(*(DOUBLE *)lpFileTime, &SystemTime) == 0 ? 0x80004005 : 0;
LABEL_15:
        if ( Error < 0 )
        {
LABEL_18:
          _ClearTime((__int64)a3, v6);
          return v4;
        }
        break;
      default:
        goto LABEL_18;
    }
    if ( (int)_ConvertTimeZone(&SystemTime, v7, v6) < 0 )
    {
      goto LABEL_18;
    }
    v4 = _ConvertFromSystemTime(&SystemTime, a3, v6);
    if ( (v4 & 0x80000000) != 0 )
    {
      goto LABEL_18;
    }
    return v4;
  }
  if ( (unsigned __int8)a2 != 1 )
  {
    if ( (unsigned __int8)a2 == 2 )
    {
      *(_OWORD *)&a3->dwLowDateTime = *(_OWORD *)&lpFileTime->dwLowDateTime;
      return v4;
    }
    if ( (unsigned __int8)a2 != 3 )
    {
      goto LABEL_18;
    }
  }
  *a3 = *lpFileTime;
  return v4;
}
