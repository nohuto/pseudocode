/*
 * XREFs of ??R_lambda_b12a632c229a53a94c9a37ecd5a108ec_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x180368478
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803719C0 (-Run@-$CTaskWrapper@V_lambda_ad94c2547bbab89cde6b12c42cfae476_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@33333AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z @ 0x180001F24 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_t.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18009288C (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800A979C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800E4A3C (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x1800E4DA4 (_tlgKeywordOn.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x180189318 (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x1801CF234 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ?GetPathDriveType@PiiSafeShellitemParsingName@@QEBA?BIXZ @ 0x18036964C (-GetPathDriveType@PiiSafeShellitemParsingName@@QEBA-BIXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_b12a632c229a53a94c9a37ecd5a108ec_::operator()(__int64 a1, const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  void **v4; // rax
  FileExplorerTelemetryDesktop *v5; // rcx
  __int64 v6; // rcx
  const struct _tlgProvider_t *v7; // rax
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // [rsp+60h] [rbp-20h] BYREF
  char v12; // [rsp+61h] [rbp-1Fh] BYREF
  int v13; // [rsp+64h] [rbp-1Ch] BYREF
  __int64 v14; // [rsp+68h] [rbp-18h] BYREF
  void *v15; // [rsp+70h] [rbp-10h] BYREF
  char v16; // [rsp+78h] [rbp-8h]
  __int64 v17; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+38h] BYREF

  v18 = (__int64)a2;
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v15, a2);
  wil::details::static_lazy<FileExplorerTelemetry>::get(
    v3,
    (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
  v16 = 0;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v15);
  if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v5, *(const ITEMIDLIST **)a1, (unsigned __int16 **)v4) >= 0 )
  {
    v7 = FileExplorerLogging::Provider(v6);
    v8 = (int)v7;
    if ( *(_DWORD *)v7 > 5u )
    {
      if ( tlgKeywordOn((__int64)v7, 0x200000000000LL) )
      {
        v14 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v15);
        v13 = *(_DWORD *)(a1 + 28);
        LOBYTE(v18) = PiiSafeShellitemParsingName::GetPathDriveType((PiiSafeShellitemParsingName *)&v15);
        LOBYTE(v17) = *(_BYTE *)(a1 + 24);
        LOBYTE(v19) = *(_BYTE *)(a1 + 20);
        LOBYTE(v20) = *(_BYTE *)(a1 + 16);
        v11 = *(_BYTE *)(a1 + 12);
        v12 = *(_BYTE *)(a1 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          v8,
          (int)&unk_1806BFD45,
          v9,
          v10,
          (__int64)&v12,
          (__int64)&v11,
          (__int64)&v20,
          (__int64)&v19,
          (__int64)&v17,
          (__int64)&v18,
          (__int64)&v13,
          (const WCHAR **)&v14);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v15);
}
