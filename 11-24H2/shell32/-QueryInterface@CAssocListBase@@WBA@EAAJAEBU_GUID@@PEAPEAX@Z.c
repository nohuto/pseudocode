/*
 * XREFs of ?QueryInterface@CAssocListBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180481BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocListBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocListBase::QueryInterface((CAssocListBase *)(a1 - 16), a2, a3);
}
