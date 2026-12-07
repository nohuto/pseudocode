/*
 * XREFs of ?FromProcessThread@PinRequestContext@@SA?AV?$shared_ptr@VPinRequestContext@@@std@@PEAXK@Z
 * Callers:
 *     ?GetPinRequestContext@PinManager@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$tuple@V?$shared_ptr@VPinRequestContext@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@AEBUhstring@6@_NAEAV?$tip_test@V?$merged_data@U_tip_PinManagerPinTest@PinManagerTipTests@@U12@@details@tip2@@@tip2@@@Z
 * Callees:
 *     ??$make_shared@VPinRequestContext@@$$V@std@@YA?AV?$shared_ptr@VPinRequestContext@@@0@XZ
 *     ??$RequestContextCreatedFromProcessThread@KAEAKPEBGPEBGPEBGPEBG@PinManagerTelemetry@@SAX$$QEAKAEAK$$QEAPEBG222@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?TryGetProcessImagePath@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 *     ?TryGetProcessPackageAppId@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 *     ?TryGetProcessWeakAppId@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 *     ?UpdateRequestorBestAvailableAppId@PinRequestContext@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
const WCHAR *__fastcall PinRequestContext::FromProcessThread(const WCHAR *a1, void *a2, int a3)
{
  void **ProcessImagePath; // rax
  void **ProcessPackageAppId; // rax
  void **v7; // rcx
  void **ProcessWeakAppId; // rax
  void **v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  _WORD *v13; // rdx
  __int64 v14; // rcx
  const WCHAR *v15; // rdx
  __int64 v16; // rcx
  _WORD *v17; // rcx
  const WCHAR *v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h]
  LPVOID pv; // [rsp+40h] [rbp-40h] BYREF
  int v22; // [rsp+48h] [rbp-38h]
  const WCHAR *v23; // [rsp+50h] [rbp-30h] BYREF
  const WCHAR *v24; // [rsp+58h] [rbp-28h] BYREF
  const WCHAR *v25; // [rsp+60h] [rbp-20h] BYREF
  int v26; // [rsp+68h] [rbp-18h] BYREF

  v19 = a1;
  v26 = a3;
  *(_OWORD *)a1 = 0LL;
  std::make_shared<PinRequestContext,>((__int64)a1);
  v22 = 1;
  ProcessImagePath = (void **)TryGetProcessImagePath(&pv, (__int64)a2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    (void **)(*(_QWORD *)a1 + 32LL),
    ProcessImagePath);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  ProcessPackageAppId = (void **)TryGetProcessPackageAppId((WCHAR *)&pv, a2);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
    *(void ***)a1,
    ProcessPackageAppId);
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  v7 = *(void ***)a1;
  if ( !**(_QWORD **)a1 )
  {
    pv = 0LL;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      v7 + 1,
      &pv);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    ProcessWeakAppId = (void **)TryGetProcessWeakAppId(&pv, a2);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
      (void **)(*(_QWORD *)a1 + 16LL),
      ProcessWeakAppId);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
  }
  PinRequestContext::UpdateRequestorBestAvailableAppId(*(PinRequestContext **)a1);
  v9 = *(void ***)a1;
  v10 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  v11 = -1LL;
  if ( v10 )
  {
    v19 = *(const WCHAR **)(*(_QWORD *)a1 + 8LL);
    v12 = -1LL;
    do
    {
      ++v12;
    }
    while ( *(_WORD *)(v10 + 2 * v12) );
    v20 = v12;
  }
  else
  {
    v19 = 0LL;
    v20 = 0LL;
  }
  v23 = v19;
  v13 = v9[2];
  if ( v13 )
  {
    v19 = (const WCHAR *)v9[2];
    v14 = -1LL;
    do
    {
      ++v14;
    }
    while ( v13[v14] );
    v20 = v14;
  }
  else
  {
    v19 = 0LL;
    v20 = 0LL;
  }
  v24 = v19;
  v15 = (const WCHAR *)*v9;
  if ( *v9 )
  {
    v19 = (const WCHAR *)*v9;
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( v15[v16] );
    v20 = v16;
  }
  else
  {
    v19 = 0LL;
    v20 = 0LL;
  }
  v25 = v19;
  v17 = v9[4];
  if ( v17 )
  {
    v19 = (const WCHAR *)v9[4];
    do
    {
      ++v11;
    }
    while ( v17[v11] );
    v20 = v11;
  }
  else
  {
    v19 = 0LL;
    v20 = 0LL;
  }
  LODWORD(pv) = GetProcessId(a2);
  PinManagerTelemetry::RequestContextCreatedFromProcessThread<unsigned long,unsigned long &,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
    (int *)&pv,
    &v26,
    &v19,
    &v25,
    &v24,
    &v23);
  return a1;
}
