/*
 * XREFs of ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800A89E4
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1800A7A00 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18046D40C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x18006ABE0 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180079954 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x18046D078 (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_OnCollectionChanged(CSelectionManager **this)
{
  __int16 v2; // r8

  CListViewHost::_SyncSelectionIndices(this);
  if ( ((_DWORD)this[111] & 1) == 0 )
  {
    if ( !(unsigned int)CListViewHost::_IsPositionedView((CListViewHost *)this)
      || ((_BYTE)this[129] & 1) != 0
      || (v2 & 0x200) != 0 )
    {
      if ( (v2 & 0x200) != 0 || ((_BYTE)this[129] & 0x20) != 0 )
        (*(void (__fastcall **)(CSelectionManager *, _QWORD))(*(_QWORD *)this[114] + 424LL))(this[114], 0LL);
    }
    else
    {
      SHSetWindowBits(this[109], 4294967280LL, 256LL);
      if ( ((_BYTE)this[129] & 0x20) != 0 )
        (*(void (__fastcall **)(CSelectionManager *, _QWORD))(*(_QWORD *)this[114] + 424LL))(this[114], 0LL);
      SHSetWindowBits(this[109], 4294967280LL, 256LL);
    }
    CListViewHost::_UpdateArrangeFeedback(this);
  }
}
