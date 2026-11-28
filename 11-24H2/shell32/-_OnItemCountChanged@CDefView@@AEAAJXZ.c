/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800A7B98
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F3C78 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1801B97A4 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800A7C2C (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x1800A7E50 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800A8368 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_OnItemCountChanged(CDefView *this)
{
  CListViewHost *v2; // rcx
  void (*v3)(void); // rax

  *(PROPERTYKEY *)((char *)this + 1248) = PKEY_Null;
  SafeRelease<IViewSettings>((__int64 *)this + 161);
  if ( !*((_DWORD *)this + 248) )
    CDefView::_ApplySniffedFolderType(this);
  v2 = (CListViewHost *)*((_QWORD *)this + 162);
  if ( v2 && *((_DWORD *)this + 363) )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 328LL);
    if ( (char *)v3 == (char *)CListViewHost::InvalidateTryHarder )
      CListViewHost::InvalidateTryHarder(v2);
    else
      v3();
  }
  CDefView::_FireTrackEvent(this, 0, 0);
  return 0LL;
}
