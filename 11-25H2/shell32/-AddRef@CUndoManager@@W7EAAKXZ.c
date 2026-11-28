/*
 * XREFs of ?AddRef@CUndoManager@@W7EAAKXZ @ 0x180309610
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUndoManager::AddRef(__int64 a1)
{
  return CPropertyControlBase::AddRef((CPropertyControlBase *)(a1 - 8));
}
