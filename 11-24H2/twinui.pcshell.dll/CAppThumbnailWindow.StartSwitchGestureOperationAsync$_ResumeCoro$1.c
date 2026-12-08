/*
 * XREFs of CAppThumbnailWindow::StartSwitchGestureOperationAsync$_ResumeCoro$1
 * Callers:
 *     CAppThumbnailWindow::StartSwitchGestureOperationAsync$_InitCoro$2
 * Callees:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCAppThumbnailWindow@@UInputGestureOperation@Input@Internal@UI@Windows@2@AEBUInputGestureOperationEventArgs@56782@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@experimental@std@@@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA_NU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVCAppThumbnailWindow@@UInputGestureOperation@Input@Internal@UI@Windows@2@AEBUInputGestureOperationEventArgs@56782@W4GestureDirection@MultitaskingViewGestureHandlerHelpers@@@experimental@std@@@experimental@std@@@Z
 *     ??0?$weak_ptr@VCAppThumbnailWindow@@@std@@QEAA@AEBV01@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$cancellable_awaiter@U?$await_adapter@U?$IAsyncOperation@I@Foundation@Windows@winrt@@$00@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 *     ?AnimationData@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?await_resume@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$00@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateOpacityAnimation@CAppThumbnailWindow@@AEAA?AUExpressionAnimation@Composition@UI@Windows@winrt@@_N@Z
 *     ?CreateScaleAnimation@CAppThumbnailWindow@@AEAA?AUExpressionAnimation@Composition@UI@Windows@winrt@@AEBUhstring@6@@Z
 *     ?GetInputAnimationObject@InputAnimationTarget@Input@Internal@UI@Windows@winrt@@SA@AEBUCompositor@Composition@456@AEBUGestureAnimationData@23456@@Z
 *     ?HasSwitchAnimationVisuals@CAppThumbnailWindow@@QEAA_NXZ
 *     ?InitializeCustomPropertiesForSwitch@CAppThumbnailWindow@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@@Z
 *     ?lock@?$weak_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@std@@QEBA?AV?$shared_ptr@UBootProviderActivator@implementation@Shell@Internal@Windows@winrt@@@2@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3FingerAnimationSwitchApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SetupDragScaleFactorAnimations@CAppThumbnailWindow@@AEAAX_N@Z
 *     ?SetupFlickScaleFactorAnimations@CAppThumbnailWindow@@AEAAX_N@Z
 *     ?SetupTriggersForDragDirectionChange@CAppThumbnailWindow@@AEAAXXZ
 *     ?SourceId@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 *     ?TryStartAnimationAsync@?$consume_Windows_UI_Internal_Input_IInputGestureOperation@UIInputGestureOperation@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositor@Composition@UI@Windows@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=20
void __fastcall CAppThumbnailWindow::StartSwitchGestureOperationAsync__ResumeCoro_1(
        char *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // eax
  __int64 *v6; // rbx
  _QWORD *started; // rax
  std::_Ref_count_base *v8; // rcx
  char v9; // r15
  char *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // r12
  _QWORD *v13; // rax
  struct IUnknown *InputAnimationObject; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r9
  void (__fastcall ***v25)(_QWORD, void *, char *); // rcx
  __int64 v26; // rax
  __int64 v27; // r14
  __int64 v28; // r9
  void (__fastcall ***v29)(_QWORD, void *, char *); // rcx
  __int64 v30; // rax
  __int64 v31; // r14
  char *v32; // r12
  __int64 v33; // r9
  void (__fastcall ***v34)(_QWORD, void *, char *); // rcx
  __int64 v35; // rax
  __int64 v36; // r14
  void (__fastcall ***v37)(_QWORD, void *, char *); // rcx
  __int64 v38; // rax
  __int64 v39; // r14
  __int64 v40; // r9
  void (__fastcall ***v41)(_QWORD, void *, char *); // rcx
  __int64 v42; // rax
  std::_Ref_count_base *v43; // rcx
  _QWORD *v44; // r11
  std::_Ref_count_base *v45; // rcx

  try
  {
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_41;
      case 2:
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3FingerAnimationSwitchApps>::GetImpl'::`2'::impl,
          1u,
          0,
          a4);
        *((_QWORD *)a1 + 54) = a1 + 9;
        if ( winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::SourceId((__int64 *)(a1 + 457)) != 6 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
        }
        v5 = *(_DWORD *)(a1 + 473);
        if ( v5 != 4 && v5 != 3 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
        }
        v6 = *(__int64 **)(a1 + 449);
        if ( !CAppThumbnailWindow::HasSwitchAnimationVisuals((CAppThumbnailWindow *)v6) )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
        }
        std::weak_ptr<CAppThumbnailWindow>::weak_ptr<CAppThumbnailWindow>((_QWORD *)a1 + 2, v6);
        started = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::TryStartAnimationAsync(
                    (__int64 **)(a1 + 457),
                    (_QWORD *)a1 + 4,
                    v6 + 48);
        *((_QWORD *)a1 + 5) = 0LL;
        *((_QWORD *)a1 + 6) = started;
        *((_QWORD *)a1 + 7) = 0LL;
        a1[64] = 1;
        *((_WORD *)a1 + 4) = 4;
        if ( winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,CAppThumbnailWindow *,winrt::Windows::UI::Internal::Input::InputGestureOperation,winrt::Windows::UI::Internal::Input::InputGestureOperationEventArgs const &,enum MultitaskingViewGestureHandlerHelpers::GestureDirection>::promise_type>(
               (__int64)(a1 + 40),
               a1) )
        {
          return;
        }
        goto LABEL_15;
      case 4:
LABEL_15:
        v9 = winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<bool>,1>::await_resume((__int64)(a1 + 40));
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)a1 + 5);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 32));
        v10 = a1 + 16;
        if ( v9 )
        {
          std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock(
            (__int64)v10,
            (_QWORD *)a1 + 9);
          if ( *((_QWORD *)a1 + 9) )
          {
            v11 = *(_QWORD *)(a1 + 449);
            *(_BYTE *)(v11 + 184) = 1;
            v12 = *((_QWORD *)a1 + 54);
            v13 = winrt::impl::consume_Windows_UI_Internal_Input_IInputGestureOperation<winrt::Windows::UI::Internal::Input::IInputGestureOperation>::AnimationData(
                    (__int64 *)(v12 + 448),
                    (_QWORD *)a1 + 11);
            InputAnimationObject = (struct IUnknown *)winrt::Windows::UI::Internal::Input::InputAnimationTarget::GetInputAnimationObject(
                                                        (const struct winrt::Windows::UI::Composition::Compositor *)(a1 + 104),
                                                        (const struct winrt::Windows::UI::Internal::Input::GestureAnimationData *)(v11 + 384),
                                                        (__int64)v13);
            winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(
              (RTL_SRWLOCK *)(v11 + 464),
              InputAnimationObject);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 104));
            *(_BYTE *)(v11 + 171) = *(_DWORD *)(a1 + 473) == 4;
            CAppThumbnailWindow::InitializeCustomPropertiesForSwitch(
              (CAppThumbnailWindow *)v11,
              (const struct winrt::Windows::UI::Internal::Input::InputGestureOperation *)(v12 + 448),
              v15,
              v16);
            CAppThumbnailWindow::SetupTriggersForDragDirectionChange((CAppThumbnailWindow *)v11, v17, v18, v19);
            CAppThumbnailWindow::SetupFlickScaleFactorAnimations(
              (CAppThumbnailWindow *)v11,
              *(_DWORD *)(a1 + 473) == 4,
              v20,
              v21);
            CAppThumbnailWindow::SetupDragScaleFactorAnimations(
              (CAppThumbnailWindow *)v11,
              *(_DWORD *)(a1 + 473) == 4,
              v22,
              v23);
            CAppThumbnailWindow::CreateOpacityAnimation(v11, (_QWORD *)a1 + 14, *(_DWORD *)(a1 + 473) == 4, v24);
            v25 = (void (__fastcall ***)(_QWORD, void *, char *))*((_QWORD *)a1 + 14);
            if ( v25 )
            {
              *((_QWORD *)a1 + 48) = 0LL;
              (**v25)(v25, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, a1 + 384);
              v26 = *((_QWORD *)a1 + 48);
            }
            else
            {
              v26 = 0LL;
            }
            *((_QWORD *)a1 + 15) = v26;
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 128), L"Opacity");
            winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v11 + 424),
              (_QWORD *)a1 + 16,
              (_QWORD *)a1 + 15);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 120));
            v27 = *(_QWORD *)(a1 + 449);
            winrt::hstring::hstring(
              (winrt::hstring *)(a1 + 160),
              L"this.StartingValue * (    (operation.Ended && (m_compPropertySet.flickScaleFactorSecondApp != 0.0f))    ? "
               "m_compPropertySet.flickScaleFactorSecondApp    : m_compPropertySet.scaleFactorSecondApp)");
            CAppThumbnailWindow::CreateScaleAnimation(v27, (_QWORD *)a1 + 21, (__int64 *)a1 + 20, v28);
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 20);
            v29 = (void (__fastcall ***)(_QWORD, void *, char *))*((_QWORD *)a1 + 21);
            if ( v29 )
            {
              *((_QWORD *)a1 + 49) = 0LL;
              (**v29)(v29, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, a1 + 392);
              v30 = *((_QWORD *)a1 + 49);
            }
            else
            {
              v30 = 0LL;
            }
            *((_QWORD *)a1 + 22) = v30;
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 184), L"Scale");
            winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v27 + 456),
              (_QWORD *)a1 + 23,
              (_QWORD *)a1 + 22);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 176));
            v31 = *(_QWORD *)(a1 + 449);
            winrt::hstring::hstring(
              (winrt::hstring *)(a1 + 216),
              L"this.StartingValue * (    (operation.Ended && (m_compPropertySet.flickScaleFactorFirstApp != 0.0f))    ? m"
               "_compPropertySet.flickScaleFactorFirstApp    : m_compPropertySet.scaleFactorFirstApp)");
            v32 = a1 + 224;
            CAppThumbnailWindow::CreateScaleAnimation(v31, (_QWORD *)a1 + 28, (__int64 *)a1 + 27, v33);
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 27);
            v34 = (void (__fastcall ***)(_QWORD, void *, char *))*((_QWORD *)a1 + 28);
            if ( v34 )
            {
              *((_QWORD *)a1 + 50) = 0LL;
              (**v34)(v34, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, a1 + 400);
              v35 = *((_QWORD *)a1 + 50);
            }
            else
            {
              v35 = 0LL;
            }
            *((_QWORD *)a1 + 29) = v35;
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 240), L"Scale");
            winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v31 + 424),
              (_QWORD *)a1 + 30,
              (_QWORD *)a1 + 29);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 232));
            v36 = *(_QWORD *)(a1 + 449);
            v37 = *(void (__fastcall ****)(_QWORD, void *, char *))v32;
            if ( *(_QWORD *)v32 )
            {
              *((_QWORD *)a1 + 51) = 0LL;
              (**v37)(v37, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, a1 + 408);
              v38 = *((_QWORD *)a1 + 51);
            }
            else
            {
              v38 = 0LL;
            }
            *((_QWORD *)a1 + 34) = v38;
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 280), L"Scale");
            winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v36 + 440),
              (_QWORD *)a1 + 35,
              (_QWORD *)a1 + 34);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 272));
            v39 = *(_QWORD *)(a1 + 449);
            winrt::hstring::hstring(
              (winrt::hstring *)(a1 + 312),
              L"this.StartingValue * (operation.Ended ? m_compPropertySet.flickScaleFactorRemainingApps : 1.0f)");
            CAppThumbnailWindow::CreateScaleAnimation(v39, (_QWORD *)a1 + 40, (__int64 *)a1 + 39, v40);
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)a1 + 39);
            v41 = (void (__fastcall ***)(_QWORD, void *, char *))*((_QWORD *)a1 + 40);
            if ( v41 )
            {
              *((_QWORD *)a1 + 52) = 0LL;
              (**v41)(v41, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionAnimation>, a1 + 416);
              v42 = *((_QWORD *)a1 + 52);
            }
            else
            {
              v42 = 0LL;
            }
            *((_QWORD *)a1 + 41) = v42;
            winrt::param::hstring::hstring((winrt::param::hstring *)(a1 + 336), L"Scale");
            winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::Visual>::StartAnimation(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v39 + 408),
              (_QWORD *)a1 + 42,
              (_QWORD *)a1 + 41);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 328));
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 320));
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 224));
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 168));
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 112));
          }
          v43 = (std::_Ref_count_base *)*((_QWORD *)a1 + 10);
        }
        else
        {
          std::weak_ptr<winrt::Windows::Internal::Shell::implementation::BootProviderActivator>::lock(
            (__int64)v10,
            (_QWORD *)a1 + 46);
          if ( *v44 )
          {
            std::_Func_class<void,>::operator()(*(_QWORD *)(a1 + 449) + 320LL);
          }
          v43 = (std::_Ref_count_base *)*((_QWORD *)a1 + 47);
        }
        if ( v43 )
        {
          std::_Ref_count_base::_Decref(v43);
        }
        v45 = (std::_Ref_count_base *)*((_QWORD *)a1 + 3);
        if ( v45 )
        {
          std::_Ref_count_base::_Decwref(v45);
        }
        goto LABEL_41;
      case 5:
        winrt::cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>::~cancellable_awaiter<winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<unsigned int>,1>>((winrt::cancellable_promise **)a1 + 5);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 32));
        v8 = (std::_Ref_count_base *)*((_QWORD *)a1 + 3);
        if ( v8 )
        {
          std::_Ref_count_base::_Decwref(v8);
        }
LABEL_41:
        *((_QWORD *)a1 + 54) = a1 + 9;
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 457));
        if ( *((_WORD *)a1 + 5) )
        {
          operator delete(a1, (const struct std::nothrow_t *)0x1F0);
        }
        break;
      default:
        __debugbreak();
        break;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance *>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
