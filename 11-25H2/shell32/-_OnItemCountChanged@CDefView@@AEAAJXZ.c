/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x180081C28
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1801B3C14 (-_OnItemCountDone@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180081CBC (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ @ 0x180081EE0 (-InvalidateTryHarder@CListViewHost@@UEAAJXZ.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800823F8 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
