/*
 * XREFs of ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 * Callers:
 *     ?_GetChildId@CDefView@@AEAAJHPEAPEAUIChildId@@@Z
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z
 *     ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 *     ?_SyncWorker@CSelectionManager@@AEAAXPEAVCListViewHost@@PEAUIListView@@PEAUtagSELECTED_ITEM_ENTRY@@I@Z
 *     ?FindItemAndIndex@CListViewHost@@UEAAJPEAUIItem@@PEAUtagLCITEM@@@Z
 *     ?GetFocusedItem@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z
 *     ?GetItem@CListViewHost@@UEAAJHPEAPEAUIItem@@@Z
 *     ?HitTestInsertMark@CListViewHost@@UEAAJPEBUtagPOINT@@PEAUtagLCITEM@@@Z
 *     ?HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NH@Z
 *     ?IsDesktopSpotlightIcon@CListViewHost@@AEAA_NPEAUtagNMLISTVIEW@@@Z
 *     ?Item@CDefView@@UEAAJHPEAPEAU_ITEMID_CHILD@@@Z
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?GetItem@CViewGroup@@QEAAJIPEAPEAUIItem@@@Z
 *     ?IItemCollection_GetItemCountCached@@YAIPEAUIItemCollection@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_GetItemPtr
 *     IsEqualGUID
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
  __int128 v20; // [rsp+40h] [rbp-58h] BYREF
  int v21; // [rsp+50h] [rbp-48h]

  Item = 0;
  *a3 = 0LL;
  v7 = *((_QWORD *)this + 117);
  if ( !v7 )
  {
    return 2147500037LL;
  }
  v8 = 0;
  v18 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
         v7,
         &GUID_6bc63938_8254_4965_9680_565933185060,
         &v18);
  v10 = v18;
  if ( v9 >= 0 && v18 )
  {
    v20 = 0LL;
    v21 = 0;
    ItemPtr = 0LL;
    v8 = (*(int (__fastcall **)(__int64, __int128 *, GUID *, CViewGroup ***))(*(_QWORD *)v18 + 56LL))(
           v18,
           &v20,
           &GUID_6bc63938_8254_4965_9680_565933185060,
           &ItemPtr) >= 0
      && (v21 || !IsEqualGUID(&v20, &PKEY_Null));
    if ( ItemPtr )
    {
      (*((void (__fastcall **)(CViewGroup **))*ItemPtr + 2))(ItemPtr);
    }
    v10 = v18;
  }
  if ( v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( !v8 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, GUID *, struct IItem **))(**((_QWORD **)this + 117) + 56LL))(
             *((_QWORD *)this + 117),
             *((unsigned int *)this + 232),
             a2,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
  }
  v12 = *((_QWORD *)this + 140);
  if ( v12 )
  {
    return (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IItem **))(*(_QWORD *)v12 + 32LL))(
             v12,
             a2,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
  }
  v13 = 0;
  v14 = (unsigned int *)*((_QWORD *)this + 22);
  if ( v14 )
  {
    v15 = *v14;
  }
  else
  {
    v15 = 0;
  }
  v16 = 0;
  do
  {
    if ( *a3 )
    {
      break;
    }
    if ( v16 >= v15 )
    {
      return 2147500037LL;
    }
    ItemPtr = (CViewGroup **)DSA_GetItemPtr(*((HDSA *)this + 22), v16);
    v17 = v13 + IItemCollection_GetItemCountCached(*((struct IItemCollection **)*ItemPtr + 5));
    if ( a2 < v17 )
    {
      Item = CViewGroup::GetItem(*ItemPtr, a2 - v13, a3);
    }
    v13 = v17;
    ++v16;
  }
  while ( Item >= 0 );
  return (unsigned int)Item;
}
