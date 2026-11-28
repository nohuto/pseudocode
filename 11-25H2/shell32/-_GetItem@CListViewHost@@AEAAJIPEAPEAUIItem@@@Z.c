/*
 * XREFs of ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180080EB0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007A8B0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18007EF74 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x18007F6DC (-_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z.c)
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z @ 0x18007FBC4 (-_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTR.c)
 *     ?HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z @ 0x180080AC0 (-HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z.c)
 *     ?Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z @ 0x180080C70 (-Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z @ 0x180080DB8 (-_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z.c)
 *     ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z @ 0x180080EA0 (-GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18008BF20 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z @ 0x180144C8C (-_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV-$CDPARele.c)
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x18014E334 (-_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1801B4A44 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z @ 0x180473CF0 (-FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z.c)
 *     ?GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x180474570 (-GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z.c)
 *     ?HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z @ 0x180474E10 (-HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z @ 0x18047516C (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z.c)
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z @ 0x180475288 (-IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z.c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1804790EC (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x180479378 (-_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z @ 0x1800813BC (-IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z @ 0x18047464C (-GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CListViewHost::_GetItem(CListViewHost *this, unsigned int a2, struct IItem **a3)
{
  int Item; // ebx
  __int64 v7; // rcx
  BOOL v8; // edi
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // rcx
  unsigned int v13; // r12d
  unsigned int *v14; // rax
  unsigned int v15; // r13d
  unsigned int v16; // edi
  unsigned int v17; // r15d
  __int64 v18; // [rsp+30h] [rbp-68h] BYREF
  CViewGroup **ItemPtr; // [rsp+38h] [rbp-60h] BYREF
  GUID rguid1; // [rsp+40h] [rbp-58h] BYREF
  int v21; // [rsp+50h] [rbp-48h]

  Item = 0;
  *a3 = 0LL;
  v7 = *((_QWORD *)this + 117);
  if ( !v7 )
    return 2147500037LL;
  v8 = 0;
  v18 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
         v7,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v18);
  v10 = v18;
  if ( v9 >= 0 && v18 )
  {
    rguid1 = 0LL;
    v21 = 0;
    ItemPtr = 0LL;
    v8 = (*(int (__fastcall **)(__int64, GUID *, GUID *, CViewGroup ***))(*(_QWORD *)v18 + 56LL))(
           v18,
           &rguid1,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &ItemPtr) >= 0
      && (v21 || !IsEqualGUID(&rguid1, &PKEY_Null.fmtid));
    if ( ItemPtr )
      (*((void (__fastcall **)(CViewGroup **))*ItemPtr + 2))(ItemPtr);
    v10 = v18;
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( !v8 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 117) + 56LL))(
             *((_QWORD *)this + 117),
             *((unsigned int *)this + 232),
             a2,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
  v12 = *((_QWORD *)this + 140);
  if ( v12 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v12 + 32LL))(
             v12,
             a2,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
  v13 = 0;
  v14 = (unsigned int *)*((_QWORD *)this + 22);
  if ( v14 )
    v15 = *v14;
  else
    v15 = 0;
  v16 = 0;
  do
  {
    if ( *a3 )
      break;
    if ( v16 >= v15 )
      return 2147500037LL;
    ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 22), v16);
    v17 = v13 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
    if ( a2 < v17 )
      Item = CViewGroup::GetItem(*ItemPtr, a2 - v13, a3);
    v13 = v17;
    ++v16;
  }
  while ( Item >= 0 );
  return (unsigned int)Item;
}
