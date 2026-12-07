/*
 * XREFs of ??R_lambda_bfa0a440789d4fcf151a9ec1d138d606_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_755e42acc65805798533f65ddd87faa8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U3@U2@U?$_tlgWrapperByVal@$03@@U2@U3@U2@U2@U3@U3@U2@U4@U2@U3@U2@U4@U4@U4@U4@U4@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@54AEBU?$_tlgWrapperByVal@$03@@4544554645466666AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1PiiSafeShellitemParsingNameProperties@@QEAA@XZ
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=6
void __fastcall _lambda_bfa0a440789d4fcf151a9ec1d138d606_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // r8
  const char *v6; // r9
  const char *v7; // r9
  void *v8; // rbx
  void (__fastcall *v9)(void *, __int64, void **); // rdi
  void **v10; // rax
  struct IShellItem *v11; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  void **v13; // rax
  const char *v14; // r9
  __int64 v15; // rcx
  const struct _tlgProvider_t *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // [rsp+E8h] [rbp-80h] BYREF
  int v21; // [rsp+ECh] [rbp-7Ch] BYREF
  int v22; // [rsp+F0h] [rbp-78h] BYREF
  int v23; // [rsp+F4h] [rbp-74h] BYREF
  int v24; // [rsp+F8h] [rbp-70h] BYREF
  int v25; // [rsp+FCh] [rbp-6Ch] BYREF
  int v26; // [rsp+100h] [rbp-68h] BYREF
  void *v27; // [rsp+108h] [rbp-60h] BYREF
  char v28; // [rsp+110h] [rbp-58h]
  void *v29; // [rsp+118h] [rbp-50h] BYREF
  char v30; // [rsp+120h] [rbp-48h]
  __int64 v31; // [rsp+128h] [rbp-40h] BYREF
  __int64 v32; // [rsp+130h] [rbp-38h] BYREF
  __int64 v33; // [rsp+138h] [rbp-30h] BYREF
  __int64 v34; // [rsp+140h] [rbp-28h] BYREF
  __int64 v35; // [rsp+148h] [rbp-20h] BYREF
  __int64 v36; // [rsp+150h] [rbp-18h] BYREF
  __int64 v37; // [rsp+158h] [rbp-10h] BYREF
  __int64 v38; // [rsp+160h] [rbp-8h] BYREF
  __int64 v39; // [rsp+168h] [rbp+0h] BYREF
  __int64 v40; // [rsp+170h] [rbp+8h] BYREF
  __int64 v41; // [rsp+178h] [rbp+10h] BYREF
  __int64 v42; // [rsp+180h] [rbp+18h] BYREF
  __int64 v43; // [rsp+188h] [rbp+20h] BYREF
  __int64 v44; // [rsp+190h] [rbp+28h] BYREF
  __int64 v45; // [rsp+198h] [rbp+30h] BYREF
  __int64 v46; // [rsp+1A0h] [rbp+38h] BYREF
  struct IShellItem *v47; // [rsp+1A8h] [rbp+40h] BYREF
  void *ppv; // [rsp+1B0h] [rbp+48h] BYREF
  void *v49[10]; // [rsp+1B8h] [rbp+50h] BYREF
  int v50; // [rsp+20Ch] [rbp+A4h]
  void *v51[10]; // [rsp+238h] [rbp+D0h] BYREF
  int v52; // [rsp+28Ch] [rbp+124h]

  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v29, 0LL, a3, a4);
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v27, 0LL, v5, v6);
  ppv = 0LL;
  v47 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v8 = ppv;
      v9 = *(void (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppv + 40LL);
      v30 = 0;
      v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v29);
      v9(v8, 2147647488LL, v10);
    }
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
    if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 8), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v47) >= 0 )
    {
      v11 = v47;
      GetDisplayName = v47->lpVtbl->GetDisplayName;
      v28 = 0;
      v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v27);
      ((void (__fastcall *)(struct IShellItem *, __int64, void **))GetDisplayName)(v11, 2147647488LL, v13);
    }
  }
  PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
    (PiiSafeShellitemParsingNameProperties *)v51,
    (const unsigned __int16 **)&v29,
    (struct IShellItem *)ppv,
    v7);
  PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
    (PiiSafeShellitemParsingNameProperties *)v49,
    (const unsigned __int16 **)&v27,
    v47,
    v14);
  v16 = FileExplorerLogging::Provider(v15);
  v17 = (__int64)v16;
  if ( *(_DWORD *)v16 > 5u && tlgKeywordOn((__int64)v16, 0x400000000000LL) )
  {
    v31 = a1 + 44;
    v20 = *(_DWORD *)(a1 + 40);
    v21 = *(_DWORD *)(a1 + 32);
    v22 = *(_DWORD *)(a1 + 36);
    v23 = *(_DWORD *)(a1 + 28);
    v24 = *(_DWORD *)(a1 + 24);
    v32 = (__int64)v49[4];
    v33 = (__int64)v49[9];
    v34 = (__int64)v49[3];
    v25 = v50;
    v35 = (__int64)v49[2];
    v36 = (__int64)v49[1];
    v37 = (__int64)v49[0];
    v38 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v27);
    v39 = (__int64)v51[4];
    v40 = (__int64)v51[9];
    v41 = (__int64)v51[3];
    v26 = v52;
    v42 = (__int64)v51[2];
    v43 = (__int64)v51[1];
    v44 = (__int64)v51[0];
    v45 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v29);
    v46 = *(_QWORD *)(a1 + 16);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      v17,
      (unsigned __int8 *)dword_1806D2FE2,
      v18,
      v19,
      (const char **)&v46,
      (const WCHAR **)&v45,
      (__int64)&v44,
      (__int64)&v43,
      (const WCHAR **)&v42,
      (__int64)&v26,
      (const WCHAR **)&v41,
      (__int64)&v40,
      (const WCHAR **)&v39,
      (const WCHAR **)&v38,
      (__int64)&v37,
      (__int64)&v36,
      (const WCHAR **)&v35,
      (__int64)&v25,
      (const WCHAR **)&v34,
      (__int64)&v33,
      (const WCHAR **)&v32,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      &v31);
  }
  PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(v49);
  PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(v51);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v47);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v27);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v29);
}
