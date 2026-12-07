/*
 * XREFs of ?v_UpgradeItem@CPinnedList@@UEAAJKPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPinSourceForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAW4TaskbarPinningSource@@@Z
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z
 *     __security_check_cookie
 *     _CacheAppIDInIDList
 *     ILExpungeRemovedHiddenIDs
 *     ILRemoveHiddenID
 */

__int64 __fastcall CPinnedList::v_UpgradeItem(
        CPinnedList *this,
        int a2,
        const ITEMIDLIST *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  ITEMIDLIST *v4; // rbx
  _BYTE v7[8]; // [rsp+20h] [rbp-28h] BYREF
  ITEMIDLIST *v8; // [rsp+28h] [rbp-20h] BYREF

  v4 = (ITEMIDLIST *)a3;
  v8 = (ITEMIDLIST *)a3;
  if ( a2 )
  {
    if ( (unsigned int)ILRemoveHiddenID(a3, -1091633123) )
    {
      ILExpungeRemovedHiddenIDs(v4);
    }
    if ( (int)GetPinSourceForPinnedItem(v4, (enum TaskbarPinningSource *)v7) < 0 )
    {
      SetPinSourceForPinnedItem(v4, &v8, 0);
      v4 = v8;
    }
  }
  return CacheAppIDInIDList((struct _ITEMIDLIST_RELATIVE *)v4, a4);
}
