/*
 * XREFs of ?QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A9530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPlayCommandState::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSyncCommandState::QueryInterface((CSyncCommandState *)(a1 - 16), a2, a3);
}
