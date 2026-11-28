/*
 * XREFs of ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x18006AB38
 * Callers:
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180038210 (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x18005CAF0 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180068C60 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_AddGroupsToListView@CListViewHost@@AEAAJI@Z @ 0x180068EB8 (-_AddGroupsToListView@CListViewHost@@AEAAJI@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18006A610 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?GetItemInGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x18006A810 (-GetItemInGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 *     ?_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z @ 0x18006A8D4 (-_UpdateListViewItemCount@CListViewHost@@AEAAXIW4UPDATEITEMS_FLAGS@@@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x18006B56C (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006BC80 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18006D0A0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z @ 0x180079604 (-_IndexFromLCITEM@CListViewHost@@AEAAHAEBUtagLCITEM@@@Z.c)
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1800940A0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x180094478 (-_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z.c)
 *     ?GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z @ 0x180094660 (-GetItemPosition@CListViewHost@@UEAAJHPEAUtagPOINT@@@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801C1C50 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1801CB490 (-OnGetCountDone@CListViewHost@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x180467CB0 (-FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x180468650 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x18046E02C (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
