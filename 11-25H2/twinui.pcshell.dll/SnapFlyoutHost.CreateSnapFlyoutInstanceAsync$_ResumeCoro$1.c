/*
 * XREFs of SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_ResumeCoro$1
 * Callers:
 *     SnapFlyoutHost::CreateSnapFlyoutInstanceAsync$_InitCoro$2
 * Callees:
 *     ??$?0VSnapFlyoutHost@@P80@EAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@Z@SnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@winrt@@QEAA@$$QEAU?$weak_ref@VSnapFlyoutHost@@@5@$$QEAP8SnapFlyoutHost@@EAAXAEBUSnapFlyoutInstance@12345@@Z@Z
 *     ??$?0VSnapFlyoutHost@@P80@EAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@_N@Z@SnapFlyoutInstanceShownHandler@SnapComponent@Shell@Internal@Windows@winrt@@QEAA@$$QEAU?$weak_ref@VSnapFlyoutHost@@@5@$$QEAP8SnapFlyoutHost@@EAAXAEBUSnapFlyoutInstance@12345@_N@Z@Z
 *     ??$_Emplace@U?$pair@PEAUHMONITOR__@@USnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@std@@@?$_Tree@V?$_Tmap_traits@PEAUHMONITOR__@@USnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@U?$less@PEAUHMONITOR__@@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@USnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@std@@@9@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHMONITOR__@@USnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@std@@PEAX@std@@_N@1@$$QEAU?$pair@PEAUHMONITOR__@@USnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@1@@Z
 *     ??$_Emplace_reallocate@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@?$vector@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@V?$allocator@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@1@QEAV21@$$QEAV21@@Z
 *     ??$as@USnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@U1implementation@23456@$0A@@impl@winrt@@YA?AUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@1@PEAU2implementation@34561@@Z
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@AEBVPinConsentPromptContent@@@experimental@std@@@signal_awaiter@impl@winrt@@QEAAXU?$coroutine_handle@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@U?$IReference@_N@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@AEBVPinConsentPromptContent@@@experimental@std@@@experimental@std@@@Z
 *     ??$get_weak@VWindowDragInputProvider@@@?$root_implements@VWindowDragInputProvider@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@VWindowDragInputProvider@@@2@XZ
 *     ??$make_self@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@$$V@winrt@@YA?AU?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@0@XZ
 *     ??$make_shared@UFlyoutInstanceRecord@SnapFlyoutHost@@U12@@std@@YA?AV?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@0@$$QEAUFlyoutInstanceRecord@SnapFlyoutHost@@@Z
 *     ??$SnapFlyout_CreateSnapFlyoutInstanceAsync@AEAW4SnapControlType@SnapComponent@Shell@Internal@Windows@winrt@@@SnapFlyoutTelemetry@@SAXAEAW4SnapControlType@SnapComponent@Shell@Internal@Windows@winrt@@@Z
 *     ??$SnapFlyout_InstanceFailed@AEAI@SnapFlyoutTelemetry@@SAXAEAI@Z
 *     ??$SnapFlyout_ShutdownPrevious@I@SnapFlyoutTelemetry@@SAX$$QEAI@Z
 *     ??$swap@U?$weak_ref@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@winrt@@$0A@@std@@YAXAEAU?$weak_ref@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@winrt@@0@Z
 *     ??$TryGetVisibleFlyoutInstance@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@SnapFlyoutHost@@AEAA?AV?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ??0?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@AEBV01@@Z
 *     ??0hresult_canceled@winrt@@QEAA@AEBUslim_source_location@impl@1@@Z
 *     ??1?$com_ptr@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BII@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BJI@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BKI@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BLI@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BMI@AA@impl@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@$MP8type@?$abi@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BNI@AA@impl@winrt@@QEAA@XZ
 *     ??1?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAUWindowsTracker@implementation@Shell@Internal@34@UWindowId@UI@34@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@UEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1FlyoutInstanceRecord@SnapFlyoutHost@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1signal_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@1@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?await_ready@signal_awaiter@impl@winrt@@QEBA_NXZ
 *     ?await_resume@awaitable@?1???$resume_foreground@UDispatcherQueue@System@Windows@winrt@@@wil@@YA?A_PAEBUDispatcherQueue@System@Windows@winrt@@W4DispatcherQueuePriority@456@@Z@QEBAXXZ
 *     ?await_resume@signal_awaiter@impl@winrt@@QEAA_NXZ
 *     ?await_suspend@awaitable@?1???$resume_foreground@UDispatcherQueue@System@Windows@winrt@@@wil@@YA?A_PAEBUDispatcherQueue@System@Windows@winrt@@W4DispatcherQueuePriority@456@@Z@QEAAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z
 *     ?await_suspend@final_suspend_awaiter@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVSnapFlyoutHost@@PEAUHWND__@@W4SnapControlType@SnapComponent@Shell@Internal@34@IW4InputDeviceKind@9UI@WindowsUdk@4@PEAUHMONITOR__@@V?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@W4ShowFlags@5@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEBA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?complete@?$tip_test@V?$merged_data@U_tip_GamingPostureControllerStateChangeTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?current@slim_source_location@impl@winrt@@SA?AU123@IQEBD0@Z
 *     ?DismissRequested@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBUSnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@3@@Z
 *     ?get@?$weak_ref@VSnapFlyoutHost@@@winrt@@QEBA@XZ
 *     ?Initialize@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA_NIPEAUHWND__@@_N1W4SnapControlType@34567@W4InputDeviceKind@4UI@WindowsUdk@7@PEAUHMONITOR__@@@Z
 *     ?InstanceReady@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBUSnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@3@@Z
 *     ?InstanceShown@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBUSnapFlyoutInstanceShownHandler@SnapComponent@Shell@Internal@Windows@3@@Z
 *     ?InstanceShutdown@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBUSnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@3@@Z
 *     ?PointerEntered@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBUSnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@3@@Z
 *     ?PointerExited@?$consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance@UISnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@Uauto_revoke_t@3@AEBUSnapFlyoutInstanceHandler@SnapComponent@Shell@Internal@Windows@3@@Z
 *     ?Release@?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@AEAAKXZ
 *     ?RemoveInstanceFromMonitorMap@SnapFlyoutHost@@AEAAXAEBUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?Shutdown@SnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@USnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _CxxThrowException_0
 */

// Hidden C++ exception states: #wind=25 #try_helpers=2
void __fastcall SnapFlyoutHost::CreateSnapFlyoutInstanceAsync__ResumeCoro_1(__int64 a1)
{
  _WORD *v2; // r13
  __int64 v3; // rcx
  const struct winrt::impl::slim_source_location *v4; // rax
  __int64 v5; // rcx
  const struct winrt::impl::slim_source_location *v6; // rax
  __int64 v7; // rbx
  void *v8; // rdx
  const char *v9; // r9
  void *v10; // rdx
  const struct winrt::impl::slim_source_location *v11; // rax
  __int64 v12; // r15
  __int64 *v13; // rdx
  __int64 v14; // rbx
  __int64 *v15; // r8
  std::_Ref_count_base *v16; // rcx
  char v17; // di
  char v18; // bl
  volatile signed __int64 **v19; // r12
  __int64 v20; // r8
  __int64 *v21; // rax
  __int64 v22; // r8
  __int64 v23; // rdx
  char v24; // r8
  __int64 *v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdx
  char v28; // r8
  __int64 *v29; // rax
  __int64 v30; // r8
  __int64 v31; // rdx
  char v32; // r8
  __int64 *v33; // rax
  __int64 v34; // r8
  __int64 v35; // rdx
  char v36; // r8
  __int64 *v37; // rax
  __int64 v38; // r8
  __int64 v39; // rdx
  char v40; // r8
  __int64 *v41; // rax
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // rax
  _QWORD *v45; // rax
  __int64 v46; // rdx
  std::_Ref_count_base *v47; // rcx
  volatile signed __int32 *v48; // rcx
  _BYTE pExceptionObject[24]; // [rsp+E8h] [rbp-220h] BYREF
  _BYTE v50[24]; // [rsp+100h] [rbp-208h] BYREF
  _BYTE v51[32]; // [rsp+118h] [rbp-1F0h] BYREF
  __int64 v52; // [rsp+138h] [rbp-1D0h]
  __int64 v53; // [rsp+148h] [rbp-1C0h]
  __int64 v54; // [rsp+158h] [rbp-1B0h]
  __int64 v55; // [rsp+168h] [rbp-1A0h]
  __int64 v56; // [rsp+178h] [rbp-190h]
  __int64 v57; // [rsp+188h] [rbp-180h]
  __int64 v59; // [rsp+1A8h] [rbp-160h]
  __int64 v60; // [rsp+1B8h] [rbp-150h]
  __int64 v61; // [rsp+1C8h] [rbp-140h]
  __int64 v62; // [rsp+1D8h] [rbp-130h]
  __int64 v63; // [rsp+1E8h] [rbp-120h]
  __int64 v64; // [rsp+1F8h] [rbp-110h]
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]
  _WORD *v67; // [rsp+328h] [rbp+20h]

  v2 = (_WORD *)(a1 + 8);
  v67 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_81;
    case 2:
      SnapFlyoutTelemetry::SnapFlyout_CreateSnapFlyoutInstanceAsync<enum winrt::Windows::Internal::Shell::SnapComponent::SnapControlType &>((int *)(a1 + 977));
      winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
        *(volatile signed __int64 **)(a1 + 961),
        (_QWORD *)(a1 + 16));
      *(_BYTE *)(a1 + 24) = 0;
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v4 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 768);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v4);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *v2 = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(v3, (void *)a1);
      return;
    case 4:
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 961) + 72LL);
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_QWORD *)(a1 + 40) = 0LL;
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_QWORD *)(a1 + 56) = v5;
      *(_DWORD *)(a1 + 64) = 0;
      *(_QWORD *)(a1 + 72) = 0LL;
      *(_DWORD *)(a1 + 80) = 0;
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v6 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 792);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v50, v6);
        throw (winrt::hresult_canceled *)v50;
      }
      if ( winrt::impl::signal_awaiter::await_ready((HANDLE *)(a1 + 32)) )
      {
        goto LABEL_15;
      }
      *v2 = 6;
      winrt::impl::signal_awaiter::await_suspend<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::IReference<bool>>,PinConsentPromptContent const &>::promise_type>(
        (__int64 *)(a1 + 32),
        a1);
      return;
    case 5:
      if ( *(_QWORD *)(a1 + 16) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
      }
      goto LABEL_81;
    case 6:
LABEL_15:
      winrt::impl::signal_awaiter::await_resume((winrt::impl::signal_awaiter *)(a1 + 32));
      winrt::impl::signal_awaiter::~signal_awaiter((_TP_WAIT **)(a1 + 32));
      *(_QWORD *)(a1 + 88) = 0LL;
      winrt::weak_ref<SnapFlyoutHost>::get((__int64 *)(a1 + 16), (_QWORD *)(a1 + 96));
      if ( !*(_QWORD *)(a1 + 96) )
      {
        goto LABEL_23;
      }
      v7 = *(_QWORD *)(a1 + 961);
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)(a1 + 104), (RTL_SRWLOCK *)(v7 + 176));
      if ( *(_DWORD *)(v7 + 168) )
      {
        if ( !*(_QWORD *)(v7 + 96) )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            745LL,
            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
            v9);
        }
        winrt::Windows::Foundation::IUnknown::operator=(
          (winrt::Windows::Foundation::IUnknown *)(a1 + 88),
          (winrt::Windows::Foundation::IUnknown *)(v7 + 96));
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a1 + 104));
        v2 = v67;
LABEL_23:
        winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>((_QWORD **)(a1 + 96));
        *(_QWORD *)(a1 + 112) = a1 + 88;
        *(_DWORD *)(a1 + 120) = 0;
        *(_QWORD *)(a1 + 128) = 0LL;
        *(_BYTE *)(a1 + 136) = 0;
        if ( *(_DWORD *)(a1 - 16) == 2 )
        {
          v11 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 816);
          winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v51, v11);
          throw (winrt::hresult_canceled *)v51;
        }
        *v2 = 8;
        `wil::resume_foreground<winrt::Windows::System::DispatcherQueue>'::`2'::awaitable::await_suspend(a1 + 112, a1);
      }
      else
      {
        wil::details::ResetEvent(*(wil::details **)(v7 + 72), v8);
        wil::details::SetEvent(*(wil::details **)(v7 + 80), v10);
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a1 + 104));
        winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>((_QWORD **)(a1 + 96));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 88));
        if ( *(_QWORD *)(a1 + 16) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
        }
LABEL_80:
        *(_QWORD *)(a1 + 760) = a1 - 112;
        *v67 = 0;
        if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SnapFlyoutHost *,HWND__ *,enum winrt::Windows::Internal::Shell::SnapComponent::SnapControlType,unsigned int,enum winrt::WindowsUdk::UI::Shell::InputDeviceKind,HMONITOR__ *,tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>,enum SnapFlyoutHost::ShowFlags>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
                (__int64 *)(a1 + 760),
                0LL) )
        {
LABEL_81:
          winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 112);
          v48 = *(volatile signed __int32 **)(a1 + 1001);
          if ( v48 )
          {
            tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>::Release(v48);
          }
          if ( *(_WORD *)(a1 + 10) )
          {
            operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x470);
          }
        }
      }
      return;
    case 7:
      winrt::impl::signal_awaiter::~signal_awaiter((_TP_WAIT **)(a1 + 32));
      if ( *(_QWORD *)(a1 + 16) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
      }
      goto LABEL_81;
    case 8:
      `wil::resume_foreground<winrt::Windows::System::DispatcherQueue>'::`2'::awaitable::await_resume(a1 + 112);
      winrt::weak_ref<SnapFlyoutHost>::get((__int64 *)(a1 + 16), (_QWORD *)(a1 + 144));
      if ( !*(_QWORD *)(a1 + 144) )
      {
        goto LABEL_78;
      }
      v12 = *(_QWORD *)(a1 + 961);
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)(a1 + 152), (RTL_SRWLOCK *)(v12 + 176));
      if ( *(_DWORD *)(a1 + 981) == *(_DWORD *)(v12 + 48) )
      {
        SnapFlyoutHost::TryGetVisibleFlyoutInstance<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>>(
          v12,
          (_QWORD *)(a1 + 168));
        v14 = *v13;
        if ( *v13 )
        {
          *(_DWORD *)(a1 + 184) = *(_DWORD *)(*(_QWORD *)(v14 + 8) + 320LL);
          SnapFlyoutTelemetry::SnapFlyout_ShutdownPrevious<unsigned int>((int *)(a1 + 184));
          winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::Shutdown(*(winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance **)(v14 + 8));
          winrt::impl::as<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance,0>(
            (_QWORD *)(a1 + 192),
            *(volatile signed __int64 **)(v14 + 8));
          if ( *(_QWORD *)(a1 + 192) )
          {
            SnapFlyoutHost::RemoveInstanceFromMonitorMap(v12, (__int64 *)(a1 + 192), v15);
          }
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 192));
        }
        v16 = *(std::_Ref_count_base **)(a1 + 176);
        if ( v16 )
        {
          std::_Ref_count_base::_Decref(v16);
        }
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a1 + 152));
        v17 = *(_DWORD *)(a1 + 1009) & 1;
        v18 = (*(_DWORD *)(a1 + 1009) & 2) != 0;
        v19 = (volatile signed __int64 **)(a1 + 200);
        winrt::make_self<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance,>((_QWORD *)(a1 + 200));
        if ( winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::Initialize(
               *(_QWORD *)(a1 + 200),
               *(_DWORD *)(a1 + 981),
               *(_QWORD *)(a1 + 969),
               v17,
               v18,
               *(_DWORD *)(a1 + 977),
               *(_DWORD *)(a1 + 985),
               *(HMONITOR *)(a1 + 993)) )
        {
          wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)(a1 + 208), (RTL_SRWLOCK *)(v12 + 176));
          tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>(
            (volatile signed __int32 **)(a1 + 224),
            (volatile signed __int32 **)(a1 + 1001));
          *(_QWORD *)(a1 + 232) = 0LL;
          *(_QWORD *)(a1 + 240) = 0LL;
          *(_QWORD *)(a1 + 248) = 0LL;
          *(_QWORD *)(a1 + 256) = 0LL;
          *(_QWORD *)(a1 + 264) = 0LL;
          *(_QWORD *)(a1 + 272) = 0LL;
          *(_QWORD *)(a1 + 280) = 0LL;
          *(_QWORD *)(a1 + 288) = 0LL;
          *(_QWORD *)(a1 + 296) = 0LL;
          *(_QWORD *)(a1 + 304) = 0LL;
          *(_QWORD *)(a1 + 312) = 0LL;
          *(_QWORD *)(a1 + 320) = 0LL;
          *(_QWORD *)(a1 + 328) = 0LL;
          winrt::impl::as<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance,0>(
            (_QWORD *)(a1 + 336),
            *v19);
          winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
            (volatile signed __int64 *)v12,
            (_QWORD *)(a1 + 384));
          *(_QWORD *)(a1 + 368) = SnapFlyoutHost::OnFlyoutInstanceReady;
          *(_DWORD *)(a1 + 376) = 0;
          *(_OWORD *)(a1 + 352) = *(_OWORD *)(a1 + 368);
          winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler::SnapFlyoutInstanceHandler(
            (_QWORD *)(a1 + 344),
            (__int64 *)(a1 + 384),
            (__int128 *)(a1 + 352));
          v21 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::InstanceReady(
                  (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))(a1 + 336),
                  (__int64 *)(a1 + 392),
                  v20,
                  (const wchar_t **)(a1 + 344));
          v22 = *v21;
          *v21 = 0LL;
          *(_QWORD *)(a1 + 840) = v22;
          *(_QWORD *)(a1 + 848) = v21[1];
          std::swap<winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>,0>(
            (__int64 *)(a1 + 840),
            (__int64 *)(a1 + 240));
          v52 = *(_QWORD *)(a1 + 848);
          v23 = v52;
          v59 = *(_QWORD *)(a1 + 248);
          *(_QWORD *)(a1 + 848) = v59;
          *(_QWORD *)(a1 + 248) = v23;
          __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BII_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 840));
          __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BII_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 392));
          if ( *(_QWORD *)(a1 + 344) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 344));
          }
          if ( *(_QWORD *)(a1 + 384) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 384));
          }
          winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
            (volatile signed __int64 *)v12,
            (_QWORD *)(a1 + 448));
          *(_QWORD *)(a1 + 432) = SnapFlyoutHost::OnFlyoutInstanceShown;
          *(_DWORD *)(a1 + 440) = 0;
          *(_OWORD *)(a1 + 416) = *(_OWORD *)(a1 + 432);
          winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceShownHandler::SnapFlyoutInstanceShownHandler(
            (_QWORD *)(a1 + 408),
            (__int64 *)(a1 + 448),
            (__int128 *)(a1 + 416));
          v25 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::InstanceShown(
                  (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))(a1 + 336),
                  (__int64 *)(a1 + 456),
                  v24,
                  (const wchar_t **)(a1 + 408));
          v26 = *v25;
          *v25 = 0LL;
          *(_QWORD *)(a1 + 856) = v26;
          *(_QWORD *)(a1 + 864) = v25[1];
          std::swap<winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>,0>(
            (__int64 *)(a1 + 856),
            (__int64 *)(a1 + 256));
          v53 = *(_QWORD *)(a1 + 864);
          v27 = v53;
          v60 = *(_QWORD *)(a1 + 264);
          *(_QWORD *)(a1 + 864) = v60;
          *(_QWORD *)(a1 + 264) = v27;
          __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BJI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 856));
          __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BJI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 456));
          if ( *(_QWORD *)(a1 + 408) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 408));
          }
          if ( *(_QWORD *)(a1 + 448) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 448));
          }
          winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
            (volatile signed __int64 *)v12,
            (_QWORD *)(a1 + 512));
          *(_QWORD *)(a1 + 496) = SnapFlyoutHost::OnFlyoutInstanceShutdown;
          *(_DWORD *)(a1 + 504) = 0;
          *(_OWORD *)(a1 + 480) = *(_OWORD *)(a1 + 496);
          winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler::SnapFlyoutInstanceHandler(
            (_QWORD *)(a1 + 472),
            (__int64 *)(a1 + 512),
            (__int128 *)(a1 + 480));
          v29 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::InstanceShutdown(
                  (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))(a1 + 336),
                  (__int64 *)(a1 + 520),
                  v28,
                  (const wchar_t **)(a1 + 472));
          v30 = *v29;
          *v29 = 0LL;
          *(_QWORD *)(a1 + 872) = v30;
          *(_QWORD *)(a1 + 880) = v29[1];
          std::swap<winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>,0>(
            (__int64 *)(a1 + 872),
            (__int64 *)(a1 + 272));
          v54 = *(_QWORD *)(a1 + 880);
          v31 = v54;
          v61 = *(_QWORD *)(a1 + 280);
          *(_QWORD *)(a1 + 880) = v61;
          *(_QWORD *)(a1 + 280) = v31;
          __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BKI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 872));
          __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BKI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 520));
          if ( *(_QWORD *)(a1 + 472) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 472));
          }
          if ( *(_QWORD *)(a1 + 512) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 512));
          }
          winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
            (volatile signed __int64 *)v12,
            (_QWORD *)(a1 + 576));
          *(_QWORD *)(a1 + 560) = SnapFlyoutHost::OnFlyoutInstancePointerEntered;
          *(_DWORD *)(a1 + 568) = 0;
          *(_OWORD *)(a1 + 544) = *(_OWORD *)(a1 + 560);
          winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler::SnapFlyoutInstanceHandler(
            (_QWORD *)(a1 + 536),
            (__int64 *)(a1 + 576),
            (__int128 *)(a1 + 544));
          v33 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::PointerEntered(
                  (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))(a1 + 336),
                  (__int64 *)(a1 + 584),
                  v32,
                  (const wchar_t **)(a1 + 536));
          v34 = *v33;
          *v33 = 0LL;
          *(_QWORD *)(a1 + 888) = v34;
          *(_QWORD *)(a1 + 896) = v33[1];
          std::swap<winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>,0>(
            (__int64 *)(a1 + 888),
            (__int64 *)(a1 + 288));
          v55 = *(_QWORD *)(a1 + 896);
          v35 = v55;
          v62 = *(_QWORD *)(a1 + 296);
          *(_QWORD *)(a1 + 896) = v62;
          *(_QWORD *)(a1 + 296) = v35;
          __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BLI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 888));
          __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BLI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 584));
          if ( *(_QWORD *)(a1 + 536) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 536));
          }
          if ( *(_QWORD *)(a1 + 576) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 576));
          }
          winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
            (volatile signed __int64 *)v12,
            (_QWORD *)(a1 + 640));
          *(_QWORD *)(a1 + 624) = SnapFlyoutHost::OnFlyoutInstancePointerExited;
          *(_DWORD *)(a1 + 632) = 0;
          *(_OWORD *)(a1 + 608) = *(_OWORD *)(a1 + 624);
          winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler::SnapFlyoutInstanceHandler(
            (_QWORD *)(a1 + 600),
            (__int64 *)(a1 + 640),
            (__int128 *)(a1 + 608));
          v37 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::PointerExited(
                  (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))(a1 + 336),
                  (__int64 *)(a1 + 648),
                  v36,
                  (const wchar_t **)(a1 + 600));
          v38 = *v37;
          *v37 = 0LL;
          *(_QWORD *)(a1 + 904) = v38;
          *(_QWORD *)(a1 + 912) = v37[1];
          std::swap<winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>,0>(
            (__int64 *)(a1 + 904),
            (__int64 *)(a1 + 304));
          v56 = *(_QWORD *)(a1 + 912);
          v39 = v56;
          v63 = *(_QWORD *)(a1 + 312);
          *(_QWORD *)(a1 + 912) = v63;
          *(_QWORD *)(a1 + 312) = v39;
          __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BMI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 904));
          __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BMI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 648));
          if ( *(_QWORD *)(a1 + 600) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 600));
          }
          if ( *(_QWORD *)(a1 + 640) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 640));
          }
          winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
            (volatile signed __int64 *)v12,
            (_QWORD *)(a1 + 704));
          *(_QWORD *)(a1 + 688) = SnapFlyoutHost::OnFlyoutInstanceDismissRequested;
          *(_DWORD *)(a1 + 696) = 0;
          *(_OWORD *)(a1 + 672) = *(_OWORD *)(a1 + 688);
          winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler::SnapFlyoutInstanceHandler(
            (_QWORD *)(a1 + 664),
            (__int64 *)(a1 + 704),
            (__int128 *)(a1 + 672));
          v41 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::DismissRequested(
                  (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))(a1 + 336),
                  (__int64 *)(a1 + 712),
                  v40,
                  (const wchar_t **)(a1 + 664));
          v42 = *v41;
          *v41 = 0LL;
          *(_QWORD *)(a1 + 920) = v42;
          *(_QWORD *)(a1 + 928) = v41[1];
          std::swap<winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>,0>(
            (__int64 *)(a1 + 920),
            (__int64 *)(a1 + 320));
          v57 = *(_QWORD *)(a1 + 928);
          v43 = v57;
          v64 = *(_QWORD *)(a1 + 328);
          *(_QWORD *)(a1 + 928) = v64;
          *(_QWORD *)(a1 + 328) = v43;
          __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BNI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 920));
          __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BNI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 712));
          if ( *(_QWORD *)(a1 + 664) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 664));
          }
          if ( *(_QWORD *)(a1 + 704) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 704));
          }
          if ( *(_QWORD *)(a1 + 232) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref((_QWORD **)(a1 + 232));
          }
          v19 = (volatile signed __int64 **)(a1 + 200);
          v44 = *(_QWORD *)(a1 + 200);
          *(_QWORD *)(a1 + 200) = 0LL;
          *(_QWORD *)(a1 + 232) = v44;
          v45 = std::make_shared<SnapFlyoutHost::FlyoutInstanceRecord,SnapFlyoutHost::FlyoutInstanceRecord>(
                  (_QWORD *)(a1 + 728),
                  (__int64 *)(a1 + 224));
          v46 = *(_QWORD *)(v12 + 32);
          if ( v46 == *(_QWORD *)(v12 + 40) )
          {
            std::vector<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>::_Emplace_reallocate<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>(
              (__int64 *)(v12 + 24),
              (char *)v46,
              v45);
          }
          else
          {
            *(_QWORD *)v46 = 0LL;
            *(_QWORD *)(v46 + 8) = 0LL;
            *(_QWORD *)v46 = *v45;
            *(_QWORD *)(v46 + 8) = v45[1];
            *v45 = 0LL;
            v45[1] = 0LL;
            *(_QWORD *)(v12 + 32) += 16LL;
          }
          v47 = *(std::_Ref_count_base **)(a1 + 736);
          if ( v47 )
          {
            std::_Ref_count_base::_Decref(v47);
          }
          if ( *(_DWORD *)(a1 + 977) == 2 )
          {
            *(_QWORD *)(a1 + 744) = *(_QWORD *)(a1 + 993);
            *(_QWORD *)(a1 + 752) = *(_QWORD *)(a1 + 336);
            winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)(a1 + 752));
            std::_Tree<std::_Tmap_traits<HMONITOR__ *,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance,std::less<HMONITOR__ *>,std::allocator<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance>>,0>>::_Emplace<std::pair<HMONITOR__ *,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance>>(
              (__int64 *)(v12 + 144),
              a1 + 936,
              (unsigned __int64 *)(a1 + 744));
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 752));
            *(_DWORD *)(v12 + 120) = *(_DWORD *)(a1 + 985);
            *(_QWORD *)(v12 + 128) = *(_QWORD *)(a1 + 969);
            v19 = (volatile signed __int64 **)(a1 + 200);
          }
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 336));
          SnapFlyoutHost::FlyoutInstanceRecord::~FlyoutInstanceRecord((SnapFlyoutHost::FlyoutInstanceRecord *)(a1 + 224));
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a1 + 208));
        }
        else
        {
          SnapFlyoutTelemetry::SnapFlyout_InstanceFailed<unsigned int &>((int *)(a1 + 981));
        }
        if ( *v19 )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref((_QWORD **)v19);
        }
LABEL_78:
        winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>((_QWORD **)(a1 + 144));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 88));
        if ( *(_QWORD *)(a1 + 16) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
        }
      }
      else
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                      (volatile signed __int32 **)(a1 + 1001),
                      (volatile signed __int32 **)(a1 + 160))
        + 274) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>((volatile signed __int32 **)(a1 + 160));
        tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)(a1 + 1001));
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a1 + 152));
        winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>((_QWORD **)(a1 + 144));
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 88));
        if ( *(_QWORD *)(a1 + 16) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
        }
      }
      goto LABEL_80;
    case 9:
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 88));
      if ( *(_QWORD *)(a1 + 16) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
      }
      goto LABEL_81;
    default:
      __debugbreak();
      return;
  }
}
