/*
 * XREFs of ?QueryInterface@CBitBucketPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EA710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucketPropertyStore::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCDBurnFolderPropertyStore::QueryInterface((CCDBurnFolderPropertyStore *)(a1 - 8), a2, a3);
}
