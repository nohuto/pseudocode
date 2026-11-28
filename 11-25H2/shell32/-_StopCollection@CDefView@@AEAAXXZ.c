/*
 * XREFs of ?_StopCollection@CDefView@@AEAAXXZ @ 0x180019E48
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800182C8 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D5430 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800A6634 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_CancelTryHarderInvoke@CDefView@@AEAAXXZ @ 0x18011321C (-_CancelTryHarderInvoke@CDefView@@AEAAXXZ.c)
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x1801801DC (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 */

void __fastcall CDefView::_StopCollection(CDefView *this)
{
  CEventResult *v2; // rcx

  v2 = (CEventResult *)*((_QWORD *)this + 123);
  if ( v2 )
  {
    CEventResult::SignalDone(v2, -2147023673);
    *((_QWORD *)this + 123) = 0LL;
  }
  CDefView::_CancelTryHarderInvoke(this);
  *((_DWORD *)this + 345) = 0;
  if ( *((_DWORD *)this + 336) )
    CDefView::_OnCollectionCreated(this);
  CDefView::_FireCountDoneEnd(this);
}
