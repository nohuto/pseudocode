/*
 * XREFs of ?QueryInterface@CDuiRefThread@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802E0970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDuiRefThread::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CDuiRefThread::QueryInterface((CDuiRefThread *)(a1 - 40), a2, a3);
}
