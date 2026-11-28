/*
 * XREFs of ?QueryInterface@CViewGroup@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180475E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CViewGroup::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CViewGroup::QueryInterface((CViewGroup *)(a1 - 8), a2, a3);
}
