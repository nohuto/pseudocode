/*
 * XREFs of ?QueryInterface@CFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180562C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolder::QueryInterface((CFolder *)(a1 - 16), a2, a3);
}
