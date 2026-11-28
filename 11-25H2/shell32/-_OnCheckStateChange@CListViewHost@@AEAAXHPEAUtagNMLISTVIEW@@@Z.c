/*
 * XREFs of ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z @ 0x180479378
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007A8B0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x180080EB0 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x180163714 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z @ 0x1804768A8 (-SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z.c)
 *     ?_CheckStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x180477E28 (-_CheckStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnCheckStateChange(HDSA **this, unsigned int a2, struct tagNMLISTVIEW *a3)
{
  int v5; // ebx
  int v6; // edi
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rcx
  void (__fastcall *v10)(__int64, _QWORD); // r9
  struct IListControlHost *v11; // [rsp+20h] [rbp-38h] BYREF
  struct IItem *v12; // [rsp+28h] [rbp-30h] BYREF

  v12 = 0LL;
  if ( (int)CListViewHost::_GetItem((CListViewHost *)this, a2, &v12) >= 0 )
  {
    v5 = (unsigned __int8)HIBYTE(LOWORD(a3->uNewState)) >> 4;
    v6 = (unsigned __int8)HIBYTE(LOWORD(a3->uOldState)) >> 4;
    if ( ((_DWORD)this[129] & 0x8000000) == 0 )
      CSelectionManager::SetCheckState(this[112], v12, v5);
    v11 = 0LL;
    if ( CListViewHost::_GetHost((CListViewHost *)this, &v11) >= 0 )
    {
      CListViewHost::_CheckStateToItemFlags((__int64)v11, v5);
      v8 = CListViewHost::_CheckStateToItemFlags(v7, v6);
      v10(v9, v8);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
}
