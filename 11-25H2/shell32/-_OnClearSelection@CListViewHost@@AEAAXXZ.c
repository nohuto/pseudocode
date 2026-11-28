/*
 * XREFs of ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x1800B8C08
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18007A8B0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18007EF74 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x18007FA20 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     ?GetSelectedItemAt@CSelectionManager@@QEAAJHPEAPEAUIItem@@@Z @ 0x1800B8808 (-GetSelectedItemAt@CSelectionManager@@QEAAJHPEAPEAUIItem@@@Z.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x1800B907C (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
          CListViewHost::_OnSelectionChange(this, v5, 2u, 0);
      }
      if ( v6 )
        (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  CSelectionManager::ClearSelection(*((CSelectionManager **)this + 112));
}
