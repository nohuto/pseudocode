/*
 * XREFs of CVirtualDesktopManager::SwitchContextForVDAnimation$_InitCoro$2
 * Callers:
 *     ?SwitchContextForVDAnimation@CVirtualDesktopManager@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@PEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     CVirtualDesktopManager::SwitchContextForVDAnimation$_ResumeCoro$1
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall CVirtualDesktopManager::SwitchContextForVDAnimation__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        winrt::impl::implements_delegate_base **a3,
        __int64 a4,
        int *a5,
        __int64 a6)
{
  int v8; // r10d
  __int64 v9; // rdi

  v8 = *a5;
  *(_QWORD *)(a2 + 113) = a6;
  *(_QWORD *)(a2 + 121) = a4;
  *(_DWORD *)(a2 + 129) = v8;
  *(_QWORD *)a2 = CVirtualDesktopManager::SwitchContextForVDAnimation__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  v9 = a2 - 112;
  memset_0((void *)(a2 - 112), 0, 0x68uLL);
  *(_QWORD *)(v9 + 16) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,FallbackFlyoutView *,HWND__ *>::promise_type,winrt::Windows::Foundation::IAsyncAction>::`vftable';
  *(_QWORD *)(v9 + 24) = &winrt::impl::produce<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::MeetAndChatFallbackProp *>::promise_type,winrt::Windows::Foundation::IAsyncInfo>::`vftable';
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(v9 + 8) = 1LL;
  *(_QWORD *)(v9 + 32) = 0LL;
  *(_QWORD *)(v9 + 40) = 0LL;
  *(_BYTE *)(v9 + 48) = 0;
  *(_QWORD *)v9 = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::MeetAndChatFallbackProp *>::promise_type::`vftable';
  *(_QWORD *)(v9 + 56) = 0LL;
  *(_QWORD *)(v9 + 64) = 0LL;
  __ExceptionPtrCreate((void *)(v9 + 56));
  *(_QWORD *)(v9 + 72) = 0LL;
  *(_QWORD *)(v9 + 80) = 0LL;
  *(_QWORD *)(v9 + 88) = 0LL;
  *(_DWORD *)(v9 + 96) = 0;
  *(_BYTE *)(v9 + 100) = 0;
  *(_QWORD *)v9 = &std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::MeetAndChatFallbackProp *>::promise_type::`vftable';
  *a3 = (winrt::impl::implements_delegate_base *)(v9 + 16);
  winrt::Windows::Foundation::IUnknown::add_ref(a3);
  a5 = 0LL;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&a5);
  *(_BYTE *)(a2 + 112) = 0;
  CVirtualDesktopManager::SwitchContextForVDAnimation__ResumeCoro_1(a2);
}
