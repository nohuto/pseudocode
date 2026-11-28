/*
 * XREFs of InitPropVariantFromSystemTimeEx @ 0x1801955E4
 * Callers:
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x180419D1C (-_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z @ 0x180419DFC (-_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z.c)
 * Callees:
 *     _ConvertTimeHelper @ 0x180195658 (_ConvertTimeHelper.c)
 */

__int64 __fastcall InitPropVariantFromSystemTimeEx(FILETIME *a1, __int64 a2, char a3, _WORD *a4)
{
  __int64 result; // rax

  if ( a3 == 1 )
  {
    result = ConvertTimeHelper(a1);
    if ( (int)result >= 0 )
      *a4 = 64;
  }
  else if ( a3 == 3 )
  {
    result = ConvertTimeHelper(a1);
    if ( (int)result >= 0 )
      *a4 = 7;
  }
  else
  {
    return 2147942487LL;
  }
  return result;
}
