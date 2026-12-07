/*
 * XREFs of ?ParsePinnedAppNode@PWSLayoutParser@@AEAAJPEAUIXMLDOMNode@@PEAPEAUIPenWorkspaceLayoutItem@@@Z
 * Callers:
 *     ?ParsePWSLayoutCollectionNode@PWSLayoutParser@@UEAAJAEAV?$ComPtr@UIXMLDOMNode@@@WRL@Microsoft@@AEAV?$CCoSimpleArray@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@@@@@@Z
 * Callees:
 *     ??0_bstr_t@@QEAA@PEBG@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Free@_bstr_t@@AEAAXXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetStringAttributeValue@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEAUIXMLDOMElement@@AEBV_bstr_t@@AEAV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIPenWorkspaceLayoutItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?PWSLayoutItem_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall PWSLayoutParser::ParsePinnedAppNode(
        const unsigned __int16 **this,
        struct IXMLDOMNode *a2,
        struct IPenWorkspaceLayoutItem **a3)
{
  const struct _GUID *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, GUID *, __int64 *); // rdi
  int v11; // eax
  HRESULT (__cdecl *QueryInterface)(IXMLDOMNode *, const IID *const, void **); // rbx
  int v13; // eax
  int StringAttributeValue; // ebx
  const struct std::nothrow_t *v15; // rdx
  __int64 v16; // rdx
  _QWORD *v17; // rax
  __int64 v18; // r8
  __int64 (__fastcall *v19)(__int64, _QWORD *); // r9
  int v20; // eax
  int v21; // ebx
  const struct std::nothrow_t *v22; // rdx
  __int64 v23; // rdx
  _QWORD *v24; // rax
  __int64 v25; // r8
  __int64 (__fastcall *v26)(__int64, _QWORD *); // r9
  int v27; // eax
  void *v29; // [rsp+20h] [rbp-30h] BYREF
  __int64 *v30; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v31[2]; // [rsp+30h] [rbp-20h] BYREF
  std::_Ref_count_base *v32[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 v34; // [rsp+90h] [rbp+40h] BYREF
  __int64 v35; // [rsp+98h] [rbp+48h] BYREF

  *a3 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v29);
  v7 = PWSLayoutItem_CreateInstance(v6, &v29);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      206LL,
      (__int64)"pcshell\\twinui\\penworkspacelayoutpolicy\\pwslayoutparser.cpp",
      (const char *)(unsigned int)v7);
LABEL_18:
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v29);
    return v8;
  }
  v34 = 0LL;
  v9 = v29;
  v10 = **(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v29;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v11 = v10(v9, &GUID_ec14b3b3_3cd8_428a_a455_490250210fd2, &v34);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      209LL,
      (__int64)"pcshell\\twinui\\penworkspacelayoutpolicy\\pwslayoutparser.cpp",
      (const char *)(unsigned int)v11);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    goto LABEL_18;
  }
  v35 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v13 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, GUID *, __int64 *))QueryInterface)(
          a2,
          &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
          &v35);
  v8 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      212LL,
      (__int64)"pcshell\\twinui\\penworkspacelayoutpolicy\\pwslayoutparser.cpp",
      (const char *)(unsigned int)v13);
LABEL_16:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    goto LABEL_17;
  }
  *(_OWORD *)v31 = 0LL;
  *(_OWORD *)v32 = 0LL;
  _bstr_t::_bstr_t((_bstr_t *)&v30, this[2]);
  StringAttributeValue = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetStringAttributeValue(
                           v35,
                           &v30,
                           v31);
  _bstr_t::_Free((_bstr_t *)&v30, v15);
  if ( StringAttributeValue >= 0 )
  {
    v17 = std::wstring::c_str((_QWORD *)v31[0], v16, v34, *(_QWORD *)(*(_QWORD *)v34 + 40LL));
    v20 = v19(v18, v17);
    v8 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        217LL,
        (__int64)"pcshell\\twinui\\penworkspacelayoutpolicy\\pwslayoutparser.cpp",
        (const char *)(unsigned int)v20);
LABEL_14:
      if ( v31[1] )
      {
        std::_Ref_count_base::_Decref(v31[1]);
      }
      goto LABEL_16;
    }
LABEL_19:
    Microsoft::WRL::ComPtr<IPenWorkspaceLayoutItem>::InternalAddRef((__int64 *)&v29);
    *a3 = (struct IPenWorkspaceLayoutItem *)v29;
    if ( v32[1] )
    {
      std::_Ref_count_base::_Decref(v32[1]);
    }
    if ( v31[1] )
    {
      std::_Ref_count_base::_Decref(v31[1]);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
    Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v29);
    return 0LL;
  }
  _bstr_t::_bstr_t((_bstr_t *)&v30, this[3]);
  v21 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetStringAttributeValue(v35, &v30, v32);
  _bstr_t::_Free((_bstr_t *)&v30, v22);
  if ( v21 >= 0 )
  {
    v24 = std::wstring::c_str((_QWORD *)v32[0], v23, v34, *(_QWORD *)(*(_QWORD *)v34 + 48LL));
    v27 = v26(v25, v24);
    v8 = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        221LL,
        (__int64)"pcshell\\twinui\\penworkspacelayoutpolicy\\pwslayoutparser.cpp",
        (const char *)(unsigned int)v27);
      if ( v32[1] )
      {
        std::_Ref_count_base::_Decref(v32[1]);
      }
      goto LABEL_14;
    }
    goto LABEL_19;
  }
  if ( v32[1] )
  {
    std::_Ref_count_base::_Decref(v32[1]);
  }
  if ( v31[1] )
  {
    std::_Ref_count_base::_Decref(v31[1]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v29);
  return 2147500037LL;
}
