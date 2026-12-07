/*
 * XREFs of ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z
 * Callers:
 *     ??0BatchPositionChangesHelper@@QEAA@PEAUIListViewHost@@_N@Z
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 * Callees:
 *     ?AddRef@CListViewHost@@UEAAKXZ
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall BatchPositionChangesHelper::SetListViewHost(
        BatchPositionChangesHelper *this,
        struct IListViewHost *a2,
        char a3)
{
  struct IListViewHost *v3; // rdi
  struct IListViewHost *v5; // r8
  __int64 (__fastcall *v6)(CListViewHost *); // rax
  __int64 v7; // rcx
  void (__fastcall *v8)(CListViewHost *, char); // rax

  v3 = a2;
  if ( !*((_BYTE *)this + 1) )
  {
    *(_BYTE *)this = a3;
    v5 = (struct IListViewHost *)*((_QWORD *)this + 1);
    if ( v5 != a2 )
    {
      if ( a2 )
      {
        v6 = *(__int64 (__fastcall **)(CListViewHost *))(*(_QWORD *)a2 + 8LL);
        if ( v6 == CListViewHost::AddRef )
        {
          CListViewHost::AddRef(a2);
        }
        else
        {
          v6(a2);
        }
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
      v8 = *(void (__fastcall **)(CListViewHost *, char))(*(_QWORD *)v5 + 40LL);
      LOBYTE(a2) = *(_BYTE *)this;
      if ( v8 == CListViewHost::PrepareForBatchPositionChanges )
      {
        CListViewHost::PrepareForBatchPositionChanges(v5, (char)a2);
      }
      else
      {
        v8(v5, (char)a2);
      }
      *((_BYTE *)this + 1) = 1;
    }
  }
}
