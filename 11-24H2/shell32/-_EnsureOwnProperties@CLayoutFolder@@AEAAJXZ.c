/*
 * XREFs of ?_EnsureOwnProperties@CLayoutFolder@@AEAAJXZ @ 0x18014327C
 * Callers:
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x1800730AC (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     ?CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801AC5C0 (-CreateViewObject@CLayoutFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetClassID@CLayoutFolder@@UEAAJPEAU_GUID@@@Z @ 0x180425590 (-GetClassID@CLayoutFolder@@UEAAJPEAU_GUID@@@Z.c)
 *     ?GetPossibleRedirectTarget@CLayoutFolder@@QEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180425B00 (-GetPossibleRedirectTarget@CLayoutFolder@@QEAAJAEBU_GUID@@PEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ @ 0x180427028 (-_EnsureLayoutStream@CLayoutFolder@@AEAAJXZ.c)
 *     ?_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z @ 0x18042742C (-_GetPropertyStoreForItem@CLayoutFolder@@AEAAJHPEBGPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z @ 0x180072128 (-_ReadLocalOnlyInfo@CLayoutFolder@@AEAAJPEAUIXMLDOMElement@@PEA_NPEAGH@Z.c)
 *     ?_LoadElementFromStream@CLayoutFolder@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMElement@@@Z @ 0x180143958 (-_LoadElementFromStream@CLayoutFolder@@AEAAJPEAUIStream@@PEAPEAUIXMLDOMElement@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLayoutFolder::_EnsureOwnProperties(CLayoutFolder *this)
{
  int ElementFromStream; // ebx
  WCHAR *v3; // r15
  struct IXMLDOMElement **v4; // rsi
  struct IXMLDOMElement *v5; // rsi
  ULONG (__stdcall *AddRef)(IUnknown *); // rbx
  struct IStream *v7; // rdi
  CLayoutFolder *v8; // rcx
  bool v9; // sf
  ULONG (__stdcall *Release)(IStream *); // rbx
  ULONG (__stdcall *v11)(IStream *); // rbx
  ULONG (__stdcall *v12)(IStream *); // rbx
  ULONG (__stdcall *v13)(IStream *); // rbx
  ULONG (__stdcall *v14)(IStream *); // rbx
  ULONG (__stdcall *v15)(IStream *); // rbx
  ULONG (__stdcall *v16)(IStream *); // rbx
  ULONG (__stdcall *v17)(IStream *); // rbx
  ULONG (__stdcall *v18)(IStream *); // rbx
  ULONG (__stdcall *v19)(IStream *); // rbx
  CLayoutFolder *v21; // rcx
  OLECHAR *v22; // [rsp+30h] [rbp-40h]
  OLECHAR *v23; // [rsp+30h] [rbp-40h]
  OLECHAR *v24; // [rsp+30h] [rbp-40h]
  OLECHAR *v25; // [rsp+30h] [rbp-40h]
  OLECHAR *v26; // [rsp+30h] [rbp-40h]
  OLECHAR *v27; // [rsp+30h] [rbp-40h]
  OLECHAR *v28; // [rsp+30h] [rbp-40h]
  OLECHAR *v29; // [rsp+30h] [rbp-40h]
  OLECHAR *v30; // [rsp+30h] [rbp-40h]
  OLECHAR *v31; // [rsp+30h] [rbp-40h]
  struct IStream *v32; // [rsp+38h] [rbp-38h] BYREF
  __int64 v33; // [rsp+40h] [rbp-30h] BYREF
  VARIANT varIn; // [rsp+48h] [rbp-28h] BYREF

  ElementFromStream = 0;
  v3 = (WCHAR *)((char *)this + 1770);
  if ( !*((_WORD *)this + 885) )
  {
    v4 = (struct IXMLDOMElement **)((char *)this + 640);
    if ( *((_QWORD *)this + 80)
      || (v32 = 0LL,
          ElementFromStream = SHCreateStreamOnDllResourceW(
                                (char *)this + 112,
                                *((unsigned __int16 *)this + 316),
                                L"XMLFILE",
                                &v32),
          ElementFromStream >= 0)
      && (ElementFromStream = CLayoutFolder::_LoadElementFromStream(v21, v32, v4),
          ((void (__fastcall *)(struct IStream *))v32->lpVtbl->Release)(v32),
          ElementFromStream >= 0) )
    {
      v33 = 0LL;
      v5 = *v4;
      AddRef = v5->lpVtbl[12].AddRef;
      v7 = (struct IStream *)SysAllocString(L"properties");
      v32 = v7;
      ElementFromStream = ((__int64 (__fastcall *)(struct IXMLDOMElement *, struct IStream *, __int64 *))AddRef)(
                            v5,
                            v7,
                            &v33);
      SysFreeString((BSTR)v7);
      v9 = ElementFromStream < 0;
      if ( !ElementFromStream )
      {
        v32 = 0LL;
        ElementFromStream = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IStream **))v33)(
                              v33,
                              &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
                              &v32);
        if ( ElementFromStream >= 0 )
        {
          memset(&varIn, 0, sizeof(varIn));
          Release = v32->lpVtbl[3].Release;
          v22 = SysAllocString(L"layout");
          LODWORD(Release) = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))Release)(v32, v22, &varIn);
          SysFreeString(v22);
          if ( !(_DWORD)Release )
          {
            *((_DWORD *)this + 178) = VariantToUInt32WithDefault(&varIn, 0);
            VariantClear(&varIn);
          }
          v11 = v32->lpVtbl[3].Release;
          v23 = SysAllocString(L"elementprovider");
          LODWORD(v11) = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v11)(v32, v23, &varIn);
          SysFreeString(v23);
          if ( !(_DWORD)v11 )
          {
            VariantToGUID(&varIn, (GUID *)((char *)this + 680));
            VariantClear(&varIn);
          }
          v12 = v32->lpVtbl[3].Release;
          v24 = SysAllocString(L"initializer");
          LODWORD(v12) = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v12)(v32, v24, &varIn);
          SysFreeString(v24);
          if ( !(_DWORD)v12 )
          {
            VariantToGUID(&varIn, (GUID *)((char *)this + 696));
            VariantClear(&varIn);
          }
          v13 = v32->lpVtbl[3].Release;
          v25 = SysAllocString(L"icon");
          LODWORD(v13) = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v13)(v32, v25, &varIn);
          SysFreeString(v25);
          if ( !(_DWORD)v13 )
          {
            VariantToString(&varIn, (PWSTR)this + 1145, 0x104u);
            VariantClear(&varIn);
          }
          v14 = v32->lpVtbl[3].Release;
          v26 = SysAllocString(L"displayname");
          LODWORD(v14) = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v14)(v32, v26, &varIn);
          SysFreeString(v26);
          if ( !(_DWORD)v14 )
          {
            VariantToString(&varIn, (PWSTR)this + 625, 0x104u);
            SHLoadIndirectString((PCWSTR)this + 625, (PWSTR)this + 625, 0x104u, 0LL);
            VariantClear(&varIn);
          }
          v15 = v32->lpVtbl[3].Release;
          v27 = SysAllocString(L"helptopic");
          LODWORD(v15) = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v15)(v32, v27, &varIn);
          SysFreeString(v27);
          if ( !(_DWORD)v15 )
          {
            VariantToStringAlloc(&varIn, (PWSTR *)this + 352);
            VariantClear(&varIn);
          }
          v16 = v32->lpVtbl[3].Release;
          v28 = SysAllocString(L"navpane");
          LODWORD(v16) = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v16)(v32, v28, &varIn);
          SysFreeString(v28);
          if ( !(_DWORD)v16 )
          {
            VariantToBoolean(&varIn, (BOOL *)this + 712);
            VariantClear(&varIn);
          }
          v17 = v32->lpVtbl[3].Release;
          v29 = SysAllocString(L"canonicalname");
          LODWORD(v17) = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v17)(v32, v29, &varIn);
          SysFreeString(v29);
          if ( !(_DWORD)v17 )
          {
            VariantToString(&varIn, v3, 0x104u);
            VariantClear(&varIn);
          }
          v18 = v32->lpVtbl[3].Release;
          v30 = SysAllocString(L"frameLayoutExtra");
          LODWORD(v18) = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v18)(v32, v30, &varIn);
          SysFreeString(v30);
          if ( !(_DWORD)v18 )
          {
            VariantToStringAlloc(&varIn, (PWSTR *)this + 353);
            VariantClear(&varIn);
          }
          v19 = v32->lpVtbl[3].Release;
          v31 = SysAllocString(L"frameLayoutExtraClsid");
          ElementFromStream = ((__int64 (__fastcall *)(struct IStream *, OLECHAR *, VARIANT *))v19)(v32, v31, &varIn);
          SysFreeString(v31);
          if ( !ElementFromStream )
          {
            VariantToGUID(&varIn, (GUID *)this + 177);
            VariantClear(&varIn);
          }
          ((void (__fastcall *)(struct IStream *))v32->lpVtbl->Release)(v32);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
        v9 = ElementFromStream < 0;
      }
      if ( !v9 )
        return (unsigned int)CLayoutFolder::_ReadLocalOnlyInfo(
                               v8,
                               *((struct IXMLDOMElement **)this + 80),
                               (bool *)this + 728,
                               (unsigned __int16 *)this + 365,
                               0x104u);
    }
  }
  return (unsigned int)ElementFromStream;
}
