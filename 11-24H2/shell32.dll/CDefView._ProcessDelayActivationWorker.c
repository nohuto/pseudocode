/*
 * XREFs of ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ
 * Callers:
 *     ?ProcessDelayActivation@CDefView@@UEAAJXZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     ?_OnStateChange@CDefView@@AEAAJI@Z
 *     ?CancelDelayActivation@CDefView@@UEAAJXZ
 */

void __fastcall CDefView::_ProcessDelayActivationWorker(PCSTR *this)
{
  if ( *((_DWORD *)this + 368) && *((_DWORD *)this + 374) )
  {
    CDefView::_OnStateChange((CDefView *)this, 3u);
  }
  if ( *((_DWORD *)this + 368) && *((_DWORD *)this + 369) )
  {
    CDefView::_InvokeContextMenuVerbOnSelectionWorker((IStream **)this, this[186], *((_DWORD *)this + 370));
  }
  CDefView::CancelDelayActivation((CDefView *)(this + 43));
}
