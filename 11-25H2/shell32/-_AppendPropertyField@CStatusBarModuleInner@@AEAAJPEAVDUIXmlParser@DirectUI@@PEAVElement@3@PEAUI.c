/*
 * XREFs of ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z @ 0x1800F244C
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1800F148C (-_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPrope.c)
 * Callees:
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z @ 0x1800F0D10 (-InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID.c)
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z @ 0x1800F1A84 (-_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDes.c)
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x1800F2530 (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z @ 0x1800F2594 (--$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::_AppendPropertyField(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyDescription *a4,
        struct IUnknown *a5)
{
  int v7; // ebx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  CMetadataElement *v10; // rsi
  __int64 v11; // r9
  struct DirectUI::Element *v13; // [rsp+30h] [rbp-18h] BYREF

  v13 = 0LL;
  v7 = CStatusBarModuleInner::_CreateFieldElement(this, a2, L"PropertyField", a4, &v13);
  if ( v7 >= 0 )
  {
    v8 = StrToID(L"PropertyValue");
    Descendent = DirectUI::Element::FindDescendent(v13, v8);
    v10 = (CMetadataElement *)element_cast<CMetadataElement>(Descendent);
    v7 = CMetadataElement::SetCurrentValue(v10, a5);
    if ( v7 < 0 || (v7 = CMetadataElement::InitializeForDisplay((__int64)v10, (IUnknown *)a4, 0, v11, 0), v7 < 0) )
      DirectUI::Element::Destroy(v13, 1);
    else
      return (unsigned int)DirectUI::Element::Add(a3, v13);
  }
  return (unsigned int)v7;
}
