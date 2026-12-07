/*
 * XREFs of ??R_lambda_1802753883e6501879e510070650b95c_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_970cdfce7ce97e8979013e139f06433f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_1802753883e6501879e510070650b95c_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx
  void **v6; // rax
  FileExplorerTelemetryDesktop *v7; // rcx
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  void *v13; // [rsp+30h] [rbp-18h] BYREF
  char v14; // [rsp+38h] [rbp-10h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF

  v16 = a2;
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v13, 0LL, a3, a4);
  wil::details::static_lazy<FileExplorerTelemetry>::get(
    v5,
    (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
  v14 = 0;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v13);
  if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v7, *(const ITEMIDLIST **)a1, (unsigned __int16 **)v6) >= 0 )
  {
    v9 = FileExplorerLogging::Provider(v8);
    v10 = (__int64)v9;
    if ( *(_DWORD *)v9 > 5u )
    {
      if ( tlgKeywordOn((__int64)v9, 0x200000000000LL) )
      {
        v16 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v13);
        v15 = *(_QWORD *)(a1 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v10,
          (unsigned __int8 *)dword_1806D6956,
          v11,
          v12,
          (const char **)&v15,
          (const WCHAR **)&v16);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v13);
}
