/*
 * XREFs of ?QueryInterface@CMVPEditControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D3E10
 * Callers:
 *     ?QueryInterface@CMVPEditControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804132B0 (-QueryInterface@CMVPEditControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804132C0 (-QueryInterface@CMVPEditControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804132E0 (-QueryInterface@CMVPEditControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804132F0 (-QueryInterface@CMVPEditControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180413300 (-QueryInterface@CMVPEditControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180413310 (-QueryInterface@CMVPEditControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMVPEditControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180413320 (-QueryInterface@CMVPEditControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167930 (-QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CMVPEditControl::QueryInterface(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180611820, a2, a3);
  if ( result < 0 )
    return CPropertyControlBase::QueryInterface(this, a2, a3);
  return result;
}
