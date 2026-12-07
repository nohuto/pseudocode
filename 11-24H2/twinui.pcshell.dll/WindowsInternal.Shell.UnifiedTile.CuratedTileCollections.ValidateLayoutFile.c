/*
 * XREFs of ?ValidateLayoutFile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJV?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@PEAUIXMLDOMDocument@@@Z
 * Callers:
 *     ?ValidateDefaultLayoutXML@PWSLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     ?ValidateDefaultLayoutXML@TaskbarLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     ?ValidateLayoutModificationXML@PWSLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 *     ?ValidateLayoutModificationXML@TaskbarLayoutPolicyManager@@AEAAJPEAUIXMLDOMDocument2@@@Z
 * Callees:
 *     ??0?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$vector@URect@Foundation@Windows@winrt@@V?$allocator@URect@Foundation@Windows@winrt@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_com_issue_error@@YAXJ@Z
 *     ?_Free@_bstr_t@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LoadSchema@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJV?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@PEAPEAUIXMLDOMSchemaCollection@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0z_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::ValidateLayoutFile(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  __int64 *v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int16 *v7; // rcx
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, VARIANTARG *); // rdi
  HRESULT v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  int v17; // eax
  const struct std::nothrow_t *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned __int16 *v21; // rcx
  __int64 v23; // rbx
  void (__fastcall *v24)(__int64, const wchar_t **); // r14
  const wchar_t **v25; // rax
  const wchar_t **v26; // rdi
  const struct std::nothrow_t *v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-50h] BYREF
  const wchar_t **v30; // [rsp+28h] [rbp-48h] BYREF
  VARIANTARG pvarg; // [rsp+30h] [rbp-40h] BYREF
  VARIANTARG v32; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  unsigned __int16 *v34; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v35; // [rsp+B8h] [rbp+48h] BYREF

  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  v4 = (__int64 *)std::vector<std::pair<unsigned short const *,unsigned short const *>>::vector<std::pair<unsigned short const *,unsigned short const *>>(
                    (void **)&v32,
                    a1);
  v5 = WindowsInternal::Shell::UnifiedTile::CuratedTileCollections::LoadSchema(v4, &v34);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      58LL,
      (__int64)"shellcommon\\shell\\tiles\\curatedtilecollections\\collectioninitialization\\helpers\\layoutxmlvalidationhelper.cpp",
      (const char *)(unsigned int)v5);
    v7 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v7 + 16LL))(v7);
    }
    goto LABEL_22;
  }
  v35 = 0LL;
  v8 = **a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v9 = v8(a2, &GUID_2933bf95_7b36_11d2_b20e_00c04f983e60, &v35);
  v6 = v9;
  if ( v9 < 0 )
  {
    v10 = (unsigned int)v9;
    v11 = 62LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shellcommon\\shell\\tiles\\curatedtilecollections\\collectioninitialization\\helpers\\layoutxmlvalidationhelper.cpp",
      (const char *)v10);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    goto LABEL_22;
  }
  v12 = v35;
  v13 = *(__int64 (__fastcall **)(__int64, VARIANTARG *))(*(_QWORD *)v35 + 624LL);
  pvarg.vt = 9;
  pvarg.llVal = (LONGLONG)v34;
  if ( v34 )
  {
    (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v34 + 8LL))(v34);
  }
  v32 = pvarg;
  v6 = v13(v12, &v32);
  v14 = VariantClear(&pvarg);
  if ( v14 < 0 )
  {
    _com_issue_error((char *)(unsigned int)v14);
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    v10 = v6;
    v11 = 63LL;
    goto LABEL_7;
  }
  v29 = 0LL;
  v15 = v35;
  v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 632LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  v17 = v16(v15, &v29);
  v6 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      66LL,
      (__int64)"shellcommon\\shell\\tiles\\curatedtilecollections\\collectioninitialization\\helpers\\layoutxmlvalidationhelper.cpp",
      (const char *)(unsigned int)v17);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      75LL,
      (__int64)"shellcommon\\shell\\tiles\\curatedtilecollections\\collectioninitialization\\helpers\\layoutxmlvalidationhelper.cpp",
      (const char *)v6);
LABEL_16:
    v19 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v20 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v21 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    goto LABEL_22;
  }
  if ( v17 != 1 )
  {
    goto LABEL_16;
  }
  v30 = 0LL;
  v23 = v29;
  v24 = *(void (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v29 + 72LL);
  _bstr_t::_Free((_bstr_t *)&v30, v18);
  v25 = (const wchar_t **)operator new(24LL);
  v26 = v25;
  v30 = v25;
  if ( v25 )
  {
    v25[1] = 0LL;
    *((_DWORD *)v25 + 4) = 1;
    *v25 = 0LL;
  }
  else
  {
    v26 = 0LL;
  }
  v30 = v26;
  if ( !v26 )
  {
    _com_issue_error((char *)0x8007000ELL);
  }
  v24(v23, v26);
  if ( (Microsoft_Windows_ShellCommon_StartLayoutPopulationEnableBits & 4) != 0 )
  {
    McTemplateU0z_EventWriteTransfer(v28, (__int64)v27, *v26);
  }
  _bstr_t::_Free((_bstr_t *)&v30, v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
  v6 = -2147023431;
LABEL_22:
  std::vector<winrt::Windows::Foundation::Rect>::~vector<winrt::Windows::Foundation::Rect>(a1);
  return v6;
}
