/*
 * XREFs of ?_OnItemCountDone@CDefView@@AEAAXXZ @ 0x1801B97A4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F3C78 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnInitialEnumerationDone@CDefView@@UEAAJXZ @ 0x1801B9770 (-OnInitialEnumerationDone@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x1800A5C40 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?_OnItemCountChanged@CDefView@@AEAAJXZ @ 0x1800A7B98 (-_OnItemCountChanged@CDefView@@AEAAJXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x1800A7C2C (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800C3134 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 */

void __fastcall CDefView::_OnItemCountDone(CDefView *this)
{
  if ( *((_DWORD *)this + 333) )
  {
    *((_DWORD *)this + 333) = 0;
    if ( *((_DWORD *)this + 336) )
      CDefView::_OnCollectionCreated(this);
    CDefView::_OnItemCountChanged(this);
    CDefView::_FireTrackEvent((IUnknown **)this, 1, 1);
    CDefView::_SelectDelaySelectedItems(this, 0);
  }
}
