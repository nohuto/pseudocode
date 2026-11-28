/*
 * XREFs of ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800A7AEC
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800675D0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180068C60 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18006A610 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800A5C40 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x1800A79CC (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1800A7A00 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800BA120 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180185490 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1801AC960 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801C1C50 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 * Callees:
 *     ?AddRef@CListViewHost@@UEAAKXZ @ 0x1800A82B0 (-AddRef@CListViewHost@@UEAAKXZ.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800A82D0 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BatchPositionChangesHelper::SetListViewHost(
        BatchPositionChangesHelper *this,
        struct IListViewHost *a2,
        char a3)
{
  struct IListViewHost *v3; // rdi
  struct IListViewHost *v5; // r8
  unsigned int (__fastcall *v6)(CListViewHost *__hidden); // rax
  __int64 v7; // rcx
  void (__fastcall *v8)(CListViewHost *__hidden, bool); // rax

  v3 = a2;
  if ( !*((_BYTE *)this + 1) )
  {
    *(_BYTE *)this = a3;
    v5 = (struct IListViewHost *)*((_QWORD *)this + 1);
    if ( v5 != a2 )
    {
      if ( a2 )
      {
        v6 = *(unsigned int (__fastcall **)(CListViewHost *__hidden))(*(_QWORD *)a2 + 8LL);
        if ( v6 == CListViewHost::AddRef )
          CListViewHost::AddRef(a2);
        else
          v6(a2);
      }
      v7 = *((_QWORD *)this + 1);
      *((_QWORD *)this + 1) = v3;
      v5 = v3;
      if ( v7 )
      {
        (*(void (__fastcall **)(__int64, struct IListViewHost *, struct IListViewHost *))(*(_QWORD *)v7 + 16LL))(
          v7,
          a2,
          v3);
        v5 = (struct IListViewHost *)*((_QWORD *)this + 1);
      }
    }
    if ( v5 )
    {
      v8 = *(void (__fastcall **)(CListViewHost *__hidden, bool))(*(_QWORD *)v5 + 40LL);
      LOBYTE(a2) = *(_BYTE *)this;
      if ( v8 == CListViewHost::PrepareForBatchPositionChanges )
        CListViewHost::PrepareForBatchPositionChanges(v5, (bool)a2);
      else
        v8(v5, (bool)a2);
      *((_BYTE *)this + 1) = 1;
    }
  }
}
