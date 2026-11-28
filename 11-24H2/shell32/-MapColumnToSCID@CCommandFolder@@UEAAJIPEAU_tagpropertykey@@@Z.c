/*
 * XREFs of ?MapColumnToSCID@CCommandFolder@@UEAAJIPEAU_tagpropertykey@@@Z @ 0x18039EDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandFolder::MapColumnToSCID(CCommandFolder *this, unsigned int a2, struct _tagpropertykey *a3)
{
  return MapColumnToSCIDImpl((const struct COLUMN_INFO *)&off_18063EE20, 1u, a2, a3);
}
