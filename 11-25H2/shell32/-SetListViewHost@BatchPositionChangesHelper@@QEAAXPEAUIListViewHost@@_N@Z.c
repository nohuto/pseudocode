/*
 * XREFs of ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x180081B7C
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18000CEC0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18001AAB0 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18007E760 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z @ 0x180081A58 (--0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x180081A90 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800922B0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x18017D870 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1801A6430 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1801B1BE0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801BBE70 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 * Callees:
 *     ?AddRef@CListViewHost@@UEAAKXZ @ 0x180082340 (-AddRef@CListViewHost@@UEAAKXZ.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x180082360 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
