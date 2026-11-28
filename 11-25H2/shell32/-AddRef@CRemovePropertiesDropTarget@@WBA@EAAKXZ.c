/*
 * XREFs of ?AddRef@CRemovePropertiesDropTarget@@WBA@EAAKXZ @ 0x18024BB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRemovePropertiesDropTarget::AddRef(__int64 a1)
{
  return CResultsMenuCB::AddRef((CResultsMenuCB *)(a1 - 16));
}
