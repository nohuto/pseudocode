/*
 * XREFs of ?QueryInterface@CComposeCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805C4C50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CComposeCallback::QueryInterface(CComposeCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180644BC0, a2, a3);
}
