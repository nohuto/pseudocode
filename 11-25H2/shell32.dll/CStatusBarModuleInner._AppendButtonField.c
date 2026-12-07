/*
 * XREFs of ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 * Callers:
 *     ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 * Callees:
 *     ??$element_cast@VCPropertyButton@@@@YAPEAVCPropertyButton@@PEAVElement@DirectUI@@@Z
 *     ?_CreateFieldElement@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEBGPEAUIPropertyDescription@@PEAPEAVElement@3@@Z
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 */

__int64 __fastcall CStatusBarModuleInner::_AppendButtonField(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  int v7; // ebx
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  LPVOID *v10; // rax
  __int64 v11; // rdx
  struct DirectUI::Element *v13; // [rsp+30h] [rbp-18h] BYREF

  v13 = 0LL;
  v7 = CStatusBarModuleInner::_CreateFieldElement(this, a2, L"ButtonField", a5, &v13);
  if ( v7 >= 0 )
  {
    v8 = StrToID((__int64)L"PropertyButton");
    Descendent = DirectUI::Element::FindDescendent((__int64)v13, v8);
    v10 = (LPVOID *)element_cast<CPropertyButton>(Descendent);
    v7 = CPropertyButton::Init(v10, a4, (struct IUnknown *)a5);
    if ( v7 < 0 )
    {
      LOBYTE(v11) = 1;
      DirectUI::Element::Destroy((__int64)v13, v11);
    }
    else
    {
      return (unsigned int)DirectUI::Element::Add((__int64)a3, (__int64)v13);
    }
  }
  return (unsigned int)v7;
}
