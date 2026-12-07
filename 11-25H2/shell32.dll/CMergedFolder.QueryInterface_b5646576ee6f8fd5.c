/*
 * XREFs of ?QueryInterface@CMergedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CMergedFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CMergedFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CMergedFolder::QueryInterface((CMergedFolder *)(a1 - 32), a2, a3);
}
