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
 *     ??$TryGetVisibleFlyoutInstance@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@SnapFlyoutHost@@AEAA?AV?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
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
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1FlyoutInstanceRecord@SnapFlyoutHost@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1signal_awaiter@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_SnapFlyoutShowTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_SnapBarCleanupCrash@@@details@wil@@QEAA_NXZ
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
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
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

// Hidden C++ exception states: #wind=27 #try_helpers=2
void __fastcall SnapFlyoutHost::CreateSnapFlyoutInstanceAsync__ResumeCoro_1(__int64 a1)
{
  _WORD *v2; // rdi
  __int64 v3; // rcx
  const struct winrt::impl::slim_source_location *v4; // rax
  __int64 v5; // rcx
  const struct winrt::impl::slim_source_location *v6; // rax
  __int64 v7; // rbx
  void *v8; // rdx
  const char *v9; // r9
  void *v10; // rdx
  const struct winrt::impl::slim_source_location *v11; // rax
  __int64 *v12; // r12
  char IsEnabled; // al
  int *v14; // r15
  __int64 v15; // rdi
  RTL_SRWLOCK *v16; // rdx
  __int64 *v17; // rdx
  __int64 v18; // rbx
  __int64 *v19; // r8
  std::_Ref_count_base *v20; // rcx
  __int64 *v21; // rdx
  __int64 v22; // rbx
  std::_Ref_count_base *v23; // rcx
  char v24; // di
  char v25; // bl
  volatile signed __int64 **v26; // r12
  __int64 v27; // r13
  __int64 v28; // r8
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
  char v44; // r8
  __int64 *v45; // rax
  __int64 v46; // r8
  __int64 v47; // rdx
  char v48; // r8
  __int64 *v49; // rax
  __int64 v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rax
  _QWORD *v53; // rax
  __int64 v54; // rdx
  std::_Ref_count_base *v55; // rcx
  volatile signed __int32 *v56; // rcx
  _BYTE pExceptionObject[24]; // [rsp+E8h] [rbp-230h] BYREF
  _BYTE v58[24]; // [rsp+100h] [rbp-218h] BYREF
  _BYTE v59[32]; // [rsp+118h] [rbp-200h] BYREF
  __int64 v60; // [rsp+138h] [rbp-1E0h]
  __int64 v61; // [rsp+148h] [rbp-1D0h]
  __int64 v62; // [rsp+158h] [rbp-1C0h]
  __int64 v63; // [rsp+168h] [rbp-1B0h]
  __int64 v64; // [rsp+178h] [rbp-1A0h]
  __int64 v65; // [rsp+188h] [rbp-190h]
  __int64 v67; // [rsp+1A8h] [rbp-170h]
  __int64 v68; // [rsp+1B8h] [rbp-160h]
  __int64 v69; // [rsp+1C8h] [rbp-150h]
  __int64 v70; // [rsp+1D8h] [rbp-140h]
  __int64 v71; // [rsp+1E8h] [rbp-130h]
  __int64 v72; // [rsp+1F8h] [rbp-120h]
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]
  _WORD *v75; // [rsp+338h] [rbp+20h]

  v2 = (_WORD *)(a1 + 8);
  v75 = (_WORD *)(a1 + 8);
  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 1:
    case 3:
      goto LABEL_93;
    case 2:
      SnapFlyoutTelemetry::SnapFlyout_CreateSnapFlyoutInstanceAsync<enum winrt::Windows::Internal::Shell::SnapComponent::SnapControlType &>((int *)(a1 + 1009));
      winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
        *(volatile signed __int64 **)(a1 + 993),
        (_QWORD *)(a1 + 16));
      *(_BYTE *)(a1 + 24) = 0;
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v4 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 800);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)pExceptionObject, v4);
        throw (winrt::hresult_canceled *)pExceptionObject;
      }
      *v2 = 4;
      `winrt::resume_background'::`2'::awaitable::await_suspend(v3, (void *)a1);
      return;
    case 4:
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 993) + 72LL);
      *(_QWORD *)(a1 + 32) = 0LL;
      *(_QWORD *)(a1 + 40) = 0LL;
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_QWORD *)(a1 + 56) = v5;
      *(_DWORD *)(a1 + 64) = 0;
      *(_QWORD *)(a1 + 72) = 0LL;
      *(_DWORD *)(a1 + 80) = 0;
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v6 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 824);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v58, v6);
        throw (winrt::hresult_canceled *)v58;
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
      goto LABEL_93;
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
      v7 = *(_QWORD *)(a1 + 993);
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)(a1 + 104), (RTL_SRWLOCK *)(v7 + 176));
      if ( !*(_DWORD *)(v7 + 168) )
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
        goto LABEL_92;
      }
      if ( !*(_QWORD *)(v7 + 96) )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          744LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapflyouthost.cpp",
          v9);
      }
      winrt::Windows::Foundation::IUnknown::operator=(
        (winrt::Windows::Foundation::IUnknown *)(a1 + 88),
        (winrt::Windows::Foundation::IUnknown *)(v7 + 96));
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a1 + 104));
LABEL_23:
      winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>((_QWORD **)(a1 + 96));
      *(_QWORD *)(a1 + 112) = a1 + 88;
      *(_DWORD *)(a1 + 120) = 0;
      *(_QWORD *)(a1 + 128) = 0LL;
      *(_BYTE *)(a1 + 136) = 0;
      if ( *(_DWORD *)(a1 - 16) == 2 )
      {
        v11 = (const struct winrt::impl::slim_source_location *)winrt::impl::slim_source_location::current(a1 + 848);
        winrt::hresult_canceled::hresult_canceled((winrt::hresult_canceled *)v59, v11);
        throw (winrt::hresult_canceled *)v59;
      }
      *v75 = 8;
      `wil::resume_foreground<winrt::Windows::System::DispatcherQueue>'::`2'::awaitable::await_suspend(a1 + 112, a1);
      return;
    case 7:
      winrt::impl::signal_awaiter::~signal_awaiter((_TP_WAIT **)(a1 + 32));
      if ( *(_QWORD *)(a1 + 16) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
      }
      goto LABEL_93;
    case 8:
      `wil::resume_foreground<winrt::Windows::System::DispatcherQueue>'::`2'::awaitable::await_resume(a1 + 112);
      v12 = (__int64 *)(a1 + 16);
      winrt::weak_ref<SnapFlyoutHost>::get((__int64 *)(a1 + 16), (_QWORD *)(a1 + 144));
      if ( !*(_QWORD *)(a1 + 144) )
      {
        goto LABEL_90;
      }
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_SnapBarCleanupCrash>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_SnapBarCleanupCrash>::GetImpl'::`2'::impl);
      v14 = (int *)(a1 + 1013);
      v15 = *(_QWORD *)(a1 + 993);
      v16 = (RTL_SRWLOCK *)(v15 + 176);
      if ( IsEnabled )
      {
        wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)(a1 + 152), v16);
        if ( *v14 != *(_DWORD *)(v15 + 48) )
        {
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                        (volatile signed __int32 **)(a1 + 1033),
                        (volatile signed __int32 **)(a1 + 160))
          + 274) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>((volatile signed __int32 **)(a1 + 160));
          tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)(a1 + 1033));
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a1 + 152));
          winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>((_QWORD **)(a1 + 144));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 88));
          if ( *v12 )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
          }
          goto LABEL_92;
        }
        SnapFlyoutHost::TryGetVisibleFlyoutInstance<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>>(
          v15,
          (_QWORD *)(a1 + 168));
        v18 = *v17;
        if ( *v17 )
        {
          *(_DWORD *)(a1 + 184) = *(_DWORD *)(*(_QWORD *)(v18 + 8) + 320LL);
          SnapFlyoutTelemetry::SnapFlyout_ShutdownPrevious<unsigned int>((int *)(a1 + 184));
          winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::Shutdown(*(winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance **)(v18 + 8));
          winrt::impl::as<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance,0>(
            (_QWORD *)(a1 + 192),
            *(volatile signed __int64 **)(v18 + 8));
          if ( *(_QWORD *)(a1 + 192) )
          {
            SnapFlyoutHost::RemoveInstanceFromMonitorMap(v15, (__int64 *)(a1 + 192), v19);
          }
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 192));
        }
        v20 = *(std::_Ref_count_base **)(a1 + 176);
        if ( v20 )
        {
          std::_Ref_count_base::_Decref(v20);
        }
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a1 + 152));
      }
      else
      {
        Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK **)(a1 + 200), v16);
        if ( *v14 != *(_DWORD *)(v15 + 48) )
        {
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::operator->(
                        (volatile signed __int32 **)(a1 + 1033),
                        (volatile signed __int32 **)(a1 + 208))
          + 274) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::~test_data_control<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>((volatile signed __int32 **)(a1 + 208));
          tip2::tip_test<tip2::details::merged_data<_tip_GamingPostureControllerStateChangeTest,_tip_GamingPostureControllerStateChangeTest>>::complete((IUnknown *)(a1 + 1033));
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)(a1 + 200));
          winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>((_QWORD **)(a1 + 144));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 88));
          if ( *(_QWORD *)(a1 + 16) )
          {
            winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
          }
          goto LABEL_92;
        }
        SnapFlyoutHost::TryGetVisibleFlyoutInstance<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>>(
          v15,
          (_QWORD *)(a1 + 216));
        v22 = *v21;
        if ( *v21 )
        {
          *(_DWORD *)(a1 + 232) = *(_DWORD *)(*(_QWORD *)(v22 + 8) + 320LL);
          SnapFlyoutTelemetry::SnapFlyout_ShutdownPrevious<unsigned int>((int *)(a1 + 232));
          winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::Shutdown(*(winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance **)(v22 + 8));
        }
        v23 = *(std::_Ref_count_base **)(a1 + 224);
        if ( v23 )
        {
          std::_Ref_count_base::_Decref(v23);
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((RTL_SRWLOCK **)(a1 + 200));
      }
      v24 = *(_DWORD *)(a1 + 1041) & 1;
      v25 = (*(_DWORD *)(a1 + 1041) & 2) != 0;
      v26 = (volatile signed __int64 **)(a1 + 240);
      winrt::make_self<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance,>((_QWORD *)(a1 + 240));
      if ( winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance::Initialize(
             *(_QWORD *)(a1 + 240),
             *v14,
             *(_QWORD *)(a1 + 1001),
             v24,
             v25,
             *(_DWORD *)(a1 + 1009),
             *(_DWORD *)(a1 + 1017),
             *(HMONITOR *)(a1 + 1025)) )
      {
        v27 = *(_QWORD *)(a1 + 993);
        wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)(a1 + 248), (RTL_SRWLOCK *)(v27 + 176));
        tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>(
          (volatile signed __int32 **)(a1 + 256),
          (volatile signed __int32 **)(a1 + 1033));
        *(_QWORD *)(a1 + 264) = 0LL;
        *(_QWORD *)(a1 + 272) = 0LL;
        *(_QWORD *)(a1 + 280) = 0LL;
        *(_QWORD *)(a1 + 288) = 0LL;
        *(_QWORD *)(a1 + 296) = 0LL;
        *(_QWORD *)(a1 + 304) = 0LL;
        *(_QWORD *)(a1 + 312) = 0LL;
        *(_QWORD *)(a1 + 320) = 0LL;
        *(_QWORD *)(a1 + 328) = 0LL;
        *(_QWORD *)(a1 + 336) = 0LL;
        *(_QWORD *)(a1 + 344) = 0LL;
        *(_QWORD *)(a1 + 352) = 0LL;
        *(_QWORD *)(a1 + 360) = 0LL;
        winrt::impl::as<winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance,winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance,0>(
          (_QWORD *)(a1 + 368),
          *v26);
        winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
          (volatile signed __int64 *)v27,
          (_QWORD *)(a1 + 416));
        *(_QWORD *)(a1 + 400) = SnapFlyoutHost::OnFlyoutInstanceReady;
        *(_DWORD *)(a1 + 408) = 0;
        *(_OWORD *)(a1 + 384) = *(_OWORD *)(a1 + 400);
        winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler::SnapFlyoutInstanceHandler(
          (_QWORD *)(a1 + 376),
          (__int64 *)(a1 + 416),
          (__int128 *)(a1 + 384));
        v29 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::InstanceReady(
                (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))(a1 + 368),
                (__int64 *)(a1 + 424),
                v28,
                (const wchar_t **)(a1 + 376));
        v30 = *v29;
        *v29 = 0LL;
        *(_QWORD *)(a1 + 872) = v30;
        *(_QWORD *)(a1 + 880) = v29[1];
        std::swap<winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>,0>(
          (__int64 *)(a1 + 872),
          (__int64 *)(a1 + 272));
        v60 = *(_QWORD *)(a1 + 880);
        v31 = v60;
        v67 = *(_QWORD *)(a1 + 280);
        *(_QWORD *)(a1 + 880) = v67;
        *(_QWORD *)(a1 + 280) = v31;
        __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BII_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 872));
        __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BII_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 424));
        if ( *(_QWORD *)(a1 + 376) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 376));
        }
        if ( *(_QWORD *)(a1 + 416) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 416));
        }
        winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
          (volatile signed __int64 *)v27,
          (_QWORD *)(a1 + 480));
        *(_QWORD *)(a1 + 464) = SnapFlyoutHost::OnFlyoutInstanceShown;
        *(_DWORD *)(a1 + 472) = 0;
        *(_OWORD *)(a1 + 448) = *(_OWORD *)(a1 + 464);
        winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceShownHandler::SnapFlyoutInstanceShownHandler(
          (_QWORD *)(a1 + 440),
          (__int64 *)(a1 + 480),
          (__int128 *)(a1 + 448));
        v33 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::InstanceShown(
                (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))(a1 + 368),
                (__int64 *)(a1 + 488),
                v32,
                (const wchar_t **)(a1 + 440));
        v34 = *v33;
        *v33 = 0LL;
        *(_QWORD *)(a1 + 888) = v34;
        *(_QWORD *)(a1 + 896) = v33[1];
        std::swap<winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>,0>(
          (__int64 *)(a1 + 888),
          (__int64 *)(a1 + 288));
        v61 = *(_QWORD *)(a1 + 896);
        v35 = v61;
        v68 = *(_QWORD *)(a1 + 296);
        *(_QWORD *)(a1 + 896) = v68;
        *(_QWORD *)(a1 + 296) = v35;
        __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BJI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 888));
        __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BJI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 488));
        if ( *(_QWORD *)(a1 + 440) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 440));
        }
        if ( *(_QWORD *)(a1 + 480) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 480));
        }
        winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
          (volatile signed __int64 *)v27,
          (_QWORD *)(a1 + 544));
        *(_QWORD *)(a1 + 528) = SnapFlyoutHost::OnFlyoutInstanceShutdown;
        *(_DWORD *)(a1 + 536) = 0;
        *(_OWORD *)(a1 + 512) = *(_OWORD *)(a1 + 528);
        winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler::SnapFlyoutInstanceHandler(
          (_QWORD *)(a1 + 504),
          (__int64 *)(a1 + 544),
          (__int128 *)(a1 + 512));
        v37 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::InstanceShutdown(
                (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))(a1 + 368),
                (__int64 *)(a1 + 552),
                v36,
                (const wchar_t **)(a1 + 504));
        v38 = *v37;
        *v37 = 0LL;
        *(_QWORD *)(a1 + 904) = v38;
        *(_QWORD *)(a1 + 912) = v37[1];
        std::swap<winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>,0>(
          (__int64 *)(a1 + 904),
          (__int64 *)(a1 + 304));
        v62 = *(_QWORD *)(a1 + 912);
        v39 = v62;
        v69 = *(_QWORD *)(a1 + 312);
        *(_QWORD *)(a1 + 912) = v69;
        *(_QWORD *)(a1 + 312) = v39;
        __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BKI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 904));
        __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BKI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 552));
        if ( *(_QWORD *)(a1 + 504) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 504));
        }
        if ( *(_QWORD *)(a1 + 544) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 544));
        }
        winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
          (volatile signed __int64 *)v27,
          (_QWORD *)(a1 + 608));
        *(_QWORD *)(a1 + 592) = SnapFlyoutHost::OnFlyoutInstancePointerEntered;
        *(_DWORD *)(a1 + 600) = 0;
        *(_OWORD *)(a1 + 576) = *(_OWORD *)(a1 + 592);
        winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler::SnapFlyoutInstanceHandler(
          (_QWORD *)(a1 + 568),
          (__int64 *)(a1 + 608),
          (__int128 *)(a1 + 576));
        v41 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::PointerEntered(
                (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))(a1 + 368),
                (__int64 *)(a1 + 616),
                v40,
                (const wchar_t **)(a1 + 568));
        v42 = *v41;
        *v41 = 0LL;
        *(_QWORD *)(a1 + 920) = v42;
        *(_QWORD *)(a1 + 928) = v41[1];
        std::swap<winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>,0>(
          (__int64 *)(a1 + 920),
          (__int64 *)(a1 + 320));
        v63 = *(_QWORD *)(a1 + 928);
        v43 = v63;
        v70 = *(_QWORD *)(a1 + 328);
        *(_QWORD *)(a1 + 928) = v70;
        *(_QWORD *)(a1 + 328) = v43;
        __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BLI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 920));
        __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BLI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 616));
        if ( *(_QWORD *)(a1 + 568) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 568));
        }
        if ( *(_QWORD *)(a1 + 608) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 608));
        }
        winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
          (volatile signed __int64 *)v27,
          (_QWORD *)(a1 + 672));
        *(_QWORD *)(a1 + 656) = SnapFlyoutHost::OnFlyoutInstancePointerExited;
        *(_DWORD *)(a1 + 664) = 0;
        *(_OWORD *)(a1 + 640) = *(_OWORD *)(a1 + 656);
        winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler::SnapFlyoutInstanceHandler(
          (_QWORD *)(a1 + 632),
          (__int64 *)(a1 + 672),
          (__int128 *)(a1 + 640));
        v45 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::PointerExited(
                (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))(a1 + 368),
                (__int64 *)(a1 + 680),
                v44,
                (const wchar_t **)(a1 + 632));
        v46 = *v45;
        *v45 = 0LL;
        *(_QWORD *)(a1 + 936) = v46;
        *(_QWORD *)(a1 + 944) = v45[1];
        std::swap<winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>,0>(
          (__int64 *)(a1 + 936),
          (__int64 *)(a1 + 336));
        v64 = *(_QWORD *)(a1 + 944);
        v47 = v64;
        v71 = *(_QWORD *)(a1 + 344);
        *(_QWORD *)(a1 + 944) = v71;
        *(_QWORD *)(a1 + 344) = v47;
        __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BMI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 936));
        __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BMI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 680));
        if ( *(_QWORD *)(a1 + 632) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 632));
        }
        if ( *(_QWORD *)(a1 + 672) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 672));
        }
        winrt::impl::root_implements<WindowDragInputProvider,winrt::Windows::Foundation::IInspectable>::get_weak<WindowDragInputProvider>(
          (volatile signed __int64 *)v27,
          (_QWORD *)(a1 + 736));
        *(_QWORD *)(a1 + 720) = SnapFlyoutHost::OnFlyoutInstanceDismissRequested;
        *(_DWORD *)(a1 + 728) = 0;
        *(_OWORD *)(a1 + 704) = *(_OWORD *)(a1 + 720);
        winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstanceHandler::SnapFlyoutInstanceHandler(
          (_QWORD *)(a1 + 696),
          (__int64 *)(a1 + 736),
          (__int128 *)(a1 + 704));
        v49 = winrt::impl::consume_Windows_Internal_Shell_SnapComponent_ISnapFlyoutInstance<winrt::Windows::Internal::Shell::SnapComponent::ISnapFlyoutInstance>::DismissRequested(
                (__int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *))(a1 + 368),
                (__int64 *)(a1 + 744),
                v48,
                (const wchar_t **)(a1 + 696));
        v50 = *v49;
        *v49 = 0LL;
        *(_QWORD *)(a1 + 952) = v50;
        *(_QWORD *)(a1 + 960) = v49[1];
        std::swap<winrt::weak_ref<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>,0>(
          (__int64 *)(a1 + 952),
          (__int64 *)(a1 + 352));
        v65 = *(_QWORD *)(a1 + 960);
        v51 = v65;
        v72 = *(_QWORD *)(a1 + 360);
        *(_QWORD *)(a1 + 960) = v72;
        *(_QWORD *)(a1 + 360) = v51;
        __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BNI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 952));
        __1__event_revoker_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt___MP8type___abi_UISnapFlyoutInstance_SnapComponent_Shell_Internal_Windows_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BNI_AA_impl_winrt__QEAA_XZ((__int64 *)(a1 + 744));
        if ( *(_QWORD *)(a1 + 696) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 696));
        }
        if ( *(_QWORD *)(a1 + 736) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 736));
        }
        if ( *(_QWORD *)(a1 + 264) )
        {
          winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref((_QWORD **)(a1 + 264));
        }
        v26 = (volatile signed __int64 **)(a1 + 240);
        v52 = *(_QWORD *)(a1 + 240);
        *(_QWORD *)(a1 + 240) = 0LL;
        *(_QWORD *)(a1 + 264) = v52;
        v53 = std::make_shared<SnapFlyoutHost::FlyoutInstanceRecord,SnapFlyoutHost::FlyoutInstanceRecord>(
                (_QWORD *)(a1 + 760),
                (__int64 *)(a1 + 256));
        v54 = *(_QWORD *)(v27 + 32);
        if ( v54 == *(_QWORD *)(v27 + 40) )
        {
          std::vector<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>::_Emplace_reallocate<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>(
            (__int64 *)(v27 + 24),
            (char *)v54,
            v53);
        }
        else
        {
          *(_QWORD *)v54 = 0LL;
          *(_QWORD *)(v54 + 8) = 0LL;
          *(_QWORD *)v54 = *v53;
          *(_QWORD *)(v54 + 8) = v53[1];
          *v53 = 0LL;
          v53[1] = 0LL;
          *(_QWORD *)(v27 + 32) += 16LL;
        }
        v55 = *(std::_Ref_count_base **)(a1 + 768);
        if ( v55 )
        {
          std::_Ref_count_base::_Decref(v55);
        }
        if ( *(_DWORD *)(a1 + 1009) == 2 )
        {
          *(_QWORD *)(a1 + 776) = *(_QWORD *)(a1 + 1025);
          *(_QWORD *)(a1 + 784) = *(_QWORD *)(a1 + 368);
          winrt::Windows::Foundation::IUnknown::add_ref((winrt::impl::implements_delegate_base **)(a1 + 784));
          std::_Tree<std::_Tmap_traits<HMONITOR__ *,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance,std::less<HMONITOR__ *>,std::allocator<std::pair<HMONITOR__ * const,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance>>,0>>::_Emplace<std::pair<HMONITOR__ *,winrt::Windows::Internal::Shell::SnapComponent::SnapFlyoutInstance>>(
            (__int64 *)(v27 + 144),
            a1 + 968,
            (unsigned __int64 *)(a1 + 776));
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 784));
          *(_DWORD *)(v27 + 120) = *(_DWORD *)(a1 + 1017);
          *(_QWORD *)(v27 + 128) = *(_QWORD *)(a1 + 1001);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 368));
        SnapFlyoutHost::FlyoutInstanceRecord::~FlyoutInstanceRecord((SnapFlyoutHost::FlyoutInstanceRecord *)(a1 + 256));
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((RTL_SRWLOCK **)(a1 + 248));
      }
      else
      {
        SnapFlyoutTelemetry::SnapFlyout_InstanceFailed<unsigned int &>((int *)(a1 + 1013));
      }
      if ( *v26 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::SnapComponent::implementation::SnapFlyoutInstance>::unconditional_release_ref((_QWORD **)v26);
      }
      v12 = (__int64 *)(a1 + 16);
LABEL_90:
      winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>((_QWORD **)(a1 + 144));
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 88));
      if ( *v12 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(v12);
      }
LABEL_92:
      *(_QWORD *)(a1 + 792) = a1 - 112;
      *v75 = 0;
      if ( !winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SnapFlyoutHost *,HWND__ *,enum winrt::Windows::Internal::Shell::SnapComponent::SnapControlType,unsigned int,enum winrt::WindowsUdk::UI::Shell::InputDeviceKind,HMONITOR__ *,tip2::tip_test<tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>>,enum SnapFlyoutHost::ShowFlags>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::final_suspend_awaiter::await_suspend(
              (__int64 *)(a1 + 792),
              0LL) )
      {
LABEL_93:
        winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::~promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,winrt::Windows::Internal::Shell::implementation::WindowsTracker *,winrt::Windows::UI::WindowId>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>(a1 - 112);
        v56 = *(volatile signed __int32 **)(a1 + 1033);
        if ( v56 )
        {
          tip2::details::merged_data<_tip_SnapFlyoutShowTest,_tip_SnapFlyoutShowTest>::Release(v56);
        }
        if ( *(_WORD *)(a1 + 10) )
        {
          operator delete((void *)(a1 - 112), (const struct std::nothrow_t *)0x490);
        }
      }
      return;
    case 9:
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)(a1 + 88));
      if ( *(_QWORD *)(a1 + 16) )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)(a1 + 16));
      }
      goto LABEL_93;
    default:
      __debugbreak();
      return;
  }
}
