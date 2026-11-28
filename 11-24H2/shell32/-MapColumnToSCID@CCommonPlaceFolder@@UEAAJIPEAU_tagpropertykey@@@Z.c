/*
 * XREFs of ?MapColumnToSCID@CCommonPlaceFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180400770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonPlaceFolder::MapColumnToSCID(
        CCommonPlaceFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_18063FF00, 2u, a2, a3);
}
