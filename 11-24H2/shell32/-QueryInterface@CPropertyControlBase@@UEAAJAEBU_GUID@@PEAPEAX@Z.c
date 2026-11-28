/*
 * XREFs of ?QueryInterface@CPropertyControlBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180167930
 * Callers:
 *     ?QueryInterface@CMVPEditControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D3E10 (-QueryInterface@CMVPEditControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040D330 (-QueryInterface@CHyperlinkPropertyControl@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040D490 (-QueryInterface@CPropertyControlBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040D4A0 (-QueryInterface@CPropertyControlBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040D4B0 (-QueryInterface@CPropertyControlBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040D4C0 (-QueryInterface@CPropertyControlBase@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040D4D0 (-QueryInterface@CPropertyControlBase@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPropertyControlBase@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18040D4E0 (-QueryInterface@CPropertyControlBase@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z @ 0x18040EBC8 (-_subclassProc@CTextPropertyControl@@AEAA_JPEAUHWND__@@I_K_J11@Z.c)
 *     CBooleanPropertyControl_CreateInstance @ 0x1804109B0 (CBooleanPropertyControl_CreateInstance.c)
 *     CDropListControl_CreateInstance @ 0x180410BC0 (CDropListControl_CreateInstance.c)
 *     CMultiLineTextControl_CreateInstance @ 0x180410D10 (CMultiLineTextControl_CreateInstance.c)
 *     CSingleLineTextControl_CreateInstance @ 0x180410D90 (CSingleLineTextControl_CreateInstance.c)
 *     CCalendarControl_CreateInstance @ 0x18041B050 (CCalendarControl_CreateInstance.c)
 *     CStaticPropertyControl_CreateInstance @ 0x18041E850 (CStaticPropertyControl_CreateInstance.c)
 * Callees:
 *     <none>
 */

int __fastcall CPropertyControlBase::QueryInterface(CPropertyControlBase *this, const struct _GUID *a2, void **a3)
{
  int result; // eax

  result = QISearch(this, &stru_1806065D0, a2, a3);
  if ( result < 0 )
    return QISearch((char *)this + 16, &stru_180606760, a2, a3);
  return result;
}
