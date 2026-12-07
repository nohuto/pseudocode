/*
 * XREFs of ?QueryInterface@CFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFolder::QueryInterface((CFolder *)(a1 - 40), a2, a3);
}
