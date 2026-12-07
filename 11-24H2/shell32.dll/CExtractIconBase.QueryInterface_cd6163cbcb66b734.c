/*
 * XREFs of ?QueryInterface@CExtractIconBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CExtractIconBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     SHCreateDrvExtIcon
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIconBase::QueryInterface(CExtractIconBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CExtractIconBase::QueryInterface'::`2'::qit, a2, a3);
}
