/*
 * XREFs of ?Init@CInstClassFactory@@QEAAJXZ @ 0x180055F4C
 * Callers:
 *     DllGetClassObject @ 0x180055B00 (DllGetClassObject.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180026AE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18011B118 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18011B13C (--0last_error_context@wil@@QEAA@XZ.c)
 *     SHIsCurrentAppElevated @ 0x18012B788 (SHIsCurrentAppElevated.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly@@@details@wil@@QEAA_NXZ @ 0x1801EB1D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly@@@d.c)
 *     ?IsRunningAsServiceOrSystemAccount@@YA_NXZ @ 0x1801ED18C (-IsRunningAsServiceOrSystemAccount@@YA_NXZ.c)
 *     ??R_lambda_83af55181e88ac84b5948817303a9966_@@QEBA@XZ @ 0x1801ED1F4 (--R_lambda_83af55181e88ac84b5948817303a9966_@@QEBA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1802336E8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180233750 (_Init_thread_header.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1049623866@@@details@wil@@QEAA_NXZ @ 0x1802922C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1049623866@@@details@wil@@QEAA_NX.c)
 */

// Hidden C++ exception states: #wind=2
signed int __fastcall CInstClassFactory::Init(HKEY *this)
{
  unsigned __int64 v2; // rbx
  const char *v3; // rdi
  signed int result; // eax
  HKEY *phkResult; // rdi
  HKEY v6; // rsi
  HKEY *v7; // rax
  HKEY v8; // rcx
  unsigned __int64 v9; // rbx
  const char *v10; // rdi
  _DWORD v11[4]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v12[80]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR SubKey[256]; // [rsp+98h] [rbp-70h] BYREF

  SHStringFromGUIDW(this + 5, v12, 39LL);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_ServiceAccountsOnly>::GetImpl'::`2'::impl) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_1049623866>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_1049623866>::GetImpl'::`2'::impl) )
    {
      v9 = 0xFFFFFFFF80000000uLL;
      v10 = (const char *)&pszStart;
      v11[0] = 0;
      if ( IsRunningAsServiceOrSystemAccount() || (int)SHIsCurrentAppElevated(v11) < 0 || v11[0] )
      {
        v9 = -2147483646LL;
        v10 = L"Software\\Classes\\";
      }
      result = StringCchPrintfW(SubKey, 255LL, L"%sCLSID\\%s\\Instance", v10, v12);
      if ( result < 0 )
        return result;
      v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(this + 4);
      v8 = (HKEY)v9;
    }
    else
    {
      result = StringCchPrintfW(SubKey, 255LL, L"CLSID\\%s\\Instance", v12);
      if ( result < 0 )
        return result;
      v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(this + 4);
      v8 = HKEY_CLASSES_ROOT;
    }
    result = RegOpenKeyExW(v8, SubKey, 0, 0x20019u, v7);
LABEL_9:
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
    return result;
  }
  v2 = 0xFFFFFFFF80000000uLL;
  v3 = (const char *)&pszStart;
  if ( __TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                              + (unsigned int)tls_index)
                                                                            + 16LL) )
  {
    Init_thread_header(&__TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA);
    if ( __TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA == -1 )
    {
      `IsRunningAsServiceOrSystemAccount'::`2'::isServiceOrSystemAccount = _lambda_83af55181e88ac84b5948817303a9966_::operator()();
      Init_thread_footer(&__TSS0__1__IsRunningAsServiceOrSystemAccount__YA_NXZ_4HA);
    }
  }
  if ( `IsRunningAsServiceOrSystemAccount'::`2'::isServiceOrSystemAccount )
  {
    v2 = -2147483646LL;
    v3 = L"Software\\Classes\\";
  }
  result = StringCchPrintfW(SubKey, 255LL, L"%sCLSID\\%s\\Instance", v3, v12);
  if ( result >= 0 )
  {
    phkResult = this + 4;
    v6 = this[4];
    if ( v6 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)v11);
      RegCloseKey(v6);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v11);
    }
    *phkResult = 0LL;
    result = RegOpenKeyExW((HKEY)v2, SubKey, 0, 0x20019u, phkResult);
    goto LABEL_9;
  }
  return result;
}
