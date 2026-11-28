/*
 * XREFs of ?Release@COpenControlPanel@@WCA@EAAKXZ @ 0x1802A8550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::Release(__int64 a1)
{
  return CPlayExecute::Release((CExecuteCommandBase *)(a1 - 32));
}
