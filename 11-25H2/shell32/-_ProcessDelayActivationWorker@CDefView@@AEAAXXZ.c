/*
 * XREFs of ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801C1BDC
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1801C1BB0 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180028A5C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x180159038 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 */

void __fastcall CDefView::_ProcessDelayActivationWorker(PCSTR *this)
{
  if ( *((_DWORD *)this + 368) && *((_DWORD *)this + 374) )
    CDefView::_OnStateChange((CDefView *)this, 3u);
  if ( *((_DWORD *)this + 368) && *((_DWORD *)this + 369) )
    CDefView::_InvokeContextMenuVerbOnSelectionWorker((CDefView *)this, this[186], *((_DWORD *)this + 370));
  CDefView::CancelDelayActivation((CDefView *)(this + 43));
}
