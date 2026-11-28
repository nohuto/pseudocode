/*
 * XREFs of ?QueryInterface@CShellUrl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180444E40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellUrl::QueryInterface(CShellUrl *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180640A80, a2, a3);
}
