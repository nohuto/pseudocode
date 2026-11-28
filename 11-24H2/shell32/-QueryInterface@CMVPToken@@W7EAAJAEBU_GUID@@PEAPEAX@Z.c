/*
 * XREFs of ?QueryInterface@CMVPToken@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180413370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPToken::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMVPToken::QueryInterface((CMVPToken *)(a1 - 8), a2, a3);
}
