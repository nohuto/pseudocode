/*
 * XREFs of ?s_CancelSyncIoThread@CProgressDialogUI@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialogUI::s_CancelSyncIoThread(LPVOID lpThreadParameter)
{
  CancelSynchronousIo(lpThreadParameter);
  CloseHandle(lpThreadParameter);
  return 0LL;
}
