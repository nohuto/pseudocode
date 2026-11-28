/*
 * XREFs of ?QueryInterface@CComposeCallback@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805DB5A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CComposeCallback::QueryInterface(CComposeCallback *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18065C298, a2, a3);
}
