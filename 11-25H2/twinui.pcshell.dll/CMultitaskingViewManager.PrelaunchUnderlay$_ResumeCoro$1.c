/*
 * XREFs of CMultitaskingViewManager::PrelaunchUnderlay$_ResumeCoro$1
 * Callers:
 *     CMultitaskingViewManager::PrelaunchUnderlay$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAV?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@experimental@std@@@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAV?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@experimental@std@@@experimental@std@@@Z
 *     ??$make_shared@VUnderlayInstance@@$$V@std@@YA?AV?$shared_ptr@VUnderlayInstance@@@0@XZ
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@I@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60761441@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?await_resume@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
void __fastcall CMultitaskingViewManager::PrelaunchUnderlay__ResumeCoro_1(__int64 a1, __int64 a2, __int64 a3)
{
  IMAGE_DOS_HEADER *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  std::_Ref_count_base *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  std::_Ref_count_base *v12; // rcx
  std::_Ref_count_base *v13; // rcx

  try
  {
    v3 = &_ImageBase;
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
      case 5:
        goto LABEL_17;
      case 2:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_60761441>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60761441>::GetImpl'::`2'::impl);
        *(_WORD *)(a1 + 8) = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend(v4, (void *)a1);
        return;
      case 4:
        if ( !(unsigned int)IsGamingFullScreenExperienceActive(a1) )
        {
          goto LABEL_17;
        }
        std::make_shared<UnderlayInstance,>((_QWORD *)(a1 + 16));
        v5 = *(_QWORD *)(a1 + 16);
        v6 = *(int *)(*(_QWORD *)(v5 + 24) + 4LL);
        v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(v5 + v6 + 24) + 24LL))(v6 + v5 + 24, a1 + 32);
        *(_QWORD *)(a1 + 40) = 0LL;
        *(_QWORD *)(a1 + 48) = v7;
        *(_QWORD *)(a1 + 56) = 0LL;
        *(_BYTE *)(a1 + 64) = 1;
        *(_WORD *)(a1 + 8) = 6;
        if ( !winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>> *>::promise_type>(
                a1 + 40,
                (void *)a1) )
        {
LABEL_10:
          winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(
            a1 + 40,
            (enum AsyncStatus)v3,
            a3);
          winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 40));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 32));
          v9 = *(_QWORD *)(a1 + 16);
          v10 = *(int *)(*(_QWORD *)(v9 + 24) + 4LL);
          v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(v9 + v10 + 24) + 56LL))(
                  v10 + v9 + 24,
                  a1 + 72);
          *(_QWORD *)(a1 + 80) = 0LL;
          *(_QWORD *)(a1 + 88) = v11;
          *(_QWORD *)(a1 + 96) = 0LL;
          *(_BYTE *)(a1 + 104) = 1;
          *(_WORD *)(a1 + 8) = 8;
          if ( !winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,xwil::lifetime_base_impl<UnderlayInstance,xwil::shared_ptr_traits<UnderlayInstance>> *>::promise_type>(
                  a1 + 80,
                  (void *)a1) )
          {
LABEL_15:
            winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction,1>::await_resume(
              a1 + 80,
              (enum AsyncStatus)v3,
              a3);
            winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 80));
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 72));
            v13 = *(std::_Ref_count_base **)(a1 + 24);
            if ( v13 )
            {
              std::_Ref_count_base::_Decref(v13);
            }
LABEL_17:
            if ( *(_WORD *)(a1 + 10) )
            {
              operator delete((void *)a1, (const struct std::nothrow_t *)0x80);
            }
          }
        }
        break;
      case 6:
        goto LABEL_10;
      case 7:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 40));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 32));
        v8 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v8 )
        {
          std::_Ref_count_base::_Decref(v8);
        }
        goto LABEL_17;
      case 8:
        goto LABEL_15;
      case 9:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)(a1 + 80));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 72));
        v12 = *(std::_Ref_count_base **)(a1 + 24);
        if ( v12 )
        {
          std::_Ref_count_base::_Decref(v12);
        }
        goto LABEL_17;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *(_WORD *)(a1 + 8) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
