/*
 * XREFs of ?QueryInterface@CMultipleValues@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMultipleValues::QueryInterface(CMultipleValues *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CMultipleValues::QueryInterface'::`2'::qit, a2, a3);
}
