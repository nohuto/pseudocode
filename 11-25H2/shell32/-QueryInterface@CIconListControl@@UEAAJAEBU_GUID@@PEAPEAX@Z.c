/*
 * XREFs of ?QueryInterface@CIconListControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180116280
 * Callers:
 *     CIconListControl_CreateInstance @ 0x180116010 (CIconListControl_CreateInstance.c)
 *     ?QueryInterface@CIconListControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180415890 (-QueryInterface@CIconListControl@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804158A0 (-QueryInterface@CIconListControl@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804158C0 (-QueryInterface@CIconListControl@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804158D0 (-QueryInterface@CIconListControl@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804158E0 (-QueryInterface@CIconListControl@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804158F0 (-QueryInterface@CIconListControl@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CIconListControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180415900 (-QueryInterface@CIconListControl@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CIconListControl::QueryInterface(CIconListControl *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18061D4D0, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(this, &stru_18061D4F0, riid, ppv);
    if ( result < 0 )
      return QISearch((char *)this + 16, &stru_18061D680, riid, ppv);
  }
  return result;
}
