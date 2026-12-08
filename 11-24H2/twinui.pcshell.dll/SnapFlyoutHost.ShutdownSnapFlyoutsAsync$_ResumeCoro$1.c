/*
 * XREFs of SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_ResumeCoro$1
 * Callers:
 *     SnapFlyoutHost::ShutdownSnapFlyoutsAsync$_InitCoro$2
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@PEAX@std@@@std@@@?$_List_node@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@PEAX@std@@@1@PEAU01@@Z
 *     ??$get_weak@VWindowDragInputProvider@@@?$root_implements@VWindowDragInputProvider@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWindowDragInputProvider@@@2@XZ
 *     ??1?$com_ptr@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?AddRef@?$root_implements@VGamingFallbackWindow@@UIInspectable@@@impl@winrt@@QEAAIXZ
 *     ?await_suspend@awaitable@?1??resume_foreground@winrt@@YA@AEBUDispatcherQueue@System@Windows@3@W4DispatcherQueuePriority@563@@Z@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?get@?$weak_ref@VSnapFlyoutHost@@@winrt@@QEBA@XZ
 *     ?Shutdown@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall SnapFlyoutHost::ShutdownSnapFlyoutsAsync__ResumeCoro_1(unsigned __int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  _QWORD *v3; // rsi
  _QWORD *i; // rbx
  winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *v5; // rdi
  __int64 v6; // rcx
  _QWORD **v7; // rdx
  _QWORD *v8; // rbx

  try
  {
    switch ( *(_WORD *)(a1 + 8) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_20;
      case 2:
        v1 = *(_QWORD *)(a1 + 65);
        v2 = v1 + 96;
        if ( !*(_QWORD *)(v1 + 96) || !*(_QWORD *)(a1 + 81) )
        {
          goto LABEL_20;
        }
        winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
          (volatile signed __int64 *)v1,
          (_QWORD *)(a1 + 16));
        *(_QWORD *)(a1 + 24) = v2;
        *(_DWORD *)(a1 + 32) = 0;
        *(_BYTE *)(a1 + 36) = 0;
        *(_WORD *)(a1 + 8) = 4;
        if ( !`winrt::resume_foreground'::`2'::awaitable::await_suspend(a1 + 24, a1) )
        {
LABEL_10:
          winrt::weak_ref<SnapFlyoutHost>::get((__int64 *)(a1 + 16), (_QWORD *)(a1 + 40));
          if ( *(_QWORD *)(a1 + 40) )
          {
            v3 = *(_QWORD **)(a1 + 73);
            for ( i = (_QWORD *)*v3; i != v3; i = (_QWORD *)*i )
            {
              v5 = (winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *)i[2];
              *(_QWORD *)(a1 + 48) = v5;
              if ( v5 )
              {
                winrt::impl::root_implements<GamingFallbackWindow,IInspectable>::AddRef((__int64)v5);
              }
              winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::Shutdown(v5);
              if ( v5 )
              {
                winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref((_QWORD **)(a1 + 48));
              }
            }
          }
          winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>((_QWORD **)(a1 + 40));
          if ( *(_QWORD *)(a1 + 16) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
          }
LABEL_20:
          v6 = *(_QWORD *)(a1 + 73);
          **(_QWORD **)(v6 + 8) = 0LL;
          v7 = *(_QWORD ***)v6;
          if ( *(_QWORD *)v6 )
          {
            do
            {
              v8 = *v7;
              std::_List_node<winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>,void *>::_Freenode<std::allocator<std::_List_node<winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>,void *>>>(
                v6,
                v7);
              v7 = (_QWORD **)v8;
            }
            while ( v8 );
          }
          std::_Deallocate<16,0>(*(void **)(a1 + 73), (const struct std::nothrow_t *)0x18);
          if ( *(_WORD *)(a1 + 10) )
          {
            operator delete((void *)a1, (const struct std::nothrow_t *)0x60);
          }
        }
        break;
      case 4:
        goto LABEL_10;
      case 5:
        if ( *(_QWORD *)(a1 + 16) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
        }
        goto LABEL_20;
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
