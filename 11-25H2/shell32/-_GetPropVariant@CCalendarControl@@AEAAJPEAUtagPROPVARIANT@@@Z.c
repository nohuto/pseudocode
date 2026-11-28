/*
 * XREFs of ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x18042219C
 * Callers:
 *     ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180422320 (-_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180422EF0 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InitPropVariantFromSystemTimeEx @ 0x18018ED14 (InitPropVariantFromSystemTimeEx.c)
 *     _ConvertTimeHelper @ 0x18018ED88 (_ConvertTimeHelper.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CmpDate@@YAHPEBU_SYSTEMTIME@@0@Z @ 0x180421720 (-CmpDate@@YAHPEBU_SYSTEMTIME@@0@Z.c)
 *     ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x180421FD8 (-_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z.c)
 */

__int64 __fastcall CCalendarControl::_GetPropVariant(CCalendarControl *this, struct tagPROPVARIANT *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  struct _SYSTEMTIME v7; // [rsp+20h] [rbp-48h] BYREF
  struct _SYSTEMTIME v8; // [rsp+30h] [rbp-38h] BYREF
  FILETIME prgft; // [rsp+40h] [rbp-28h] BYREF
  FILETIME v10; // [rsp+48h] [rbp-20h] BYREF

  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  v3 = 1;
  if ( (int)CCalendarControl::_GetDates(this, &v7, &v8, 0LL) >= 0 )
  {
    if ( !(unsigned int)CmpDate(&v7, &v8) )
      return (unsigned int)InitPropVariantFromSystemTimeEx((FILETIME *)&v7, v4, 1, a2);
    if ( (int)ConvertTimeHelper((FILETIME *)&v7, 0x202u, &prgft, 0x101u) >= 0
      && (int)ConvertTimeHelper((FILETIME *)&v8, 0x202u, &v10, 0x101u) >= 0 )
    {
      return (unsigned int)InitPropVariantFromFileTimeVector(&prgft, 2u, a2);
    }
  }
  return v3;
}
