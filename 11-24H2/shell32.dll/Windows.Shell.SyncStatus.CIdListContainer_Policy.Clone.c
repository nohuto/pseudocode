/*
 * XREFs of ?Clone@CIdListContainer_Policy@SyncStatus@Shell@Windows@@SAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU5@@Z
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     <none>
 */

struct _ITEMIDLIST_ABSOLUTE *__fastcall Windows::Shell::SyncStatus::CIdListContainer_Policy::Clone(
        const ITEMIDLIST *a1)
{
  struct _ITEMIDLIST_ABSOLUTE *result; // rax

  result = 0LL;
  if ( a1 )
  {
    return (struct _ITEMIDLIST_ABSOLUTE *)ILClone(a1);
  }
  return result;
}
