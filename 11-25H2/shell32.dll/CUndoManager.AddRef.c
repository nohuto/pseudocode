/*
 * XREFs of ?AddRef@CUndoManager@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CPropertyControlBase@@UEAAKXZ
 */

__int64 __fastcall CUndoManager::AddRef(__int64 a1)
{
  return CPropertyControlBase::AddRef((CPropertyControlBase *)(a1 - 8));
}
