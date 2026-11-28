/*
 * XREFs of ?_MapColIndex@CBitBucket@@AEAAHPEAI@Z @ 0x18019B580
 * Callers:
 *     ?CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801523F0 (-CompareIDs@CBitBucket@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CBitBucket::_MapColIndex(CBitBucket *this, unsigned int *a2)
{
  if ( *a2 <= 2 )
    return 1LL;
  *a2 -= 2;
  return 0LL;
}
