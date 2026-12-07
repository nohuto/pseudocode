/*
 * XREFs of ?QueryInterface@CShellSearchExt@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CShellSearchExt@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellSearchExt::QueryInterface(CShellSearchExt *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180657DC0, a2, a3);
}
