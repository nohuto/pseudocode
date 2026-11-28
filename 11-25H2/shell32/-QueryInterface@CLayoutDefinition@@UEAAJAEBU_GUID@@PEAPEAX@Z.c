/*
 * XREFs of ?QueryInterface@CLayoutDefinition@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E950
 * Callers:
 *     ?QueryInterface@CLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042E970 (-QueryInterface@CLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutDefinition::QueryInterface(CLayoutDefinition *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180657AF0, a2, a3);
}
