/*
 * XREFs of ?_OnCheckStateChange@CListViewHost@@AEAAXHPEAUtagNMLISTVIEW@@@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_CheckStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?SetCheckState@CSelectionManager@@QEAAXPEAUIItem@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnCheckStateChange(HDSA **this, unsigned int a2, struct tagNMLISTVIEW *a3)
{
  int v5; // ebx
  int v6; // edi
  __int64 v7; // r8
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r9
  unsigned int v11; // eax
  __int64 v12; // rcx
  void (__fastcall *v13)(__int64, _QWORD); // r9
  struct IListControlHost *v14; // [rsp+20h] [rbp-38h] BYREF
  struct IItem *v15; // [rsp+28h] [rbp-30h] BYREF

  v15 = 0LL;
  if ( (int)CListViewHost::_GetItem((CListViewHost *)this, a2, &v15) >= 0 )
  {
    v5 = (unsigned __int8)HIBYTE(LOWORD(a3->uNewState)) >> 4;
    v6 = (unsigned __int8)HIBYTE(LOWORD(a3->uOldState)) >> 4;
    if ( ((_DWORD)this[129] & 0x8000000) == 0 )
    {
      CSelectionManager::SetCheckState(this[112], v15, v5);
    }
    v14 = 0LL;
    if ( CListViewHost::_GetHost((CListViewHost *)this, &v14) >= 0 )
    {
      v8 = CListViewHost::_CheckStateToItemFlags((__int64)v14, v5, v7, *(_QWORD *)(*(_QWORD *)v14 + 56LL));
      v11 = CListViewHost::_CheckStateToItemFlags(v9, v6, v8, v10);
      v13(v12, v11);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v14);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v15);
}
