/*
 * XREFs of ??R_lambda_bfa0a440789d4fcf151a9ec1d138d606_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x180266CDC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_755e42acc65805798533f65ddd87faa8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18026C7E0 (-Run@-$CTaskWrapper@V_lambda_755e42acc65805798533f65ddd87faa8_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U3@U2@U?$_tlgWrapperByVal@$03@@U2@U3@U2@U2@U3@U3@U2@U4@U2@U3@U2@U4@U4@U4@U4@U4@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@54AEBU?$_tlgWrapperByVal@$03@@4544554645466666AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x18000380C (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$07@@U3@U2@U-$_tlgWrapperByVal@$0.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x18008600C (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x1800860C0 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??1PiiSafeShellitemParsingNameProperties@@QEAA@XZ @ 0x1801985FC (--1PiiSafeShellitemParsingNameProperties@@QEAA@XZ.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x1801C9284 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  void *v7; // rbx
  void (__fastcall *v8)(void *, __int64, void **); // rdi
  void **v9; // rax
  struct IShellItem *v10; // rbx
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rdi
  void **v12; // rax
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rax
  int v15; // ebx
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // [rsp+E8h] [rbp-80h] BYREF
  int v19; // [rsp+ECh] [rbp-7Ch] BYREF
  int v20; // [rsp+F0h] [rbp-78h] BYREF
  int v21; // [rsp+F4h] [rbp-74h] BYREF
  int v22; // [rsp+F8h] [rbp-70h] BYREF
  int v23; // [rsp+FCh] [rbp-6Ch] BYREF
  int v24; // [rsp+100h] [rbp-68h] BYREF
  void *v25; // [rsp+108h] [rbp-60h] BYREF
  char v26; // [rsp+110h] [rbp-58h]
  void *v27; // [rsp+118h] [rbp-50h] BYREF
  char v28; // [rsp+120h] [rbp-48h]
  __int64 v29; // [rsp+128h] [rbp-40h] BYREF
  __int64 v30; // [rsp+130h] [rbp-38h] BYREF
  __int64 v31; // [rsp+138h] [rbp-30h] BYREF
  __int64 v32; // [rsp+140h] [rbp-28h] BYREF
  __int64 v33; // [rsp+148h] [rbp-20h] BYREF
  __int64 v34; // [rsp+150h] [rbp-18h] BYREF
  __int64 v35; // [rsp+158h] [rbp-10h] BYREF
  __int64 v36; // [rsp+160h] [rbp-8h] BYREF
  __int64 v37; // [rsp+168h] [rbp+0h] BYREF
  __int64 v38; // [rsp+170h] [rbp+8h] BYREF
  __int64 v39; // [rsp+178h] [rbp+10h] BYREF
  __int64 v40; // [rsp+180h] [rbp+18h] BYREF
  __int64 v41; // [rsp+188h] [rbp+20h] BYREF
  __int64 v42; // [rsp+190h] [rbp+28h] BYREF
  __int64 v43; // [rsp+198h] [rbp+30h] BYREF
  __int64 v44; // [rsp+1A0h] [rbp+38h] BYREF
  struct IShellItem *v45; // [rsp+1A8h] [rbp+40h] BYREF
  void *ppv; // [rsp+1B0h] [rbp+48h] BYREF
  void *v47[10]; // [rsp+1B8h] [rbp+50h] BYREF
  int v48; // [rsp+20Ch] [rbp+A4h]
  void *v49[10]; // [rsp+238h] [rbp+D0h] BYREF
  int v50; // [rsp+28Ch] [rbp+124h]

  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v27, 0LL, a3, a4);
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v25, 0LL, v5, v6);
  ppv = 0LL;
  v45 = 0LL;
  if ( *(_QWORD *)a1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)a1, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v7 = ppv;
      v8 = *(void (__fastcall **)(void *, __int64, void **))(*(_QWORD *)ppv + 40LL);
      v28 = 0;
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v27);
      v8(v7, 2147647488LL, v9);
    }
  }
  if ( *(_QWORD *)(a1 + 8) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
    if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 8), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v45) >= 0 )
    {
      v10 = v45;
      GetDisplayName = v45->lpVtbl->GetDisplayName;
      v26 = 0;
      v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v25);
      ((void (__fastcall *)(struct IShellItem *, __int64, void **))GetDisplayName)(v10, 2147647488LL, v12);
    }
  }
  PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
    (PiiSafeShellitemParsingNameProperties *)v49,
    (const struct PiiSafeShellitemParsingName *)&v27,
    (struct IShellItem *)ppv);
  PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
    (PiiSafeShellitemParsingNameProperties *)v47,
    (const struct PiiSafeShellitemParsingName *)&v25,
    v45);
  v14 = FileExplorerLogging::Provider(v13);
  v15 = (int)v14;
  if ( *(_DWORD *)v14 > 5u && tlgKeywordOn((__int64)v14, 0x400000000000LL) )
  {
    v29 = a1 + 44;
    v18 = *(_DWORD *)(a1 + 40);
    v19 = *(_DWORD *)(a1 + 32);
    v20 = *(_DWORD *)(a1 + 36);
    v21 = *(_DWORD *)(a1 + 28);
    v22 = *(_DWORD *)(a1 + 24);
    v30 = (__int64)v47[4];
    v31 = (__int64)v47[9];
    v32 = (__int64)v47[3];
    v23 = v48;
    v33 = (__int64)v47[2];
    v34 = (__int64)v47[1];
    v35 = (__int64)v47[0];
    v36 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v25);
    v37 = (__int64)v49[4];
    v38 = (__int64)v49[9];
    v39 = (__int64)v49[3];
    v24 = v50;
    v40 = (__int64)v49[2];
    v41 = (__int64)v49[1];
    v42 = (__int64)v49[0];
    v43 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v27);
    v44 = *(_QWORD *)(a1 + 16);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      v15,
      (int)&dword_1806D2FE2,
      v16,
      v17,
      (const char **)&v44,
      (const WCHAR **)&v43,
      (__int64)&v42,
      (__int64)&v41,
      (const WCHAR **)&v40,
      (__int64)&v24,
      (const WCHAR **)&v39,
      (__int64)&v38,
      (const WCHAR **)&v37,
      (const WCHAR **)&v36,
      (__int64)&v35,
      (__int64)&v34,
      (const WCHAR **)&v33,
      (__int64)&v23,
      (const WCHAR **)&v32,
      (__int64)&v31,
      (const WCHAR **)&v30,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      &v29);
  }
  PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(v47);
  PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(v49);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v25);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v27);
}
