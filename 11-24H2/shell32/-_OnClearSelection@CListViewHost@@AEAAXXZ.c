/*
 * XREFs of ?_OnClearSelection@CListViewHost@@AEAAXXZ @ 0x180069184
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18006C0A0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ?GetSelectedItemAt@CSelectionManager@@QEAAJHPEAPEAUIItem@@@Z @ 0x180067E68 (-GetSelectedItemAt@CSelectionManager@@QEAAJHPEAPEAUIItem@@@Z.c)
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18006AC30 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x18006B1EC (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x18006B56C (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CListViewHost::_OnClearSelection(CListViewHost *this)
{
  int *v2; // rcx
  int v3; // esi
  int i; // ebx
  int v5; // eax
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
