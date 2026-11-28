/*
 * XREFs of ?QueryInterface@CSharePointView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804874F0
 * Callers:
 *     ?QueryInterface@CSharePointView@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180487510 (-QueryInterface@CSharePointView@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180487520 (-QueryInterface@CSharePointView@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180487530 (-QueryInterface@CSharePointView@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180487540 (-QueryInterface@CSharePointView@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180487550 (-QueryInterface@CSharePointView@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180487560 (-QueryInterface@CSharePointView@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180487570 (-QueryInterface@CSharePointView@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180487580 (-QueryInterface@CSharePointView@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180487590 (-QueryInterface@CSharePointView@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePointView::QueryInterface(CSharePointView *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180658970, a2, a3);
}
