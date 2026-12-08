/*
 * XREFs of ?ParsePinnedAppNode@TaskbarLayoutParser@@AEAAJPEAUIXMLDOMNode@@PEAPEAUITaskbarLayoutItem@@@Z
 * Callers:
 *     ?ParseTaskbarLayoutNode@TaskbarLayoutParser@@AEAAJPEAUIXMLDOMNode@@AEAUParsedTaskbarLayout@@@Z
 * Callees:
 *     ??$As@UITaskbarLayoutItemInternal@@@?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITaskbarLayoutItemInternal@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0_bstr_t@@QEAA@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AllowEnterpriseUnpin@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Free@_bstr_t@@AEAAXXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?GetBoolAttributeValue@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEAUIXMLDOMElement@@AEBV_bstr_t@@PEA_N@Z
 *     ?GetIntAttributeValue@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEAUIXMLDOMElement@@AEBV_bstr_t@@PEAH@Z
 *     ?GetStringAttributeValue@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEAUIXMLDOMElement@@AEBV_bstr_t@@AEAV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TaskbarLayoutItem_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall TaskbarLayoutParser::ParsePinnedAppNode(
        const unsigned __int16 **this,
        struct IXMLDOMNode *a2,
        struct ITaskbarLayoutItem **a3)
{
  const struct _GUID *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  HRESULT (__cdecl *QueryInterface)(IXMLDOMNode *, const IID *const, void **); // rbx
  int v11; // eax
  bool *v12; // r9
  int BoolAttributeValue; // ebx
  const struct std::nothrow_t *v14; // rdx
  __int64 v15; // rdx
  int StringAttributeValue; // ebx
  const struct std::nothrow_t *v17; // rdx
  _QWORD *v18; // rax
  __int64 v19; // r8
  __int64 (__fastcall *v20)(__int64, _QWORD *); // r9
  int v21; // eax
  __int64 v22; // rdx
  int v23; // ebx
  const struct std::nothrow_t *v24; // rdx
  _QWORD *v25; // rax
  __int64 v26; // r8
  __int64 (__fastcall *v27)(__int64, _QWORD *); // r9
  int v28; // ebx
  const struct std::nothrow_t *v29; // rdx
  _QWORD *v30; // rax
  __int64 v31; // r8
  __int64 (__fastcall *v32)(__int64, _QWORD *); // r9
  int v33; // eax
  __int64 v34; // rdx
  int *v35; // r9
  int IntAttributeValue; // ebx
  const struct std::nothrow_t *v37; // rdx
  _BYTE v39[8]; // [rsp+20h] [rbp-60h] BYREF
  IXMLDOMElement v40; // [rsp+28h] [rbp-58h] BYREF
  WindowsInternal::Shell::UnifiedTile::CuratedTileCollections *v41; // [rsp+30h] [rbp-50h] BYREF
  __int64 v42; // [rsp+38h] [rbp-48h] BYREF
  void *v43; // [rsp+40h] [rbp-40h] BYREF
  std::_Ref_count_base *v44[2]; // [rsp+48h] [rbp-38h] BYREF
  std::_Ref_count_base *v45[2]; // [rsp+58h] [rbp-28h] BYREF
  struct IXMLDOMElement v46; // [rsp+68h] [rbp-18h] BYREF
  __int128 v47; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 0LL;
  v43 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  v7 = TaskbarLayoutItem_CreateInstance(v6, &v43);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      209LL,
      (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutparser.cpp",
      (const char *)(unsigned int)v7);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
    return v8;
  }
  v42 = 0LL;
  v9 = Microsoft::WRL::ComPtr<ITaskbarLayoutItem>::As<ITaskbarLayoutItemInternal>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v43,
         &v42);
  v8 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      212LL,
      (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutparser.cpp",
      (const char *)(unsigned int)v9);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
    goto LABEL_29;
  }
  v41 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  v11 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, GUID *, WindowsInternal::Shell::UnifiedTile::CuratedTileCollections **))QueryInterface)(
          a2,
          &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
          &v41);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      215LL,
      (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutparser.cpp",
      (const char *)(unsigned int)v11);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
    goto LABEL_28;
  }
  v39[0] = 0;
  _bstr_t::_bstr_t((_bstr_t *)&v40, this[6]);
  BoolAttributeValue = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetBoolAttributeValue(
                         v41,
                         &v40,
                         (const struct _bstr_t *)v39,
                         v12);
  _bstr_t::_Free((_bstr_t *)&v40, v14);
  if ( BoolAttributeValue >= 0 )
  {
    LOBYTE(v15) = v39[0];
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v42 + 104LL))(v42, v15);
  }
  *(_OWORD *)v44 = 0LL;
  *(_OWORD *)v45 = 0LL;
  v47 = 0LL;
  _bstr_t::_bstr_t((_bstr_t *)&v40, this[2]);
  StringAttributeValue = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetStringAttributeValue(
                           (__int64)v41,
                           (__int64 **)&v40,
                           v44);
  _bstr_t::_Free((_bstr_t *)&v40, v17);
  if ( StringAttributeValue < 0 )
  {
    _bstr_t::_bstr_t((_bstr_t *)&v40, this[3]);
    v23 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetStringAttributeValue(
            (__int64)v41,
            (__int64 **)&v40,
            v44);
    _bstr_t::_Free((_bstr_t *)&v40, v24);
    if ( v23 < 0 )
    {
      _bstr_t::_bstr_t((_bstr_t *)&v40, this[4]);
      v28 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetStringAttributeValue(
              (__int64)v41,
              (__int64 **)&v40,
              v45);
      _bstr_t::_Free((_bstr_t *)&v40, v29);
      if ( v28 < 0 )
      {
        if ( v45[1] )
        {
          std::_Ref_count_base::_Decref(v45[1]);
        }
        if ( v44[1] )
        {
          std::_Ref_count_base::_Decref(v44[1]);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        return 2147500037LL;
      }
      v30 = std::wstring::c_str((_QWORD *)v45[0]);
      v33 = v32(v31, v30);
      v8 = v33;
      if ( v33 < 0 )
      {
        v34 = 251LL;
        goto LABEL_23;
      }
    }
    else
    {
      v25 = std::wstring::c_str((_QWORD *)v44[0]);
      v21 = v27(v26, v25);
      v8 = v21;
      if ( v21 < 0 )
      {
        v22 = 247LL;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v18 = std::wstring::c_str((_QWORD *)v44[0]);
    v21 = v20(v19, v18);
    v8 = v21;
    if ( v21 < 0 )
    {
      v22 = 243LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutparser.cpp",
        (const char *)(unsigned int)v21);
LABEL_25:
      if ( v44[1] )
      {
        std::_Ref_count_base::_Decref(v44[1]);
      }
      goto LABEL_27;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl) )
  {
    LODWORD(v40.lpVtbl) = -1;
    _bstr_t::_bstr_t((_bstr_t *)&v46, this[7]);
    IntAttributeValue = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetIntAttributeValue(
                          v41,
                          &v46,
                          (const struct _bstr_t *)&v40,
                          v35);
    _bstr_t::_Free((_bstr_t *)&v46, v37);
    if ( IntAttributeValue >= 0 )
    {
      v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v42 + 120LL))(v42, LODWORD(v40.lpVtbl));
      v8 = v33;
      if ( v33 < 0 )
      {
        v34 = 263LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v34,
          (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutparser.cpp",
          (const char *)(unsigned int)v33);
        if ( v45[1] )
        {
          std::_Ref_count_base::_Decref(v45[1]);
        }
        goto LABEL_25;
      }
    }
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v43);
  *a3 = (struct ITaskbarLayoutItem *)v43;
  if ( v45[1] )
  {
    std::_Ref_count_base::_Decref(v45[1]);
  }
  if ( v44[1] )
  {
    std::_Ref_count_base::_Decref(v44[1]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v42);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
  return 0LL;
}
