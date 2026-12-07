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
  __int64 v18; // rdx
  _QWORD *v19; // rax
  __int64 v20; // r8
  __int64 (__fastcall *v21)(__int64, _QWORD *); // r9
  int v22; // eax
  __int64 v23; // rdx
  int v24; // ebx
  const struct std::nothrow_t *v25; // rdx
  __int64 v26; // rdx
  _QWORD *v27; // rax
  __int64 v28; // r8
  __int64 (__fastcall *v29)(__int64, _QWORD *); // r9
  int v30; // ebx
  const struct std::nothrow_t *v31; // rdx
  __int64 v32; // rdx
  _QWORD *v33; // rax
  __int64 v34; // r8
  __int64 (__fastcall *v35)(__int64, _QWORD *); // r9
  int v36; // eax
  __int64 v37; // rdx
  int *v38; // r9
  int IntAttributeValue; // ebx
  const struct std::nothrow_t *v40; // rdx
  _BYTE v42[8]; // [rsp+20h] [rbp-60h] BYREF
  IXMLDOMElement v43; // [rsp+28h] [rbp-58h] BYREF
  WindowsInternal::Shell::UnifiedTile::CuratedTileCollections *v44; // [rsp+30h] [rbp-50h] BYREF
  __int64 v45; // [rsp+38h] [rbp-48h] BYREF
  void *v46; // [rsp+40h] [rbp-40h] BYREF
  std::_Ref_count_base *v47[2]; // [rsp+48h] [rbp-38h] BYREF
  std::_Ref_count_base *v48[2]; // [rsp+58h] [rbp-28h] BYREF
  struct IXMLDOMElement v49; // [rsp+68h] [rbp-18h] BYREF
  __int128 v50; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 0LL;
  v46 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
  v7 = TaskbarLayoutItem_CreateInstance(v6, &v46);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      209LL,
      (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutparser.cpp",
      (const char *)(unsigned int)v7);
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
    return v8;
  }
  v45 = 0LL;
  v9 = Microsoft::WRL::ComPtr<ITaskbarLayoutItem>::As<ITaskbarLayoutItemInternal>(
         (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v46,
         &v45);
  v8 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      212LL,
      (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutparser.cpp",
      (const char *)(unsigned int)v9);
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    goto LABEL_29;
  }
  v44 = 0LL;
  QueryInterface = a2->lpVtbl->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  v11 = ((__int64 (__fastcall *)(struct IXMLDOMNode *, GUID *, WindowsInternal::Shell::UnifiedTile::CuratedTileCollections **))QueryInterface)(
          a2,
          &GUID_2933bf86_7b36_11d2_b20e_00c04f983e60,
          &v44);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      215LL,
      (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutparser.cpp",
      (const char *)(unsigned int)v11);
LABEL_27:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    goto LABEL_28;
  }
  v42[0] = 0;
  _bstr_t::_bstr_t((_bstr_t *)&v43, this[6]);
  BoolAttributeValue = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetBoolAttributeValue(
                         v44,
                         &v43,
                         (const struct _bstr_t *)v42,
                         v12);
  _bstr_t::_Free((_bstr_t *)&v43, v14);
  if ( BoolAttributeValue >= 0 )
  {
    LOBYTE(v15) = v42[0];
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v45 + 104LL))(v45, v15);
  }
  *(_OWORD *)v47 = 0LL;
  *(_OWORD *)v48 = 0LL;
  v50 = 0LL;
  _bstr_t::_bstr_t((_bstr_t *)&v43, this[2]);
  StringAttributeValue = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetStringAttributeValue(
                           (__int64)v44,
                           (__int64 **)&v43,
                           v47);
  _bstr_t::_Free((_bstr_t *)&v43, v17);
  if ( StringAttributeValue < 0 )
  {
    _bstr_t::_bstr_t((_bstr_t *)&v43, this[3]);
    v24 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetStringAttributeValue(
            (__int64)v44,
            (__int64 **)&v43,
            v47);
    _bstr_t::_Free((_bstr_t *)&v43, v25);
    if ( v24 < 0 )
    {
      _bstr_t::_bstr_t((_bstr_t *)&v43, this[4]);
      v30 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetStringAttributeValue(
              (__int64)v44,
              (__int64 **)&v43,
              v48);
      _bstr_t::_Free((_bstr_t *)&v43, v31);
      if ( v30 < 0 )
      {
        if ( v48[1] )
        {
          std::_Ref_count_base::_Decref(v48[1]);
        }
        if ( v47[1] )
        {
          std::_Ref_count_base::_Decref(v47[1]);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
        return 2147500037LL;
      }
      v33 = std::wstring::c_str((_QWORD *)v48[0], v32, v45, *(_QWORD *)(*(_QWORD *)v45 + 80LL));
      v36 = v35(v34, v33);
      v8 = v36;
      if ( v36 < 0 )
      {
        v37 = 251LL;
        goto LABEL_23;
      }
    }
    else
    {
      v27 = std::wstring::c_str((_QWORD *)v47[0], v26, v45, *(_QWORD *)(*(_QWORD *)v45 + 96LL));
      v22 = v29(v28, v27);
      v8 = v22;
      if ( v22 < 0 )
      {
        v23 = 247LL;
        goto LABEL_12;
      }
    }
  }
  else
  {
    v19 = std::wstring::c_str((_QWORD *)v47[0], v18, v45, *(_QWORD *)(*(_QWORD *)v45 + 72LL));
    v22 = v21(v20, v19);
    v8 = v22;
    if ( v22 < 0 )
    {
      v23 = 243LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutparser.cpp",
        (const char *)(unsigned int)v22);
LABEL_25:
      if ( v47[1] )
      {
        std::_Ref_count_base::_Decref(v47[1]);
      }
      goto LABEL_27;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AllowEnterpriseUnpin>::GetImpl'::`2'::impl) )
  {
    LODWORD(v43.lpVtbl) = -1;
    _bstr_t::_bstr_t((_bstr_t *)&v49, this[7]);
    IntAttributeValue = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::GetIntAttributeValue(
                          v44,
                          &v49,
                          (const struct _bstr_t *)&v43,
                          v38);
    _bstr_t::_Free((_bstr_t *)&v49, v40);
    if ( IntAttributeValue >= 0 )
    {
      v36 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v45 + 120LL))(v45, LODWORD(v43.lpVtbl));
      v8 = v36;
      if ( v36 < 0 )
      {
        v37 = 263LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v37,
          (__int64)"pcshell\\twinui\\flexibletaskbarlayout\\lib\\taskbarlayoutparser.cpp",
          (const char *)(unsigned int)v36);
        if ( v48[1] )
        {
          std::_Ref_count_base::_Decref(v48[1]);
        }
        goto LABEL_25;
      }
    }
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v46);
  *a3 = (struct ITaskbarLayoutItem *)v46;
  if ( v48[1] )
  {
    std::_Ref_count_base::_Decref(v48[1]);
  }
  if ( v47[1] )
  {
    std::_Ref_count_base::_Decref(v47[1]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
  return 0LL;
}
