/*
 * XREFs of ?QueryInterface@CCommonLayoutDefinition@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCommonLayoutDefinition@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCommonLayoutDefinition@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommonLayoutDefinition::QueryInterface(
        CCommonLayoutDefinition *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCommonLayoutDefinition::QueryInterface'::`2'::qit, a2, a3);
}
