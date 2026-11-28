/*
 * XREFs of ?QueryInterface@CEnumIDListBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802ECDA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumIDListBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CEnumIDListBase::QueryInterface((CEnumIDListBase *)(a1 - 16), a2, a3);
}
