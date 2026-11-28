/*
 * XREFs of ?PropVariantFromRatingValue@@YAJAEBURatingValue@@PEAUtagPROPVARIANT@@@Z @ 0x18041BF84
 * Callers:
 *     ?GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x18041B780 (-GetDisplayText@CRatingsControl@@UEAAJPEAPEAG@Z.c)
 *     ?GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B990 (-GetValue@CRatingsControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z @ 0x18041E0A0 (-v_OnGetValue@CRatingsControl@@UEAAJPEAPEAG@Z.c)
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
