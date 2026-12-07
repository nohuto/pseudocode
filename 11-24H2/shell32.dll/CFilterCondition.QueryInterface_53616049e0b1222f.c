/*
 * XREFs of ?QueryInterface@CFilterCondition@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFilterCondition@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFilterCondition::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFilterCondition::QueryInterface((CFilterCondition *)(a1 - 8), a2, a3);
}
