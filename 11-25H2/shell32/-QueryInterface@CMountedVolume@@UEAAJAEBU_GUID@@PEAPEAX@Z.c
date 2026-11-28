/*
 * XREFs of ?QueryInterface@CMountedVolume@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EE090
 * Callers:
 *     ?QueryInterface@CMountedVolume@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803EE0B0 (-QueryInterface@CMountedVolume@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMountedVolume::QueryInterface(CMountedVolume *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180656DD0, a2, a3);
}
