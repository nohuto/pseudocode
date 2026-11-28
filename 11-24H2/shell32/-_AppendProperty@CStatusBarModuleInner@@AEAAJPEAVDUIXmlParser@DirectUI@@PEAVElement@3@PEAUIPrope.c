/*
 * XREFs of ?_AppendProperty@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180014D88
 * Callers:
 *     ?_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@Z @ 0x180014B74 (-_PopulateProperties@CStatusBarModuleInner@@AEAAXAEBU_tagpropertykey@@PEAUIPropertyStoreCache@@@.c)
 * Callees:
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x1800150E4 (-_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVEleme.c)
 *     ?_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18001588C (-_IsButtonProperty@CStatusBarModuleInner@@AEAAHPEAUIPropertyStoreCache@@PEAUIPropertyDescription.c)
 *     ?_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyDescription@@PEAUIPropertyValue@@@Z @ 0x180015D48 (-_AppendPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUI.c)
 *     ??0CPropertyValue@@QEAA@XZ @ 0x180016750 (--0CPropertyValue@@QEAA@XZ.c)
 *     ?Release@CPropertyValue@@UEAAKXZ @ 0x180016790 (-Release@CPropertyValue@@UEAAKXZ.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x180016970 (-Release@CMultipleValues@@UEAAKXZ.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180017CE0 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x180375BE0 (-_AppendButtonField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CStatusBarModuleInner::_AppendProperty(
        CStatusBarModuleInner *this,
        struct DirectUI::DUIXmlParser *a2,
        struct DirectUI::Element *a3,
        struct IPropertyStoreCache *a4,
        struct IPropertyDescription *a5)
{
  int v9; // ebx
  char *v10; // rcx
  char *v11; // rax
  struct IUnknown *v12; // rcx
  HRESULT inited; // ebx
  CPropertyValue *v16; // rax
  CPropertyValue *v17; // rax
  PROPERTYKEY *v18; // rdi
  char *v19; // rdi
  struct IUnknown *v20; // [rsp+30h] [rbp-51h] BYREF
  int v21; // [rsp+38h] [rbp-49h] BYREF
  void *ppv[2]; // [rsp+40h] [rbp-41h] BYREF
  int v23; // [rsp+50h] [rbp-31h] BYREF
  PROPERTYKEY propkey; // [rsp+58h] [rbp-29h] BYREF
  PROPVARIANT pvarSrc; // [rsp+70h] [rbp-11h] BYREF

  v9 = 0;
  v20 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IPropertyDescription *, GUID *, struct IUnknown **))a5->lpVtbl->QueryInterface)(
         a5,
         &GUID_d1b46fc1_89ed_4e23_a8c5_31cb35cd5001,
         &v20) >= 0 )
  {
    *(_OWORD *)ppv = 0LL;
    if ( ((int (__fastcall *)(struct IUnknown *, _QWORD, void **))v20->lpVtbl[1].QueryInterface)(v20, 0LL, ppv) >= 0 )
    {
      v10 = (char *)ppv[0] - *(_QWORD *)&GUID_NULL.Data1;
      if ( ppv[0] == *(void **)&GUID_NULL.Data1 )
        v10 = (char *)ppv[1] - *(_QWORD *)GUID_NULL.Data4;
      if ( v10 )
      {
        v11 = (char *)ppv[0] - *(_QWORD *)&CLSID_DocPropStaticControl.Data1;
        if ( ppv[0] == *(void **)&CLSID_DocPropStaticControl.Data1 )
          v11 = (char *)ppv[1] - *(_QWORD *)CLSID_DocPropStaticControl.Data4;
        if ( v11 )
          v9 = 1;
      }
    }
  }
  v12 = v20;
  if ( v20 )
    ((void (__fastcall *)(struct IUnknown *))v20->lpVtbl->Release)(v20);
  if ( v9 )
  {
    memset(&propkey, 0, sizeof(propkey));
    inited = ((__int64 (__fastcall *)(struct IPropertyDescription *, PROPERTYKEY *))a5->lpVtbl->GetPropertyKey)(
               a5,
               &propkey);
    if ( inited < 0 )
      return (unsigned int)inited;
    memset(&pvarSrc, 0, sizeof(pvarSrc));
    v23 = 0;
    inited = ((__int64 (__fastcall *)(struct IPropertyStoreCache *, PROPERTYKEY *, PROPVARIANT *, int *))a4->lpVtbl->GetValueAndState)(
               a4,
               &propkey,
               &pvarSrc,
               &v23);
    if ( inited < 0 )
    {
LABEL_31:
      PropVariantClear(&pvarSrc);
      return (unsigned int)inited;
    }
    v20 = 0LL;
    v21 = 0;
    ppv[0] = 0LL;
    if ( PSGetPropertyDescription(&propkey, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, ppv) >= 0 )
    {
      (*(void (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppv[0] + 64LL))(ppv[0], 1LL, &v21);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
    }
    v20 = 0LL;
    if ( (v21 & 1) != 0 )
    {
      v19 = (char *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v19 )
      {
        *(_QWORD *)v19 = &CMultipleValues::`vftable';
        *((_DWORD *)v19 + 2) = 1;
        *(PROPERTYKEY *)(v19 + 12) = PKEY_Null;
        *((_QWORD *)v19 + 7) = 0LL;
        v19[64] = 0;
        *((_WORD *)v19 + 16) = 0;
        inited = CMultipleValues::InitValue((CMultipleValues *)v19, &pvarSrc);
        if ( inited >= 0 )
        {
          *(PROPERTYKEY *)(v19 + 12) = propkey;
          inited = QISearch(
                     v19,
                     &`CMultipleValues::QueryInterface'::`2'::qit,
                     &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                     (void **)&v20);
        }
        CMultipleValues::Release((CMultipleValues *)v19);
        goto LABEL_27;
      }
    }
    else
    {
      v16 = (CPropertyValue *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v16 )
      {
        v17 = CPropertyValue::CPropertyValue(v16);
        v18 = (PROPERTYKEY *)v17;
        if ( v17 )
        {
          inited = PropVariantCopy((PROPVARIANT *)((char *)v17 + 16), &pvarSrc);
          if ( inited >= 0 )
          {
            v18[2] = propkey;
            inited = QISearch(
                       v18,
                       &`CPropertyValue::QueryInterface'::`2'::qit,
                       &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                       (void **)&v20);
          }
          CPropertyValue::Release((CPropertyValue *)v18);
          goto LABEL_27;
        }
      }
    }
    inited = -2147024882;
LABEL_27:
    if ( inited >= 0 )
      inited = CStatusBarModuleInner::_AppendPropertyField(this, a2, a3, a5, v20);
    if ( v20 )
      ((void (__fastcall *)(struct IUnknown *))v20->lpVtbl->Release)(v20);
    goto LABEL_31;
  }
  if ( (unsigned int)CStatusBarModuleInner::_IsButtonProperty((CStatusBarModuleInner *)v12, a4, a5) )
    return (unsigned int)CStatusBarModuleInner::_AppendButtonField(this, a2, a3, a4, a5);
  else
    return (unsigned int)CStatusBarModuleInner::_AppendStaticTextPropertyField(this, a2, a3, a4, a5);
}
