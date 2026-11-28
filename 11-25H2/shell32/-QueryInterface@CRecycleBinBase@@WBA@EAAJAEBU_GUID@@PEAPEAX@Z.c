/*
 * XREFs of ?QueryInterface@CRecycleBinBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180498CF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CRecycleBinBase::QueryInterface((CRecycleBinBase *)(a1 - 16), a2, a3);
}
