/*
 * XREFs of ?s_WindowSize@CAnimateWindowSizeWorker@@CAXII_K00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_WindowSize@CAnimateWindowSizeWorker@@AEAAXI@Z
 */

void __fastcall CAnimateWindowSizeWorker::s_WindowSize(
        UINT uTimerID,
        UINT uMsg,
        CAnimateWindowSizeWorker *dwUser,
        DWORD_PTR dw1)
{
  if ( dwUser )
  {
    CAnimateWindowSizeWorker::_WindowSize(dwUser, uTimerID);
  }
}
