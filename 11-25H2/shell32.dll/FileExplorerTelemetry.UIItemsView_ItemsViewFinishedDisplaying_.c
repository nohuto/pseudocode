/*
 * XREFs of ?UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z
 * Callers:
 *     ?FireViewFinishedDisplayingEvent@CDefView@@AEAAX_N@Z
 * Callees:
 *     ??$TraceDeferred@V_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U1@U2@U2@U3@U3@U3@U?$_tlgWrapperByRef@$0BA@@@U3@U3@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@4344555AEBU?$_tlgWrapperByRef@$0BA@@@55AEBU?$_tlgWrapSz@D@@@Z
 *     ??0_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@QEAA@$$QEAUItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@@Z
 *     ??0ItemsViewDisplayTraceContext@?4??UIItemsView_ItemsViewFinishedDisplaying_@FileExplorerTelemetry@@QEBAXPEBU_ITEMIDLIST_ABSOLUTE@@U_GUID@@IPEBDJ@Z@QEAA@01I2J@Z
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_@@QEAA@XZ
 *     ??1PiiSafeShellitemParsingNameProperties@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
void __fastcall FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_(
        FileExplorerTelemetry *this,
        const ITEMIDLIST *a2,
        struct _GUID *a3,
        unsigned int a4,
        char *a5,
        int a6)
{
  __int64 v9; // r8
  const char *v10; // r9
  __int64 *v11; // rax
  __int64 *v12; // rax
  void **v13; // rax
  FileExplorerTelemetryDesktop *v14; // rcx
  const char *v15; // r9
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // [rsp+A0h] [rbp-80h] BYREF
  unsigned int v22; // [rsp+A4h] [rbp-7Ch] BYREF
  int v23; // [rsp+A8h] [rbp-78h] BYREF
  int v24; // [rsp+ACh] [rbp-74h] BYREF
  int v25; // [rsp+B0h] [rbp-70h] BYREF
  _DWORD v26[3]; // [rsp+B4h] [rbp-6Ch] BYREF
  __int128 v27; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v28; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v30; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v34; // [rsp+100h] [rbp-20h] BYREF
  __int64 v35; // [rsp+108h] [rbp-18h] BYREF
  __int64 v36; // [rsp+110h] [rbp-10h] BYREF
  __int64 v37; // [rsp+118h] [rbp-8h] BYREF
  void *v38[4]; // [rsp+120h] [rbp+0h] BYREF
  void *v39; // [rsp+140h] [rbp+20h] BYREF
  void *v40[6]; // [rsp+150h] [rbp+30h] BYREF
  void *v41[8]; // [rsp+180h] [rbp+60h] BYREF
  int v42; // [rsp+1C0h] [rbp+A0h]
  __int64 v43; // [rsp+1C8h] [rbp+A8h]
  unsigned __int8 v44; // [rsp+1D0h] [rbp+B0h]
  unsigned __int8 v45; // [rsp+1D1h] [rbp+B1h]
  int v46; // [rsp+1D4h] [rbp+B4h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61127915>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61127915>::GetImpl'::`2'::impl) )
  {
    v27 = (__int128)*a3;
    v11 = (__int64 *)`FileExplorerTelemetry::UIItemsView_ItemsViewFinishedDisplaying_'::`5'::ItemsViewDisplayTraceContext::ItemsViewDisplayTraceContext(
                       (__int64)v38,
                       a2,
                       &v27,
                       (const char *)a4,
                       a5,
                       a6);
    v12 = (__int64 *)_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_::_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_(v40, v11);
    FileExplorerTelemetryCommon::TraceDeferred<_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_>(v12);
    _lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_::~_lambda_034c4a4cc2932c0e9a9ddc96fb4f268e_(v40);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v39);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      v38,
      0LL);
  }
  else
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v27, 0LL, v9, v10);
    BYTE8(v27) = 0;
    v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v27);
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v14, a2, (unsigned __int16 **)v13) >= 0 )
    {
      PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        (PiiSafeShellitemParsingNameProperties *)v41,
        (const unsigned __int16 **)&v27,
        a2,
        v15);
      v17 = FileExplorerLogging::Provider(v16);
      if ( *(_DWORD *)v17 > 5u )
      {
        if ( tlgKeywordOn((__int64)v17, 0x400000000000LL) )
        {
          v28 = (__int64)a5;
          v21 = a6;
          v22 = a4;
          v29 = (__int64)a3;
          v23 = v45;
          v24 = v44;
          v25 = v42;
          v30 = (__int64)v41[5];
          v31 = (__int64)v41[4];
          v32 = v43;
          v33 = (__int64)v41[3];
          v26[0] = v46;
          v34 = (__int64)v41[2];
          v35 = (__int64)v41[1];
          v36 = (__int64)v41[0];
          v37 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v18,
            (unsigned __int8 *)dword_1806D6604,
            v19,
            v20,
            (__int64)&v37,
            (__int64)&v36,
            (__int64)&v35,
            (const WCHAR **)&v34,
            (__int64)v26,
            (const WCHAR **)&v33,
            (__int64)&v32,
            (const WCHAR **)&v31,
            (const WCHAR **)&v30,
            (__int64)&v25,
            (__int64)&v24,
            (__int64)&v23,
            &v29,
            (__int64)&v22,
            (__int64)&v21,
            (const char **)&v28);
        }
      }
      PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(v41);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v27);
  }
}
