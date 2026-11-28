/*
 * XREFs of ?QueryInterface@CDynamicStorageEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EFA70
 * Callers:
 *     ?QueryInterface@CDynamicStorageEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EFA90 (-QueryInterface@CDynamicStorageEnum@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDynamicStorageEnum::QueryInterface(CDynamicStorageEnum *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18063FB90, a2, a3);
}
