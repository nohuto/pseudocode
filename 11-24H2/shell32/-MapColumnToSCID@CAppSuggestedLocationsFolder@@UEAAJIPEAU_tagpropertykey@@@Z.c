/*
 * XREFs of ?MapColumnToSCID@CAppSuggestedLocationsFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x180434700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppSuggestedLocationsFolder::MapColumnToSCID(
        CAppSuggestedLocationsFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_180640810, 2u, a2, a3);
}
