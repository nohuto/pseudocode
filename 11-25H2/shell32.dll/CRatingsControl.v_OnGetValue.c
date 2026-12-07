/*
 * XREFs of ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z
 *     ?PropVariantFromRatingValue@@YAJAEBURatingValue@@PEAUtagPROPVARIANT@@@Z
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z
 *     __security_check_cookie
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
    DisplayText = CRatingsControl::GetDisplayText((LONG *)(v4 + 56), (unsigned __int16 **)&pv);
    if ( DisplayText >= 0 )
    {
      DisplayText = SHSysAllocString((const unsigned __int16 *)pv, a2);
      CoTaskMemFree(pv);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)DisplayText;
}
