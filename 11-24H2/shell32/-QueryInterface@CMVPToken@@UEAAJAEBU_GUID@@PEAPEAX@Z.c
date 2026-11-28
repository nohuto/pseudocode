/*
 * XREFs of ?QueryInterface@CMVPToken@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180413350
 * Callers:
 *     ?QueryInterface@CMVPToken@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180413370 (-QueryInterface@CMVPToken@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180413380 (-QueryInterface@CMVPToken@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180413390 (-QueryInterface@CMVPToken@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804133A0 (-QueryInterface@CMVPToken@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPToken@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804133B0 (-QueryInterface@CMVPToken@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CMVPToken::QueryInterface(CMVPToken *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806401F0, a2, a3);
}
