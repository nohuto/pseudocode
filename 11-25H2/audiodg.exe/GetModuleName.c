/*
 * XREFs of ?GetModuleName@@YAXAEBU_GUID@@PEAUIComCatalog@@PEAUIPropertyStore@@PEAPEAG3@Z
 * Callers:
 *     ?GetModuleInfo@@YAXPEBGW4APO_TYPE@@AEBU_GUID@@PEAUIComCatalog@@PEAPEAG44PEA_NPEAUIPropertyStore@@@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Traits_find_last_of@U?$char_traits@G@std@@$00@std@@YA_KQEBG_K101@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
void __fastcall GetModuleName(
        const struct _GUID *a1,
        struct IComCatalog *a2,
        struct IPropertyStore *a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  __int64 v8; // rax
  const char *v9; // r9
  unsigned __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r9
  __int128 *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  HRESULT v18; // eax
  __int64 v19; // r8
  const char *v20; // r9
  char *v21; // rdx
  unsigned __int16 *v22; // rax
  unsigned __int16 *v23; // [rsp+30h] [rbp-D8h] BYREF
  CO_DEVICE_CATALOG_COOKIE cookie; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+40h] [rbp-C8h] BYREF
  _WORD *v26; // [rsp+48h] [rbp-C0h] BYREF
  PROPVARIANT pvar; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v28; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+78h] [rbp-90h]
  unsigned __int64 v30; // [rsp+80h] [rbp-88h]
  __int128 v31; // [rsp+88h] [rbp-80h] BYREF
  int v32; // [rsp+98h] [rbp-70h]
  void *v33; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v34; // [rsp+B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  try
  {
    v28 = 0uLL;
    v31 = (__int128)*a1;
    v32 = 100;
    cookie = 0LL;
    memset(&pvar, 0, sizeof(pvar));
    if ( ((int (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a3->lpVtbl->GetValue)(a3, &v31, &pvar) >= 0
      && pvar.vt == 31 )
    {
      cookie = 0LL;
      v18 = CoRegisterDeviceCatalog(pvar.bstrVal, &cookie);
      if ( v18 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          49LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
          (const char *)(unsigned int)v18);
      }
      std::wstring::wstring((__int64)&v28, pvar.bstrVal);
      v21 = (char *)&v28;
      if ( v30 > 7 )
      {
        v21 = (char *)v28;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v23,
        v21,
        v19,
        v20);
      v22 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        *a5 = v22;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v23);
      std::wstring::~wstring((__int64)&v28);
    }
    v26 = 0LL;
    v8 = *(_QWORD *)a2;
    v25 = 0LL;
    if ( (*(int (__fastcall **)(struct IComCatalog *, const struct _GUID *, GUID *, __int64 *))(v8 + 24))(
           a2,
           a1,
           &GUID_000001e2_0000_0000_c000_000000000046,
           &v25) >= 0
      && (*(int (__fastcall **)(__int64, __int64, _WORD **))(*(_QWORD *)v25 + 32LL))(v25, 1LL, &v26) >= 0 )
    {
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( v26[v10] );
      std::wstring::_Construct<1,unsigned short const *>((char **)&v28, v26, v10);
      v13 = &v28;
      if ( v30 > 7 )
      {
        v13 = (__int128 *)v28;
      }
      v14 = std::_Traits_find_last_of<std::char_traits<unsigned short>,1>(v13, v29, v11, v12, 2LL);
      v15 = std::wstring::substr(&v28, (__int64)&v33, v14 + 1);
      if ( *(_QWORD *)(v15 + 24) > 7uLL )
      {
        v15 = *(_QWORD *)v15;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v23,
        (char *)v15,
        v16,
        v17);
      if ( v34 > 7 )
      {
        std::_Deallocate<16,0>(v33, 2 * v34 + 2);
      }
      if ( v23 )
      {
        *a4 = v23;
      }
      if ( v30 > 7 )
      {
        std::_Deallocate<16,0>((void *)v28, 2 * v30 + 2);
      }
    }
    if ( v25 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    PropVariantClear(&pvar);
    if ( cookie )
    {
      CoRevokeDeviceCatalog(cookie);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x47,
      (unsigned int)"avcore\\audiocore\\server\\audiodg\\exe\\audiodgtelemetry.cpp",
      v9);
  }
}
