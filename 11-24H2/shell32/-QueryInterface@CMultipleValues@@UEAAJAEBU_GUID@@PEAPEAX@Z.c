/*
 * XREFs of ?QueryInterface@CMultipleValues@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003B950
 * Callers:
 *     ?_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18003B4CC (-_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z.c)
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18003B75C (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMultipleValues::QueryInterface(CMultipleValues *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CMultipleValues::QueryInterface'::`2'::qit, a2, a3);
}
