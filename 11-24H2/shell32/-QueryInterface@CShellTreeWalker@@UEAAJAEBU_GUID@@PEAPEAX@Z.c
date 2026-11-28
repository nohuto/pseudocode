/*
 * XREFs of ?QueryInterface@CShellTreeWalker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E57C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellTreeWalker::QueryInterface(CShellTreeWalker *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18063F960, a2, a3);
}
