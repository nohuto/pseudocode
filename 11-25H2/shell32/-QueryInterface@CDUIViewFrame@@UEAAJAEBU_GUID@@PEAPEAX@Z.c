/*
 * XREFs of ?QueryInterface@CDUIViewFrame@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013DC30
 * Callers:
 *     ?QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042C2B0 (-QueryInterface@CDUIViewFrame@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042C2C0 (-QueryInterface@CDUIViewFrame@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042C2D0 (-QueryInterface@CDUIViewFrame@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042C2E0 (-QueryInterface@CDUIViewFrame@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042C2F0 (-QueryInterface@CDUIViewFrame@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042C300 (-QueryInterface@CDUIViewFrame@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042C310 (-QueryInterface@CDUIViewFrame@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042C320 (-QueryInterface@CDUIViewFrame@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDUIViewFrame@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042C330 (-QueryInterface@CDUIViewFrame@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDUIViewFrame::QueryInterface(CDUIViewFrame *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180620520, a2, a3);
}
