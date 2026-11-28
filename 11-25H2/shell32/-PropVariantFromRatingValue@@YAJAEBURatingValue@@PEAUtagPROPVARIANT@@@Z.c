/*
 * XREFs of ?PropVariantFromRatingValue@@YAJAEBURatingValue@@PEAUtagPROPVARIANT@@@Z @ 0x180424404
 * Callers:
 *     ?GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180423C00 (-GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180423E10 (-GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x180426520 (-v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PropVariantFromRatingValue(LONG *a1, struct tagPROPVARIANT *a2)
{
  LONG v2; // eax

  v2 = *a1;
  a2->vt = 0;
  if ( v2 )
  {
    a2->vt = 19;
    a2->lVal = v2;
  }
  return 0LL;
}
