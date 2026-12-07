/*
 * XREFs of ?QueryInterface@CPreviewHost@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CPreviewHost@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CPreviewHost::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CPreviewHost::QueryInterface((CPreviewHost *)(a1 - 8), a2, a3);
}
