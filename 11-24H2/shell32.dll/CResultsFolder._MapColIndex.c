/*
 * XREFs of ?_MapColIndex@CResultsFolder@@AEAAHPEAI@Z
 * Callers:
 *     ?GetDefaultColumnState@CResultsFolder@@UEAAJIPEAK@Z
 *     ?GetDetailsOf@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z
 *     ?MapColumnToSCID@CResultsFolder@@UEAAJIPEAU_tagpropertykey@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CResultsFolder::_MapColIndex(CResultsFolder *this, unsigned int *a2)
{
  if ( !*a2 )
  {
    return 0LL;
  }
  if ( *a2 - 1 >= 2 )
  {
    *a2 -= 2;
    return 0LL;
  }
  return 1LL;
}
