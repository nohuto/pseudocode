/*
 * XREFs of ?_OnItemCountChanged@CDefView@@AEAAJXZ
 * Callers:
 *     ?_OnItemCountDone@CDefView@@AEAAXXZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z
 *     ?InvalidateTryHarder@CListViewHost@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_OnItemCountChanged(CDefView *this)
{
  CListViewHost *v2; // rcx
  void (*v3)(void); // rax

  *(PROPERTYKEY *)((char *)this + 1248) = PKEY_Null;
  SafeRelease<IViewSettings>((IUnknown *)this + 161);
  if ( !*((_DWORD *)this + 248) )
  {
    CDefView::_ApplySniffedFolderType(this);
  }
  v2 = (CListViewHost *)*((_QWORD *)this + 162);
  if ( v2 && *((_DWORD *)this + 363) )
  {
    v3 = *(void (**)(void))(*(_QWORD *)v2 + 328LL);
    if ( (char *)v3 == (char *)CListViewHost::InvalidateTryHarder )
    {
      CListViewHost::InvalidateTryHarder(v2);
    }
    else
    {
      v3();
    }
  }
  CDefView::_FireTrackEvent(this, 0, 0);
  return 0LL;
}
