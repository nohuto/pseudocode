/*
 * XREFs of ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x180015E2C
 * Callers:
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z @ 0x18001433C (-s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@.c)
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z @ 0x180015D48 (-_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUI.c)
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z @ 0x180350FEC (-_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPE.c)
 *     ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x180352D80 (-_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z @ 0x18035447C (-_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAV.c)
 * Callees:
 *     ?SetCurrentValue@CEditElement@@QEAAJPEAUIUnknown@@@Z @ 0x1801E4D38 (-SetCurrentValue@CEditElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?SetCurrentValue@CDisplayElement@@QEAAJPEAUIUnknown@@@Z @ 0x1802285B0 (-SetCurrentValue@CDisplayElement@@QEAAJPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CMetadataElement::SetCurrentValue(IUnknown **this, struct IUnknown *a2)
{
  CDisplayElement *v4; // rcx
  CEditElement *v6; // rcx

  IUnknown_Set(this + 25, a2);
  v4 = (CDisplayElement *)this[32];
  if ( v4 )
  {
    CDisplayElement::SetCurrentValue(v4, a2);
  }
  else
  {
    v6 = (CEditElement *)this[31];
    if ( v6 )
      CEditElement::SetCurrentValue(v6, a2);
  }
  return 0LL;
}
