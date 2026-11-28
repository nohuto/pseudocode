/*
 * XREFs of ?QueryInterface@CFilterCondition@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053E6F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFilterCondition::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFilterCondition::QueryInterface((CFilterCondition *)(a1 - 8), a2, a3);
}
