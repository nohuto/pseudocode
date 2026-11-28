/*
 * XREFs of ?QueryInterface@CMountedVolume@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E5C70
 * Callers:
 *     ?QueryInterface@CMountedVolume@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803E5C90 (-QueryInterface@CMountedVolume@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMountedVolume::QueryInterface(CMountedVolume *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18063F980, a2, a3);
}
