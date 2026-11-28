/*
 * XREFs of ?s_WindowSize@CAnimateWindowSizeWorker@@CAXII_K00@Z @ 0x18043DC10
 * Callers:
 *     <none>
 * Callees:
 *     ?_WindowSize@CAnimateWindowSizeWorker@@AEAAXI@Z @ 0x18043DAD4 (-_WindowSize@CAnimateWindowSizeWorker@@AEAAXI@Z.c)
 */

void __fastcall CAnimateWindowSizeWorker::s_WindowSize(
        UINT uTimerID,
        UINT uMsg,
        CAnimateWindowSizeWorker *dwUser,
        DWORD_PTR dw1)
{
  if ( dwUser )
    CAnimateWindowSizeWorker::_WindowSize(dwUser, uTimerID);
}
