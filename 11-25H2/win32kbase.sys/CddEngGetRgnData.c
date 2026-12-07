/*
 * XREFs of CddEngGetRgnData
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepGetRegionData@$0A@VRGNCOREOBJ@@@@YAKAEAVRGNCOREOBJ@@KPEAU_RGNDATA@@@Z
 */

__int64 __fastcall CddEngGetRgnData(Win32kRS *a1, const struct REGION_CORE *a2, __int64 a3)
{
  Win32kRS *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  return GrepGetRegionData<0,RGNCOREOBJ>(&v4, a2, a3);
}
