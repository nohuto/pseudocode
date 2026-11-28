/*
 * XREFs of _ConvertTimeHelper @ 0x18018ED88
 * Callers:
 *     InitPropVariantFromSystemTimeEx @ 0x18018ED14 (InitPropVariantFromSystemTimeEx.c)
 *     FileTimeToVariantTime @ 0x18025B5D0 (FileTimeToVariantTime.c)
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18042219C (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z @ 0x180422784 (-_WriteUnresolvedDateTime@@YAJAEBUtagPROPVARIANT@@HPEAGK@Z.c)
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x1804232A0 (-v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z.c)
 *     InitPropVariantFromFileTimeEx @ 0x180423548 (InitPropVariantFromFileTimeEx.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z @ 0x180231B54 (-_ConvertTimeZone@@YAJPEAU_SYSTEMTIME@@W4SHTIME_FLAGS@@1@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z @ 0x1802517AC (-_ClearTime@@YAXPEAXW4SHTIME_FLAGS@@@Z.c)
 *     ?_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z @ 0x180251940 (-_ConvertFromSystemTime@@YAJPEBU_SYSTEMTIME@@PEAXW4SHTIME_FLAGS@@@Z.c)
 */

__int64 __fastcall ConvertTimeHelper(FILETIME *lpFileTime, unsigned int a2, FILETIME *a3, unsigned int a4)
{
  unsigned int v4; // r10d
  FILETIME *v6; // r8
  signed int Error; // r10d
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v6 = lpFileTime;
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
          _ClearTime(a3, a4, v6);
          return v4;
        }
        break;
      default:
        goto LABEL_18;
    }
    if ( (int)_ConvertTimeZone(&SystemTime, a2, a4) < 0 )
      goto LABEL_18;
    v4 = _ConvertFromSystemTime(&SystemTime, a3, a4);
    if ( (v4 & 0x80000000) != 0 )
      goto LABEL_18;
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
      goto LABEL_18;
  }
  *a3 = *lpFileTime;
  return v4;
}
