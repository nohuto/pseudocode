/*
 * XREFs of ?QueryInterface@CShellUrl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180450E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellUrl::QueryInterface(CShellUrl *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180657ED0, a2, a3);
}
