/*
 * XREFs of ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?_AddTitleRow@CMetadataExtractorWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2HPEAVDUIXmlParser@DirectUI@@@Z
 *     ?_AddTitleRow@CPreviewTitleAreaWorkItem@@IEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEBG2PEAVDUIXmlParser@DirectUI@@@Z
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z
 *     ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z
 * Callees:
 *     ?SetCurrentValue@CDisplayElement@@QEAAJPEAUIUnknown@@@Z
 *     ?SetCurrentValue@CEditElement@@QEAAJPEAUIUnknown@@@Z
 */

__int64 __fastcall CMetadataElement::SetCurrentValue(IUnknown **this, struct IUnknown *a2)
{
  IUnknown **v4; // rcx
  IUnknown **v6; // rcx

  IUnknown_Set(this + 25, a2);
  v4 = (IUnknown **)this[32];
  if ( v4 )
  {
    CDisplayElement::SetCurrentValue(v4, a2);
  }
  else
  {
    v6 = (IUnknown **)this[31];
    if ( v6 )
    {
      CEditElement::SetCurrentValue(v6, a2);
    }
  }
  return 0LL;
}
