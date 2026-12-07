/*
 * XREFs of ??R_lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a3b2e1f0e69872c17824ee86ec725372_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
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
void __fastcall _lambda_b3da99d8ac5ba99f038adb2e1f1c3e23_::operator()(__int64 a1, const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rdx
  const char *v4; // r9
  void *v5; // rbx
  void (__fastcall *v6)(void *, __int64, void **); // rdi
  void **v7; // rax
  struct IShellItem *v8; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  void **v10; // rax
  const char *v11; // r9
  __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // [rsp+E8h] [rbp-80h] BYREF
  int v18; // [rsp+ECh] [rbp-7Ch] BYREF
  int v19; // [rsp+F0h] [rbp-78h] BYREF
  int v20; // [rsp+F4h] [rbp-74h] BYREF
  int v21; // [rsp+F8h] [rbp-70h] BYREF
  int v22; // [rsp+FCh] [rbp-6Ch] BYREF
  int v23; // [rsp+100h] [rbp-68h] BYREF
  void *v24; // [rsp+108h] [rbp-60h] BYREF
  char v25; // [rsp+110h] [rbp-58h]
  void *v26; // [rsp+118h] [rbp-50h] BYREF
  char v27; // [rsp+120h] [rbp-48h]
  __int64 v28; // [rsp+128h] [rbp-40h] BYREF
  __int64 v29; // [rsp+130h] [rbp-38h] BYREF
  __int64 v30; // [rsp+138h] [rbp-30h] BYREF
  __int64 v31; // [rsp+140h] [rbp-28h] BYREF
  __int64 v32; // [rsp+148h] [rbp-20h] BYREF
  __int64 v33; // [rsp+150h] [rbp-18h] BYREF
  __int64 v34; // [rsp+158h] [rbp-10h] BYREF
  __int64 v35; // [rsp+160h] [rbp-8h] BYREF
  __int64 v36; // [rsp+168h] [rbp+0h] BYREF
  __int64 v37; // [rsp+170h] [rbp+8h] BYREF
  __int64 v38; // [rsp+178h] [rbp+10h] BYREF
  __int64 v39; // [rsp+180h] [rbp+18h] BYREF
  __int64 v40; // [rsp+188h] [rbp+20h] BYREF
  __int64 v41; // [rsp+190h] [rbp+28h] BYREF
  __int64 v42; // [rsp+198h] [rbp+30h] BYREF
  __int64 v43; // [rsp+1A0h] [rbp+38h] BYREF
  struct IShellItem *v44; // [rsp+1A8h] [rbp+40h] BYREF
  void *ppv; // [rsp+1B0h] [rbp+48h] BYREF
  void *v46[10]; // [rsp+1B8h] [rbp+50h] BYREF
  int v47; // [rsp+20Ch] [rbp+A4h]
  void *v48[10]; // [rsp+238h] [rbp+D0h] BYREF
  int v49; // [rsp+28Ch] [rbp+124h]

  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v26, a2);
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v24, v3);
  ppv = 0LL;
  v44 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v5 = ppv;
      v6 = *(void (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppv + 40LL);
      v27 = 0;
      v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v26);
      v6(v5, 2147647488LL, v7);
    }
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 8), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v44) >= 0 )
    {
      v8 = v44;
      GetDisplayName = v44->lpVtbl->GetDisplayName;
      v25 = 0;
      v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v24);
      ((void (__fastcall *)(struct IShellItem *, __int64, void **))GetDisplayName)(v8, 2147647488LL, v10);
    }
  }
  PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
    (PiiSafeShellitemParsingNameProperties *)v48,
    (const unsigned __int16 **)&v26,
    (struct IShellItem *)ppv,
    v4);
  PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
    (PiiSafeShellitemParsingNameProperties *)v46,
    (const unsigned __int16 **)&v24,
    v44,
    v11);
  v13 = FileExplorerLogging::Provider(v12);
  v14 = (__int64)v13;
  if ( *(_DWORD *)v13 > 5u && tlgKeywordOn((__int64)v13, 0x400000000000LL) )
  {
    v28 = a1 + 44;
    v17 = *(_DWORD *)(a1 + 40);
    v18 = *(_DWORD *)(a1 + 32);
    v19 = *(_DWORD *)(a1 + 36);
    v20 = *(_DWORD *)(a1 + 28);
    v21 = *(_DWORD *)(a1 + 24);
    v29 = (__int64)v46[4];
    v30 = (__int64)v46[9];
    v31 = (__int64)v46[3];
    v22 = v47;
    v32 = (__int64)v46[2];
    v33 = (__int64)v46[1];
    v34 = (__int64)v46[0];
    v35 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v24);
    v36 = (__int64)v48[4];
    v37 = (__int64)v48[9];
    v38 = (__int64)v48[3];
    v23 = v49;
    v39 = (__int64)v48[2];
    v40 = (__int64)v48[1];
    v41 = (__int64)v48[0];
    v42 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v26);
    v43 = *(_QWORD *)(a1 + 16);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      v14,
      (unsigned __int8 *)dword_1806B9D12,
      v15,
      v16,
      (const char **)&v43,
      (const WCHAR **)&v42,
      (__int64)&v41,
      (__int64)&v40,
      (const WCHAR **)&v39,
      (__int64)&v23,
      (const WCHAR **)&v38,
      (__int64)&v37,
      (const WCHAR **)&v36,
      (const WCHAR **)&v35,
      (__int64)&v34,
      (__int64)&v33,
      (const WCHAR **)&v32,
      (__int64)&v22,
      (const WCHAR **)&v31,
      (__int64)&v30,
      (const WCHAR **)&v29,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      &v28);
  }
  PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(v46);
  PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(v48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v24);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v26);
}
