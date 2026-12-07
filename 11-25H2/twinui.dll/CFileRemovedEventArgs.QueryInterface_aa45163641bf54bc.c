/*
 * XREFs of ?QueryInterface@CFileRemovedEventArgs@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CFileRemovedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CFileRemovedEventArgs::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CFileRemovedEventArgs::QueryInterface((CFileRemovedEventArgs *)(a1 - 8), a2, a3);
}
