/*
 * XREFs of ?AddRef@CRemoveMediaServerCommand@@WFA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CResultsMenuCB@@UEAAKXZ
 */

__int64 __fastcall CRemoveMediaServerCommand::AddRef(__int64 a1)
{
  return CResultsMenuCB::AddRef((CResultsMenuCB *)(a1 - 80));
}
