/*
 * XREFs of ?ConfirmFrame@CTokenManager@@UEAAXAEBUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeFlipAwayFence@CAdapterCollection@@QEAAX_K@Z
 */

void __fastcall CTokenManager::ConfirmFrame(CTokenManager *this, const struct tagCOMPOSITION_CONFIRM_FRAME_INFO *a2)
{
  if ( *((_QWORD *)a2 + 4) )
  {
    CAdapterCollection::FreeFlipAwayFence((CTokenManager *)((char *)this + 112));
  }
}
