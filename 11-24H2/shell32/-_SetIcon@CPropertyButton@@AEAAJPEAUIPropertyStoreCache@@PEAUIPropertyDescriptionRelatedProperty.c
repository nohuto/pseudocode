/*
 * XREFs of ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x180376070
 * Callers:
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180374904 (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800D449C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     GetPropertyValue @ 0x180149EE8 (GetPropertyValue.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x180154C38 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CPropertyButton::_SetIcon(
        CPropertyButton *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3,
        struct IUnknown *a4)
{
  int PropertyValue; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, PROPVARIANT *, LPWSTR *); // rdi
  int v10; // edi
  unsigned int CachedImageIndexW; // edi
  HICON v12; // rbx
  unsigned __int16 v13; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  HICON v18; // [rsp+30h] [rbp-D0h] BYREF
  struct IUnknown *v19; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR pszIconFile; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvObj; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Dst[264]; // [rsp+70h] [rbp-90h] BYREF

  v19 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyDescriptionRelatedPropertyInfo *, const wchar_t *, GUID *, struct IUnknown **))a3->lpVtbl->GetRelatedProperty)(
         a3,
         L"System.RelatedProperty.Icon",
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v19) < 0 )
    ATL::AtlComPtrAssign(&v19, a4);
  memset(&pvar, 0, sizeof(pvar));
  PropertyValue = GetPropertyValue((__int64 *)a2, (__int64 *)v19, (__int64)&pvar);
  if ( PropertyValue < 0 )
    goto LABEL_14;
  v22 = 0LL;
  PropertyValue = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v19->lpVtbl->QueryInterface)(
                    v19,
                    &GUID_57d2eded_5062_400e_b107_5dae79fe57a6,
                    &v22);
  if ( PropertyValue >= 0 )
  {
    pszIconFile = 0LL;
    v8 = v22;
    v9 = *(__int64 (__fastcall **)(__int64, PROPVARIANT *, LPWSTR *))(*(_QWORD *)v22 + 192LL);
    CoTaskMemFree(0LL);
    PropertyValue = v9(v8, &pvar, &pszIconFile);
    if ( PropertyValue >= 0 )
    {
      v10 = PathParseIconLocationW(pszIconFile);
      if ( ExpandEnvironmentStringsW(pszIconFile, Dst, 0x104u)
        || (PropertyValue = ResultFromKnownLastError(), PropertyValue >= 0) )
      {
        CachedImageIndexW = Shell_GetCachedImageIndexW(Dst, v10, 0);
        ppvObj = 0LL;
        PropertyValue = SHGetImageList(1, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
        if ( PropertyValue >= 0 )
        {
          v18 = 0LL;
          PropertyValue = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, HICON *))(*(_QWORD *)ppvObj + 80LL))(
                            ppvObj,
                            CachedImageIndexW,
                            0LL,
                            &v18);
          if ( PropertyValue >= 0 )
          {
            v12 = v18;
            v13 = StrToID(L"PropertyIcon");
            Descendent = DirectUI::Element::FindDescendent(this, v13);
            PropertyValue = DUI_SetElementIcon(Descendent, v12, 0);
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvObj);
      }
    }
    CoTaskMemFree(pszIconFile);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v22);
  if ( PropertyValue < 0 )
  {
LABEL_14:
    v15 = StrToID(L"PropertyIcon");
    v16 = DirectUI::Element::FindDescendent(this, v15);
    DirectUI::Element::SetLayoutPos(v16, -3);
  }
  PropVariantClear(&pvar);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v19);
  return (unsigned int)PropertyValue;
}
