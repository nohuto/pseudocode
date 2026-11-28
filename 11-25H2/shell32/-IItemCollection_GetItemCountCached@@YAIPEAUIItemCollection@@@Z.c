/*
 * XREFs of ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800813BC
 * Callers:
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x18003CF50 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180051D90 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x180052168 (-_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x180052350 (-GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180066D70 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18007B8B0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18007E760 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x18007FA20 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ?GetItemInGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x180080190 (-GetItemInGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180080EB0 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x180081158 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x180081608 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x180093EE4 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1801B1BE0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801BBE70 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1801C5310 (-OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x180473CF0 (-FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x180474690 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x18047A06C (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IItemCollection_GetItemCountCached(struct IItemCollection *a1)
{
  __int64 result; // rax
  unsigned int v2; // [rsp+40h] [rbp-28h] BYREF
  int v3; // [rsp+44h] [rbp-24h] BYREF
  int v4; // [rsp+48h] [rbp-20h] BYREF

  result = 0LL;
  v2 = 0;
  if ( a1 )
  {
    v4 = 0;
    v3 = 0;
    (*(void (__fastcall **)(struct IItemCollection *, _QWORD, __int64, unsigned int *, int *, int *))(*(_QWORD *)a1 + 32LL))(
      a1,
      0LL,
      1LL,
      &v2,
      &v4,
      &v3);
    return v2;
  }
  return result;
}
