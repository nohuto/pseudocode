/*
 * XREFs of ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x18042227C
 * Callers:
 *     ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180422EF0 (-v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InitPropVariantFromSystemTimeEx @ 0x18018ED14 (InitPropVariantFromSystemTimeEx.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x180421FD8 (-_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z.c)
 */

__int64 __fastcall CCalendarControl::_GetPropVariantRange(
        CCalendarControl *this,
        struct tagPROPVARIANT *a2,
        struct tagPROPVARIANT *a3,
        int *a4)
{
  __int64 v6; // rdx
  int Dates; // ebx
  __int64 v8; // rdx
  struct _SYSTEMTIME v10; // [rsp+20h] [rbp-48h] BYREF
  struct _SYSTEMTIME v11; // [rsp+30h] [rbp-38h] BYREF

  v10 = 0LL;
  v11 = 0LL;
  Dates = CCalendarControl::_GetDates(this, &v10, &v11, a4);
  if ( Dates >= 0 )
  {
    Dates = InitPropVariantFromSystemTimeEx((FILETIME *)&v10, v6, 1, a2);
    if ( Dates >= 0 )
    {
      Dates = InitPropVariantFromSystemTimeEx((FILETIME *)&v11, v8, 1, a3);
      if ( Dates < 0 )
        PropVariantClear(a2);
    }
  }
  return (unsigned int)Dates;
}
