/*
 * XREFs of ?QueryInterface@LibraryQueryFolder@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@LibraryQueryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall LibraryQueryFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return LibraryQueryFolder::QueryInterface((LibraryQueryFolder *)(a1 - 128), a2, a3);
}
