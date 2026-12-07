/*
 * XREFs of ?QueryInterface@CTravelLog@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CTravelLog@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CTravelLog::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CTravelLog::QueryInterface((CTravelLog *)(a1 - 8), a2, a3);
}
