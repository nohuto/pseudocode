/*
 * XREFs of ?QueryInterface@CMergedCategorizer@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CMergedCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMergedCategorizer::QueryInterface(CMergedCategorizer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180656EF8, a2, a3);
}
