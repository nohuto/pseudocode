/*
 * XREFs of ?s_ClearIndexedViewItemEntry@CListViewHost@@CAXPEAUINDEXED_VIEW_ITEM_ENTRY@@@Z @ 0x18006B9E8
 * Callers:
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x18006B848 (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800B1BD0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::s_ClearIndexedViewItemEntry(struct INDEXED_VIEW_ITEM_ENTRY *a1)
{
  __int64 v2; // rcx

  if ( a1 )
  {
    *((_DWORD *)a1 + 4) = -1;
    v2 = *(_QWORD *)a1;
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 104LL))(v2, *((unsigned int *)a1 + 2));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 16LL))(*(_QWORD *)a1);
    }
    *(_OWORD *)a1 = 0LL;
  }
}
