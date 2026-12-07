/*
 * XREFs of ?QueryInterface@CLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CLayoutDefinition@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CLayoutDefinition::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CLayoutDefinition::QueryInterface((CLayoutDefinition *)(a1 - 8), a2, a3);
}
