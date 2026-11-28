/*
 * XREFs of ?QueryInterface@LibraryQueryFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180466B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall LibraryQueryFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return LibraryQueryFolder::QueryInterface((LibraryQueryFolder *)(a1 - 32), a2, a3);
}
