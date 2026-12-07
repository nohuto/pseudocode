/*
 * XREFs of _anonymous_namespace_::TryGetProcessPublisher
 * Callers:
 *     ?PinItemFromTrustedCaller@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEFBU_ITEMIDLIST@@W4PINNEDLISTMODIFYCALLER@@@Z
 *     ?UnpinTaskbarItem@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEFBU_ITEMIDLIST@@W4PINNEDLISTMODIFYCALLER@@@Z
 *     ?UpdatePinnedTaskbarItem@PinManager@implementation@Shell@Internal@Windows@winrt@@UEAAJPEFBU_ITEMIDLIST@@0W4PINNEDLISTMODIFYCALLER@@@Z
 *     _anonymous_namespace_::DoRequestorAndForegroundPublisherMatch
 *     winrt::Windows::Internal::Shell::implementation::PinManager::HandleRequestPinItemAsync$_ResumeCoro$1_PinManagerTelemetry::PinManagerRequestPinItem_
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?TryGetProcessImagePath@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::TryGetFilePublisher
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall anonymous_namespace_::TryGetProcessPublisher(__int64 a1, __int64 a2)
{
  void *v3; // rbx
  __int64 v4; // rax
  LPCWSTR v6[3]; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF

  pv = 0LL;
  TryGetProcessImagePath(&pv, a2);
  v3 = pv;
  if ( pv )
  {
    v6[0] = (LPCWSTR)pv;
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( *((_WORD *)pv + v4) );
    v6[1] = (LPCWSTR)v4;
    anonymous_namespace_::TryGetFilePublisher(a1, v6);
    CoTaskMemFree(v3);
    return a1;
  }
  else
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
    *(_OWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 7LL;
    *(_WORD *)a1 = 0;
    return a1;
  }
}
