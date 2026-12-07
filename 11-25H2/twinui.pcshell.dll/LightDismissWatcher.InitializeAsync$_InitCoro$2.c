/*
 * XREFs of LightDismissWatcher::InitializeAsync$_InitCoro$2
 * Callers:
 *     ?InitializeAsync@LightDismissWatcher@@QEAA?AUIAsyncAction@Foundation@Windows@winrt@@U?$com_ptr@UIServiceProvider@@@5@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     LightDismissWatcher::InitializeAsync$_ResumeCoro$1
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
void __fastcall LightDismissWatcher::InitializeAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        winrt::impl::implements_delegate_base **a3,
        __int64 *a4,
        __int64 a5)
{
  __int64 v7; // rax
  __int64 v8; // rdi

  *(_QWORD *)(a2 + 161) = a5;
  v7 = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a2 + 169) = v7;
  *(_QWORD *)a2 = LightDismissWatcher::InitializeAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  v8 = a2 - 112;
  memset_0((void *)(a2 - 112), 0, 0x68uLL);
  *(_QWORD *)(v8 + 16) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,LightDismissWatcher *,winrt::com_ptr<IServiceProvider>>::promise_type,winrt::Windows::Foundation::IAsyncAction>::`vftable';
  *(_QWORD *)(v8 + 24) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,LightDismissWatcher *,winrt::com_ptr<IServiceProvider>>::promise_type,winrt::Windows::Foundation::IAsyncInfo>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(v8 + 8) = 1LL;
  *(_QWORD *)(v8 + 32) = 0LL;
  *(_QWORD *)(v8 + 40) = 0LL;
  *(_BYTE *)(v8 + 48) = 0;
  *(_QWORD *)v8 = &winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,LightDismissWatcher *,winrt::com_ptr<IServiceProvider>>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::`vftable';
  *(_QWORD *)(v8 + 56) = 0LL;
  *(_QWORD *)(v8 + 64) = 0LL;
  __ExceptionPtrCreate((void *)(v8 + 56));
  *(_QWORD *)(v8 + 72) = 0LL;
  *(_QWORD *)(v8 + 80) = 0LL;
  *(_QWORD *)(v8 + 88) = 0LL;
  *(_DWORD *)(v8 + 96) = 0;
  *(_BYTE *)(v8 + 100) = 0;
  *(_QWORD *)v8 = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,LightDismissWatcher *,winrt::com_ptr<IServiceProvider>>::promise_type::`vftable';
  *a3 = (winrt::impl::implements_delegate_base *)(v8 + 16);
  winrt::Windows::Foundation::IUnknown::add_ref(a3);
  a5 = 0LL;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&a5);
  *(_BYTE *)(a2 + 160) = 0;
  LightDismissWatcher::InitializeAsync__ResumeCoro_1(a2);
}
