/*
 * XREFs of UnderlayInstance::TryDismissAsync$_InitCoro$2
 * Callers:
 *     ?TryDismissAsync@UnderlayInstance@@AEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@U?$weak_ref@ULightDismissWatcher@@@5@@Z
 * Callees:
 *     ??0promise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@PEAVUnderlayInstance@@U?$weak_ref@ULightDismissWatcher@@@4@@experimental@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     memset_0
 *     UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=4
void __fastcall UnderlayInstance::TryDismissAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        winrt::impl::implements_delegate_base **a3,
        __int64 *a4,
        __int64 a5)
{
  __int64 v7; // rax

  *(_QWORD *)(a2 + 1201) = a5;
  v7 = *a4;
  *a4 = 0LL;
  *(_QWORD *)(a2 + 1209) = v7;
  *(_QWORD *)a2 = UnderlayInstance::TryDismissAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  memset_0((void *)(a2 - 112), 0, 0x70uLL);
  std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<bool>,UnderlayInstance *,winrt::weak_ref<LightDismissWatcher>>::promise_type::promise_type(a2 - 112);
  *a3 = (winrt::impl::implements_delegate_base *)(a2 - 96);
  winrt::Windows::Foundation::IUnknown::add_ref(a3);
  a5 = 0LL;
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&a5);
  *(_BYTE *)(a2 + 1200) = 0;
  UnderlayInstance::TryDismissAsync__ResumeCoro_1(a2);
}
