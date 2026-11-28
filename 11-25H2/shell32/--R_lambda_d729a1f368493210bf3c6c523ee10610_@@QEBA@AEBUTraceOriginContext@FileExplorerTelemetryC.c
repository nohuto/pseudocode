/*
 * XREFs of ??R_lambda_d729a1f368493210bf3c6c523ee10610_@@QEBA@AEBUTraceOriginContext@FileExplorerTelemetryCommon@@@Z @ 0x18036FBBC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c871ac692edb791732d76c1373f48534_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180378F80 (-Run@-$CTaskWrapper@V_lambda_c871ac692edb791732d76c1373f48534_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@33333AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z @ 0x180001F24 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@@-$_t.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x18005057C (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z @ 0x18008600C (--0PiiSafeShellitemParsingName@@QEAA@PEBG@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x1800E30D4 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x1801C9284 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ?GetPathDriveType@PiiSafeShellitemParsingName@@QEBA?BIXZ @ 0x180370BE4 (-GetPathDriveType@PiiSafeShellitemParsingName@@QEBA-BIXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall _lambda_d729a1f368493210bf3c6c523ee10610_::operator()(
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
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  char v13; // [rsp+60h] [rbp-20h] BYREF
  char v14; // [rsp+61h] [rbp-1Fh] BYREF
  int v15; // [rsp+64h] [rbp-1Ch] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  void *v17; // [rsp+70h] [rbp-10h] BYREF
  char v18; // [rsp+78h] [rbp-8h]
  __int64 v19; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v22; // [rsp+B8h] [rbp+38h] BYREF

  v20 = a2;
  PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v17, 0LL, a3, a4);
  wil::details::static_lazy<FileExplorerTelemetry>::get(
    v5,
    (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
  v18 = 0;
  v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v17);
  if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v7, *(const ITEMIDLIST **)a1, (unsigned __int16 **)v6) >= 0 )
  {
    v9 = FileExplorerLogging::Provider(v8);
    v10 = (int)v9;
    if ( *(_DWORD *)v9 > 5u )
    {
      if ( tlgKeywordOn((__int64)v9, 0x200000000000LL) )
      {
        v16 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v17);
        v15 = *(_DWORD *)(a1 + 28);
        LOBYTE(v20) = PiiSafeShellitemParsingName::GetPathDriveType((PiiSafeShellitemParsingName *)&v17);
        LOBYTE(v19) = *(_BYTE *)(a1 + 24);
        LOBYTE(v21) = *(_BYTE *)(a1 + 20);
        LOBYTE(v22) = *(_BYTE *)(a1 + 16);
        v13 = *(_BYTE *)(a1 + 12);
        v14 = *(_BYTE *)(a1 + 8);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          v10,
          (int)&unk_1806D8C4E,
          v11,
          v12,
          (__int64)&v14,
          (__int64)&v13,
          (__int64)&v22,
          (__int64)&v21,
          (__int64)&v19,
          (__int64)&v20,
          (__int64)&v15,
          (const WCHAR **)&v16);
      }
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v17);
}
