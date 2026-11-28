/*
 * XREFs of ?QueryInterface@COpenCommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall COpenCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return COpenCommand::QueryInterface((COpenCommand *)(a1 - 24), a2, a3);
}
