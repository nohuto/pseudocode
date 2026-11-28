/*
 * XREFs of ?QueryInterface@CMVPEditControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CE040
 * Callers:
 *     ?QueryInterface@CMVPEditControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B730 (-QueryInterface@CMVPEditControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B740 (-QueryInterface@CMVPEditControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B760 (-QueryInterface@CMVPEditControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B770 (-QueryInterface@CMVPEditControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B780 (-QueryInterface@CMVPEditControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B790 (-QueryInterface@CMVPEditControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18041B7A0 (-QueryInterface@CMVPEditControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180160960 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CMVPEditControl::QueryInterface(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1806281D0, a2, a3);
  if ( result < 0 )
    return CPropertyControlBase::QueryInterface(this, a2, a3);
  return result;
}
