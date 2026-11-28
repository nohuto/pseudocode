/*
 * XREFs of ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801C7DDC
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800F3C78 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1801C7DB0 (-ProcessDelayActivation@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180083A3C (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18015F8A8 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 */

void __fastcall CDefView::_ProcessDelayActivationWorker(PCSTR *this)
{
  if ( *((_DWORD *)this + 368) && *((_DWORD *)this + 374) )
    CDefView::_OnStateChange((CDefView *)this, 3u);
  if ( *((_DWORD *)this + 368) && *((_DWORD *)this + 369) )
    CDefView::_InvokeContextMenuVerbOnSelectionWorker((CDefView *)this, this[186], *((_DWORD *)this + 370));
  CDefView::CancelDelayActivation((CDefView *)(this + 43));
}
