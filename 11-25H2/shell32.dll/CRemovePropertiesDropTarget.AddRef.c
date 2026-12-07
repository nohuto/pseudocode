/*
 * XREFs of ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CResultsMenuCB@@UEAAKXZ
 */

__int64 __fastcall CRemovePropertiesDropTarget::AddRef(__int64 a1)
{
  return CResultsMenuCB::AddRef((CResultsMenuCB *)(a1 - 16));
}
