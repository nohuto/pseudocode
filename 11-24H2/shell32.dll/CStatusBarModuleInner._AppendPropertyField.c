/*
 * XREFs of ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 * Callees:
 *     ??$element_cast@VCMetadataElement@@@@YAPEAVCMetadataElement@@PEAVElement@DirectUI@@@Z
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z
 *     ?InitializeForDisplay@CMetadataElement@@QEAAJPEAUIPropertyDescription@@W4CONTROLTYPE@1@AEBU_GUID@@_N@Z
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z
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
  __int64 Descendent; // rax
  IUnknown **v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // r9
  struct DirectUI::Element *v14; // [rsp+30h] [rbp-18h] BYREF

  v14 = 0LL;
  v7 = CStatusBarModuleInner::_CreateFieldElement(this, a2, L"PropertyField", a4, &v14);
  if ( v7 >= 0 )
  {
    v8 = StrToID((__int64)L"PropertyValue");
    Descendent = DirectUI::Element::FindDescendent((__int64)v14, v8);
    v10 = (IUnknown **)element_cast<CMetadataElement>(Descendent);
    v7 = CMetadataElement::SetCurrentValue(v10, a5);
    if ( v7 < 0 || (v7 = CMetadataElement::InitializeForDisplay((__int64)v10, (IUnknown *)a4, 0, v12, 0), v7 < 0) )
    {
      LOBYTE(v11) = 1;
      DirectUI::Element::Destroy((__int64)v14, v11);
    }
    else
    {
      return (unsigned int)DirectUI::Element::Add((__int64)a3, (__int64)v14);
    }
  }
  return (unsigned int)v7;
}
