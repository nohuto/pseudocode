/*
 * XREFs of ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x180557EF4
 * Callers:
 *     SetDefaultAssociation @ 0x18055AAB8 (SetDefaultAssociation.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@333@Z @ 0x1800097C0 (--$Write@U-$_tlgWrapSz@G@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180026AE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180120D84 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1805584CC (-Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall DefaultAssocTelemetry::ChangeDefaultBrowser::LogMSEdgeInfo(
        DefaultAssocTelemetry::ChangeDefaultBrowser *this)
{
  HKEY *phkResult; // rax
  const struct _tlgProvider_t *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r9
  DWORD pcbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pdwType[2]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v9; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v10; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v11[40]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v12[120]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v13[120]; // [rsp+1B0h] [rbp+B0h] BYREF
  _WORD pvData[2088]; // [rsp+2A0h] [rbp+1A0h] BYREF

  hkey = 0LL;
  pvData[0] = 0;
  v13[0] = 0;
  v12[0] = 0;
  v11[0] = 0;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
  if ( !RegOpenKeyExW(
          HKEY_CLASSES_ROOT,
          L"Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppContainer\\Storage\\microsoft.microsoftedge_8"
           "wekyb3d8bbwe\\MicrosoftEdge\\ServiceUI",
          0,
          0x20019u,
          phkResult) )
  {
    pdwType[0] = 0;
    pcbData[0] = 4170;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightId", 0x20000002u, pdwType, pvData, pcbData);
    pcbData[0] = 234;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightMUID", 0x20000002u, pdwType, v13, pcbData);
    pcbData[0] = 234;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightWebIG", 0x20000002u, pdwType, v12, pcbData);
    pcbData[0] = 66;
    RegGetValueW(hkey, 0LL, L"NewTabPageFlightUrlKind", 0x20000002u, pdwType, v11, pcbData);
  }
  v3 = DefaultAssocLogging::Provider();
  if ( *(_DWORD *)v3 > 5u && tlgKeywordOn((__int64)v3, 0x800000000000LL) )
  {
    *(_QWORD *)pdwType = v11;
    *(_QWORD *)pcbData = v12;
    v9 = v13;
    v10 = pvData;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      v4,
      byte_1806E07FA,
      (const GUID *)(*((_QWORD *)this + 34) + 8LL),
      v5,
      &v10,
      &v9,
      (const WCHAR **)pcbData,
      (const WCHAR **)pdwType);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
}
