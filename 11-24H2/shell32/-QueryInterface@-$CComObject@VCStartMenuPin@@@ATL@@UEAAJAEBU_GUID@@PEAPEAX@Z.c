/*
 * XREFs of ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D4F50
 * Callers:
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180405BC0 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180405BD0 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180405BE0 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180405BF0 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180405C00 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180405C10 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCStartMenuPin@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180405C20 (-QueryInterface@-$CComObject@VCStartMenuPin@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall ATL::CComObject<CStartMenuPin>::QueryInterface(char *a1, const struct _GUID *a2, void **a3)
{
  return ATL::AtlInternalQueryInterface(
           a1,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CStartMenuPin::_GetEntries'::`2'::_entries,
           a2,
           a3);
}
