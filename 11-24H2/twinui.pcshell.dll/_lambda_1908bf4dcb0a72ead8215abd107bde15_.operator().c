/*
 * XREFs of _lambda_1908bf4dcb0a72ead8215abd107bde15_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_1908bf4dcb0a72ead8215abd107bde15__void_winrt::guid_const_&_::_Do_call
 * Callees:
 *     ??$?RURemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@URemoteDesktopStateChangedEventArgs@2345@@?$event@U?$EventHandler@URemoteDesktopStateChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBURemoteSessionWindowManager@implementation@Shell@Internal@Windows@1@AEBURemoteDesktopStateChangedEventArgs@4561@@Z
 *     ??0?$producers_base@URemoteDesktopConnectedEventArgs@implementation@Shell@Internal@Windows@winrt@@V?$tuple@URemoteDesktopConnectedEventArgs@Shell@Internal@Windows@winrt@@@std@@@impl@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?get@?$weak_ref@URemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_1908bf4dcb0a72ead8215abd107bde15_::operator()(__int64 *a1, _OWORD *a2)
{
  IUnknownVtbl *lpVtbl; // rbx
  __int64 v4; // r8
  _QWORD *v5; // rcx
  struct IUnknown v6; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v7; // [rsp+40h] [rbp+18h] BYREF

  winrt::weak_ref<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager>::get(a1, &v6);
  lpVtbl = v6.lpVtbl;
  if ( v6.lpVtbl )
  {
    v7 = operator new(40LL);
    winrt::impl::producers_base<winrt::Windows::Internal::Shell::implementation::RemoteDesktopConnectedEventArgs,std::tuple<winrt::Windows::Internal::Shell::RemoteDesktopConnectedEventArgs>>::producers_base<winrt::Windows::Internal::Shell::implementation::RemoteDesktopConnectedEventArgs,std::tuple<winrt::Windows::Internal::Shell::RemoteDesktopConnectedEventArgs>>(v7 + 2);
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)(v4 + 8) = 1LL;
    *(_QWORD *)v4 = &winrt::Windows::Internal::Shell::implementation::RemoteDesktopConnectedEventArgs::`vftable';
    *(_OWORD *)(v4 + 24) = *a2;
    *(_QWORD *)v4 = &winrt::Windows::Internal::Shell::implementation::RemoteDesktopConnectedEventArgs::`vftable';
    v7 = v5;
    lpVtbl = v6.lpVtbl;
    winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteDesktopStateChangedEventArgs>>::operator()<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager,winrt::Windows::Internal::Shell::RemoteDesktopStateChangedEventArgs>(
      (RTL_SRWLOCK *)&v6.lpVtbl[10].Release,
      (__int64)v6.lpVtbl,
      (__int64 *)&v7);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v7);
  }
  if ( lpVtbl )
  {
    winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(&v6);
  }
}
