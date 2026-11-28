/*
 * XREFs of ?OnItemMoved@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x180475AC0
 * Callers:
 *     ?OnItemTranslated@CListViewHost@@UEAAJPEAUIItem@@0@Z @ 0x180475CD0 (-OnItemTranslated@CListViewHost@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18007E760 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180163714 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1801B1BE0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z @ 0x180477928 (-SwapSelectedAndFocusedItem@CSelectionManager@@QEAAXPEAUIItem@@0@Z.c)
 *     ?_GetIndexAndVersion@CListViewHost@@AEAAJPEAUIItem@@PEAI1@Z @ 0x180478B50 (-_GetIndexAndVersion@CListViewHost@@AEAAJPEAUIItem@@PEAI1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CListViewHost::OnItemMoved(CSelectionManager **this, struct IItem *a2, struct IItem *a3)
{
  CListViewHost *v6; // rcx
  int IndexAndVersion; // ebx
  CListViewHost *v8; // rcx
  unsigned int v10; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-1Ch] BYREF
  unsigned int v12; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-14h] BYREF
  struct IListControlHost *v14; // [rsp+40h] [rbp-10h] BYREF

  CSelectionManager::SwapSelectedAndFocusedItem(this[101], a2, a3);
  v11 = 0;
  v10 = 0;
  IndexAndVersion = CListViewHost::_GetIndexAndVersion(v6, a2, &v11, &v10);
  if ( IndexAndVersion >= 0 )
  {
    IndexAndVersion = CListViewHost::OnItemsDeleted((__int64)this, v10 + 1, v11, 1, 2);
    if ( IndexAndVersion >= 0 )
    {
      v12 = 0;
      v13 = 0;
      IndexAndVersion = CListViewHost::_GetIndexAndVersion(v8, a3, &v12, &v13);
      if ( IndexAndVersion >= 0 )
        IndexAndVersion = CListViewHost::OnItemsAdded((__int64)this, v13, v12, 1, 2);
    }
  }
  v14 = 0LL;
  if ( CListViewHost::_GetHost((CListViewHost *)(this - 11), &v14) >= 0 )
    (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v14 + 240LL))(v14);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  return (unsigned int)IndexAndVersion;
}
