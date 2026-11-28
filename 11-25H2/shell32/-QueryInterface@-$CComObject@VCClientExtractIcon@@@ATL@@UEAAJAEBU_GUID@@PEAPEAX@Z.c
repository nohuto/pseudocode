/*
 * XREFs of ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180410D00
 * Callers:
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180410D20 (-QueryInterface@-$CComObject@VCClientExtractIcon@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180410D30 (-QueryInterface@-$CComObject@VCClientExtractIcon@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180410D40 (-QueryInterface@-$CComObject@VCClientExtractIcon@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180410D50 (-QueryInterface@-$CComObject@VCClientExtractIcon@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180410D60 (-QueryInterface@-$CComObject@VCClientExtractIcon@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180410D70 (-QueryInterface@-$CComObject@VCClientExtractIcon@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180410D80 (-QueryInterface@-$CComObject@VCClientExtractIcon@@@ATL@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall ATL::CComObject<CClientExtractIcon>::QueryInterface(char *a1, const struct _GUID *a2, void **a3)
{
  return ATL::AtlInternalQueryInterface(
           a1,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CClientExtractIcon::_GetEntries'::`2'::_entries,
           a2,
           a3);
}
