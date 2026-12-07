/*
 * XREFs of ?FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@1@@Z
 * Callers:
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ
 * Callees:
 *     ??$TraceDeferred@V_lambda_d9dabe759e13d56c125c205be95e597c_@@@FileExplorerTelemetryCommon@@YAX$$QEAV_lambda_d9dabe759e13d56c125c205be95e597c_@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$07@@U2@U1@U?$_tlgWrapperByVal@$03@@U1@U2@U1@U3@U3@U1@U3@U1@U3@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$07@@43AEBU?$_tlgWrapperByVal@$03@@34355353554@Z
 *     ??0_lambda_d9dabe759e13d56c125c205be95e597c_@@QEAA@$$QEAUFolderViewModeTraceContext@?4??FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@3@@Z@@Z
 *     ??0FolderViewModeTraceContext@?4??FolderViewModeAndImageSize_@FileExplorerTelemetry@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@W4FOLDERVIEWMODE@@IPEBGH2HW4DateViewFormat@2@@Z@QEAA@01I2H2H3@Z
 *     ??0PiiSafeShellitemParsingName@@QEAA@PEBG@Z
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1_lambda_d9dabe759e13d56c125c205be95e597c_@@QEAA@XZ
 *     ??1PiiSafeShellitemParsingNameProperties@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61127915@@@details@wil@@QEAA_NXZ
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
void __fastcall FileExplorerTelemetry::FolderViewModeAndImageSize_(
        __int64 a1,
        const ITEMIDLIST *a2,
        int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        int a6,
        unsigned __int16 *a7,
        int a8,
        int a9)
{
  const unsigned __int16 *v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // r8
  __int64 *v15; // rax
  void **v16; // rax
  FileExplorerTelemetryDesktop *v17; // rcx
  const char *v18; // r9
  __int64 v19; // rcx
  const struct _tlgProvider_t *v20; // rax
  __int64 v21; // rbx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // [rsp+A0h] [rbp-80h] BYREF
  int v25; // [rsp+A4h] [rbp-7Ch] BYREF
  int v26; // [rsp+A8h] [rbp-78h] BYREF
  unsigned int v27; // [rsp+ACh] [rbp-74h] BYREF
  int v28; // [rsp+B0h] [rbp-70h] BYREF
  int v29; // [rsp+B4h] [rbp-6Ch] BYREF
  void *v30; // [rsp+B8h] [rbp-68h] BYREF
  char v31; // [rsp+C0h] [rbp-60h]
  __int64 v32; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v33; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v34; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v35; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v36; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v37; // [rsp+F0h] [rbp-30h] BYREF
  __int64 v38; // [rsp+F8h] [rbp-28h] BYREF
  __int64 v39; // [rsp+100h] [rbp-20h] BYREF
  __int64 v40; // [rsp+108h] [rbp-18h] BYREF
  __int64 v41; // [rsp+110h] [rbp-10h] BYREF
  void *v42[2]; // [rsp+118h] [rbp-8h] BYREF
  void *v43; // [rsp+128h] [rbp+8h] BYREF
  void *v44; // [rsp+138h] [rbp+18h] BYREF
  void *v45[7]; // [rsp+148h] [rbp+28h] BYREF
  void *v46[10]; // [rsp+180h] [rbp+60h] BYREF
  int v47; // [rsp+1D4h] [rbp+B4h]

  v24 = a9;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61127915>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61127915>::GetImpl'::`2'::impl) )
  {
    v13 = (__int64 *)`FileExplorerTelemetry::FolderViewModeAndImageSize_'::`5'::FolderViewModeTraceContext::FolderViewModeTraceContext(
                       (__int64)v42,
                       a2,
                       a3,
                       (const char *)a4,
                       a5,
                       a6,
                       a7,
                       a8,
                       v24);
    v15 = (__int64 *)_lambda_d9dabe759e13d56c125c205be95e597c_::_lambda_d9dabe759e13d56c125c205be95e597c_(v45, v13, v14);
    FileExplorerTelemetryCommon::TraceDeferred<_lambda_d9dabe759e13d56c125c205be95e597c_>(v15);
    _lambda_d9dabe759e13d56c125c205be95e597c_::~_lambda_d9dabe759e13d56c125c205be95e597c_(v45);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v44);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v43);
    wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      v42,
      0LL);
  }
  else
  {
    PiiSafeShellitemParsingName::PiiSafeShellitemParsingName((PiiSafeShellitemParsingName *)&v30, v12);
    v31 = 0;
    v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v30);
    if ( (int)FileExplorerTelemetryDesktop::GetParsingName(v17, a2, (unsigned __int16 **)v16) >= 0 )
    {
      PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties(
        (PiiSafeShellitemParsingNameProperties *)v46,
        (const unsigned __int16 **)&v30,
        a2,
        v18);
      v20 = FileExplorerLogging::Provider(v19);
      v21 = (__int64)v20;
      if ( *(_DWORD *)v20 > 5u )
      {
        if ( tlgKeywordOn((__int64)v20, 0x400000000000LL) )
        {
          v32 = 0x1000000LL;
          v25 = a8;
          v33 = (__int64)a7;
          v26 = a6;
          v34 = (__int64)a5;
          v27 = a4;
          v28 = a3;
          v35 = (__int64)v46[4];
          v36 = (__int64)v46[9];
          v37 = (__int64)v46[3];
          v29 = v47;
          v38 = (__int64)v46[2];
          v39 = (__int64)v46[1];
          v40 = (__int64)v46[0];
          v41 = (__int64)PiiSafeShellitemParsingName::Get((PiiSafeShellitemParsingName *)&v30);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
            v21,
            (unsigned __int8 *)dword_1806BDB04,
            v22,
            v23,
            (const WCHAR **)&v41,
            (__int64)&v40,
            (__int64)&v39,
            (const WCHAR **)&v38,
            (__int64)&v29,
            (const WCHAR **)&v37,
            (__int64)&v36,
            (const WCHAR **)&v35,
            (__int64)&v28,
            (__int64)&v27,
            (const WCHAR **)&v34,
            (__int64)&v26,
            (const WCHAR **)&v33,
            (__int64)&v25,
            (__int64)&v24,
            (__int64)&v32);
        }
      }
      PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(v46);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v30);
  }
}
