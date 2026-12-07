/*
 * XREFs of ?_OnClearSelection@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ
 *     ?GetSelectedItemAt@CSelectionManager@@QEAAJHPEAPEAUIItem@@@Z
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnClearSelection(CListViewHost *this)
{
  int *v2; // rcx
  int v3; // esi
  int i; // ebx
  unsigned int v5; // eax
  struct IItem *v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(int **)(*((_QWORD *)this + 112) + 16LL);
  if ( v2 )
  {
    v3 = *v2;
    for ( i = 0; i < v3; ++i )
    {
      v6 = 0LL;
      if ( (int)CSelectionManager::GetSelectedItemAt(*((HDSA **)this + 112), i, &v6) >= 0 )
      {
        v5 = CListViewHost::ItemToListViewIndex(this, v6);
        if ( v5 != -1 )
        {
          CListViewHost::_OnSelectionChange(this, v5, 2, 0);
        }
      }
      if ( v6 )
      {
        (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  CSelectionManager::ClearSelection(*((HDSA **)this + 112));
}
