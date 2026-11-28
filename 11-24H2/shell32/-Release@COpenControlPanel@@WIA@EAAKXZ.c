/*
 * XREFs of ?Release@COpenControlPanel@@WIA@EAAKXZ @ 0x180325DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenControlPanel::Release(__int64 a1)
{
  return CPlayExecute::Release((CExecuteCommandBase *)(a1 - 128));
}
