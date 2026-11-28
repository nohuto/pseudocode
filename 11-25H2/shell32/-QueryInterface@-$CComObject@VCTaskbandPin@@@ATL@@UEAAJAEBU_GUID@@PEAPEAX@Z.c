/*
 * XREFs of ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801317A0
 * Callers:
 *     ?CreateInstance@?$CComCreator@V?$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x180131654 (-CreateInstance@-$CComCreator@V-$CComObject@VCTaskbandPin@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040EF20 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040EF30 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040EF40 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040EF50 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040EF60 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040EF70 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040EF80 (-QueryInterface@-$CComObject@VCTaskbandPin@@@ATL@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ATL::CComObject<CTaskbandPin>::QueryInterface(void *a1, const struct _GUID *a2, void **a3)
{
  return ATL::AtlInternalQueryInterface(
           a1,
           (const struct ATL::_ATL_INTMAP_ENTRY *)&`CTaskbandPin::_GetEntries'::`2'::_entries,
           a2,
           a3);
}
