/*
 * XREFs of ?MapColumnToSCID@CControlPanelCategoryFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x1803CA230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryFolder::MapColumnToSCID(
        CControlPanelCategoryFolder *this,
        unsigned int a2,
        struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_180656C40, 1u, a2, a3);
}
