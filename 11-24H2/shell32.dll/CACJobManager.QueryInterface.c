/*
 * XREFs of ?QueryInterface@CACJobManager@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACJobManager::QueryInterface(CACJobManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180689700, a2, a3);
}
