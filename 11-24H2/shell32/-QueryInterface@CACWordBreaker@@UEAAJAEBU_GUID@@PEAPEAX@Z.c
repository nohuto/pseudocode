/*
 * XREFs of ?QueryInterface@CACWordBreaker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804B48B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CACWordBreaker::QueryInterface(CACWordBreaker *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CWordMatch::QueryInterface'::`2'::qit, a2, a3);
}
