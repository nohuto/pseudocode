/*
 * XREFs of ??R_lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_d3736de7d20bfb2fc938ac12114a50c4_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U3@U3@U3@U?$_tlgWrapperByRef@$0BA@@@U3@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4344555AEBU?$_tlgWrapperByRef@$0BA@@@55AEBU?$_tlgWrapSz@D@@@Z
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1PiiSafeShellitemParsingNameProperties@@QEAA@XZ
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_3af5bc3410aa10b5d8be4a6c1a0345c3_::operator()(__int64 a1, const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  void **v4; // rax
  FileExplorerTelemetryDesktop *v5; // rcx
  const char *v6; // r9
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // [rsp+A0h] [rbp-80h] BYREF
  int v13; // [rsp+A4h] [rbp-7Ch] BYREF
  int v14; // [rsp+A8h] [rbp-78h] BYREF
  int v15; // [rsp+ACh] [rbp-74h] BYREF
  int v16; // [rsp+B0h] [rbp-70h] BYREF
  int v17; // [rsp+B4h] [rbp-6Ch] BYREF
  void *v18; // [rsp+B8h] [rbp-68h] BYREF
  char v19; // [rsp+C0h] [rbp-60h]
  __int64 v20; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v21; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v27; // [rsp+100h] [rbp-20h] BYREF
  __int64 v28; // [rsp+108h] [rbp-18h] BYREF
  __int64 v29; // [rsp+110h] [rbp-10h] BYREF
  void *v30[8]; // [rsp+120h] [rbp+0h] BYREF
  int v31; // [rsp+160h] [rbp+40h]
  __int64 v32; // [rsp+168h] [rbp+48h]
  unsigned __int8 v33; // [rsp+170h] [rbp+50h]
  unsigned __int8 v34; // [rsp+171h] [rbp+51h]
  int v35; // [rsp+174h] [rbp+54h]

  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v18, a2);
  wil::details::static_lazy<FileExplorerTelemetry>::get(
    v3,
    (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
  v19 = 0;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v18);
  if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v5, *(const ITEMIDLIST **)a1, (unsigned __int16 **)v4) >= 0 )
  {
    PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
      (PiiSafeShellitemParsingNameProperties *)v30,
      (const unsigned __int16 **)&v18,
      *(const ITEMIDLIST **)a1,
      v6);
    v8 = FileExplorerLogging::Provider(v7);
    if ( *(_DWORD *)v8 > 5u && tlgKeywordOn((__int64)v8, 0x400000000000LL, v9, v8) )
    {
      v20 = *(_QWORD *)(a1 + 32);
      v12 = *(_DWORD *)(a1 + 40);
      v13 = *(_DWORD *)(a1 + 24);
      v21 = a1 + 8;
      v14 = v34;
      v15 = v33;
      v16 = v31;
      v22 = (__int64)v30[5];
      v23 = (__int64)v30[4];
      v24 = v32;
      v25 = (__int64)v30[3];
      v17 = v35;
      v26 = (__int64)v30[2];
      v27 = (__int64)v30[1];
      v28 = (__int64)v30[0];
      v29 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v11,
        (unsigned __int8 *)dword_1806BD42A,
        v10,
        v11,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        (const WCHAR **)&v26,
        (__int64)&v17,
        (const WCHAR **)&v25,
        (__int64)&v24,
        (const WCHAR **)&v23,
        (const WCHAR **)&v22,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v14,
        &v21,
        (__int64)&v13,
        (__int64)&v12,
        (const char **)&v20);
    }
    PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(v30);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v18);
}
