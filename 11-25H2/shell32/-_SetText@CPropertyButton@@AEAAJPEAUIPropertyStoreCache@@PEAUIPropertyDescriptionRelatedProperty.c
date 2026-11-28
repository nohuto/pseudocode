/*
 * XREFs of ?_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x18037D9D0
 * Callers:
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18037BFF4 (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800AFC1C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     GetPropertyValue @ 0x1801416D8 (GetPropertyValue.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPropertyButton::_SetText(
        CPropertyButton *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3,
        struct IUnknown *a4)
{
  int PropertyValue; // ebx
  struct IUnknown *v8; // rbx
  ULONG (__stdcall *AddRef)(IUnknown *); // rdi
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  struct IUnknown *v13; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v13 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyDescriptionRelatedPropertyInfo *, const wchar_t *, GUID *, struct IUnknown **))a3->lpVtbl->GetRelatedProperty)(
         a3,
         L"System.RelatedProperty.Text",
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v13) < 0 )
    ATL::AtlComPtrAssign(&v13, a4);
  memset(&pvar, 0, sizeof(pvar));
  PropertyValue = GetPropertyValue((__int64 *)a2, (__int64 *)v13, (__int64)&pvar);
  if ( PropertyValue >= 0 )
  {
    pv = 0LL;
    v8 = v13;
    AddRef = v13->lpVtbl[7].AddRef;
    CoTaskMemFree(0LL);
    PropertyValue = ((__int64 (__fastcall *)(struct IUnknown *, PROPVARIANT *, _QWORD, LPVOID *))AddRef)(
                      v8,
                      &pvar,
                      0LL,
                      &pv);
    if ( PropertyValue >= 0 )
    {
      v10 = StrToID(L"PropertyText");
      Descendent = DirectUI::Element::FindDescendent(this, v10);
      PropertyValue = DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv);
      if ( PropertyValue >= 0 )
        PropertyValue = DirectUI::Element::SetAccName(this, (const unsigned __int16 *)pv);
    }
    CoTaskMemFree(pv);
  }
  PropVariantClear(&pvar);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v13);
  return (unsigned int)PropertyValue;
}
