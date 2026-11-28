/*
 * XREFs of ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x18041E0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1801571F4 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x18041B780 (-GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?PropVariantFromRatingValue@@YAJAEBURatingValue@@PEAUtagPROPVARIANT@@@Z @ 0x18041BF84 (-PropVariantFromRatingValue@@YAJAEBURatingValue@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CRatingsControl::v_OnGetValue(LONG *this, unsigned __int16 **a2)
{
  int DisplayText; // ebx
  __int64 v4; // r8
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-30h] BYREF

  memset(&pvar, 0, sizeof(pvar));
  DisplayText = PropVariantFromRatingValue(this + 62, &pvar);
  if ( DisplayText >= 0 )
  {
    pv = 0LL;
    DisplayText = CRatingsControl::GetDisplayText((CRatingsControl *)(v4 + 56), (unsigned __int16 **)&pv);
    if ( DisplayText >= 0 )
    {
      DisplayText = SHSysAllocString((const unsigned __int16 *)pv, a2);
      CoTaskMemFree(pv);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)DisplayText;
}
