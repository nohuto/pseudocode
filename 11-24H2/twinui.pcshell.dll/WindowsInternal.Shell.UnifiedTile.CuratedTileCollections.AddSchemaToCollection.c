/*
 * XREFs of ?AddSchemaToCollection@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEBG0PEAUIXMLDOMSchemaCollection@@@Z
 * Callers:
 *     ?LoadSchema@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJV?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@PEAPEAUIXMLDOMSchemaCollection@@@Z
 * Callees:
 *     ??0Data_t@_bstr_t@@QEAA@PEBG@Z
 *     ??2@YAPEAX_K@Z
 *     ?_com_issue_error@@YAXJ@Z
 *     ?_Free@_bstr_t@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::AddSchemaToCollection(
        WindowsInternal::Shell::UnifiedTile::CuratedTileCollections *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IXMLDOMSchemaCollection *a4)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  _bstr_t::Data_t *v10; // rax
  const struct std::nothrow_t *v11; // rdx
  LPVOID v12; // rcx
  LPVOID v13; // rbx
  __int64 (__fastcall *v14)(LPVOID, LONGLONG *); // rdi
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 (__fastcall *v18)(const unsigned __int16 *, _QWORD, __int128 *); // rbx
  _bstr_t::Data_t *v19; // rax
  const struct std::nothrow_t *v20; // rdx
  HRESULT v21; // eax
  const struct std::nothrow_t *v22; // rdx
  const struct std::nothrow_t *v23; // rdx
  LONGLONG v25; // rcx
  LPVOID v26; // rcx
  LPVOID ppv; // [rsp+38h] [rbp-29h] BYREF
  LONGLONG v28; // [rsp+40h] [rbp-21h] BYREF
  _bstr_t::Data_t *v29; // [rsp+48h] [rbp-19h] BYREF
  _bstr_t::Data_t *v30; // [rsp+50h] [rbp-11h] BYREF
  IRecordInfo *pRecInfo; // [rsp+58h] [rbp-9h]
  VARIANTARG pvarg; // [rsp+60h] [rbp-1h] BYREF
  __int128 v33; // [rsp+78h] [rbp+17h]
  __int128 v34; // [rsp+88h] [rbp+27h] BYREF
  IRecordInfo *v35; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  __int16 v37; // [rsp+E0h] [rbp+7Fh] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v7 = CoCreateInstance(
         &GUID_88d96a05_f192_11d4_a65f_0040963251e5,
         0LL,
         1u,
         &GUID_2933bf81_7b36_11d2_b20e_00c04f983e60,
         &ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 25LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shellcommon\\shell\\tiles\\curatedtilecollections\\collectioninitialization\\helpers\\layoutxmlvalidationhelper.cpp",
      (const char *)(unsigned int)v7);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v8;
  }
  v7 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 504LL))(ppv, 0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 26LL;
    goto LABEL_5;
  }
  v30 = (_bstr_t::Data_t *)operator new(24LL);
  v10 = _bstr_t::Data_t::Data_t(v30, a2);
  v29 = v10;
  if ( !v10 )
  {
    _com_issue_error((char *)0x8007000ELL);
  }
  v37 = 0;
  (*(void (__fastcall **)(LPVOID, _QWORD, __int16 *))(*(_QWORD *)ppv + 520LL))(ppv, *(_QWORD *)v10, &v37);
  if ( v37 != -1 )
  {
    v8 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      31LL,
      (__int64)"shellcommon\\shell\\tiles\\curatedtilecollections\\collectioninitialization\\helpers\\layoutxmlvalidationhelper.cpp",
      (const char *)0x80004005LL);
    _bstr_t::_Free((_bstr_t *)&v29, v11);
    v12 = ppv;
    if ( ppv )
    {
      ppv = 0LL;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
    }
    return v8;
  }
  v28 = 0LL;
  v13 = ppv;
  v14 = *(__int64 (__fastcall **)(LPVOID, LONGLONG *))(*(_QWORD *)ppv + 360LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
  v15 = v14(v13, &v28);
  v8 = v15;
  if ( v15 < 0 )
  {
    v16 = (unsigned int)v15;
    v17 = 34LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"shellcommon\\shell\\tiles\\curatedtilecollections\\collectioninitialization\\helpers\\layoutxmlvalidationhelper.cpp",
      (const char *)v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    _bstr_t::_Free((_bstr_t *)&v29, v23);
    goto LABEL_23;
  }
  v18 = *(__int64 (__fastcall **)(const unsigned __int16 *, _QWORD, __int128 *))(*(_QWORD *)a3 + 56LL);
  pvarg.vt = 9;
  pvarg.llVal = v28;
  if ( v28 )
  {
    (*(void (__fastcall **)(LONGLONG))(*(_QWORD *)v28 + 8LL))(v28);
  }
  v33 = *(_OWORD *)&pvarg.vt;
  pRecInfo = pvarg.pRecInfo;
  v30 = (_bstr_t::Data_t *)operator new(24LL);
  v19 = _bstr_t::Data_t::Data_t(v30, (const unsigned __int16 *)this);
  v30 = v19;
  if ( !v19 )
  {
    _com_issue_error((char *)0x8007000ELL);
  }
  v34 = v33;
  v35 = pRecInfo;
  v8 = v18(a3, *(_QWORD *)v19, &v34);
  _bstr_t::_Free((_bstr_t *)&v30, v20);
  v21 = VariantClear(&pvarg);
  if ( v21 < 0 )
  {
    _com_issue_error((char *)(unsigned int)v21);
  }
  if ( (v8 & 0x80000000) != 0 )
  {
    v16 = v8;
    v17 = 35LL;
    goto LABEL_22;
  }
  v25 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(LONGLONG))(*(_QWORD *)v25 + 16LL))(v25);
  }
  _bstr_t::_Free((_bstr_t *)&v29, v22);
  v26 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v26 + 16LL))(v26);
  }
  return 0LL;
}
