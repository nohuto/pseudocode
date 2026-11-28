/*
 * XREFs of ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180374904
 * Callers:
 *     ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180375BE0 (-_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPr.c)
 * Callees:
 *     GetPropertyTooltip @ 0x180015B9C (GetPropertyTooltip.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     GetRelatedPropertyValue @ 0x180171758 (GetRelatedPropertyValue.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x180376070 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x180376300 (-_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPropertyButton::Init(LPVOID *this, struct IPropertyStoreCache *a2, struct IPropertyDescription *a3)
{
  int RelatedPropertyValue; // ebx
  struct IPropertyDescriptionRelatedPropertyInfo *v7; // rdi
  struct IPropertyDescriptionRelatedPropertyInfo *v9; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF

  v9 = 0LL;
  RelatedPropertyValue = ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, struct IPropertyDescriptionRelatedPropertyInfo **))a3->lpVtbl->QueryInterface)(
                           a3,
                           &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd,
                           &v9);
  if ( RelatedPropertyValue >= 0 )
  {
    v7 = v9;
    CoTaskMemFree(this[26]);
    RelatedPropertyValue = GetRelatedPropertyValue(
                             (__int64 *)a2,
                             (__int64)v7,
                             (__int64)L"System.RelatedProperty.Verb",
                             this + 26,
                             0LL);
    if ( RelatedPropertyValue >= 0 )
    {
      RelatedPropertyValue = CPropertyButton::_SetText((CPropertyButton *)this, a2, v9, a3);
      if ( RelatedPropertyValue >= 0 )
      {
        CPropertyButton::_SetIcon((CPropertyButton *)this, a2, v9, a3);
        pv = 0LL;
        CoTaskMemFree(0LL);
        if ( (int)GetPropertyTooltip((__int64)a2, a3, (__int16 **)&pv) >= 0 )
          DirectUI::Element::SetAccDesc((DirectUI::Element *)this, (const unsigned __int16 *)pv);
        CoTaskMemFree(pv);
      }
    }
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  return (unsigned int)RelatedPropertyValue;
}
