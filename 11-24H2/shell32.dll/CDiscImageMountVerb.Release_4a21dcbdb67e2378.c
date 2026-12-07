/*
 * XREFs of ?Release@CDiscImageMountVerb@@WHA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPlayExecute@@UEAAKXZ
 */

__int64 __fastcall CDiscImageMountVerb::Release(__int64 a1)
{
  return CPlayExecute::Release((CExecuteCommandBase *)(a1 - 112));
}
