/*
 * XREFs of ?DelayInitialize@TouchEdgeGestureManager@@QEAAXXZ
 * Callers:
 *     ?perform_delayed_initialization@TouchGestureComponent@@UEAAXXZ
 * Callees:
 *     ??$_Emplace_reallocate@U?$event_revoker@UIShellViewCoordinator3@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator3@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@@?$vector@U?$event_revoker@UIShellViewCoordinator3@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator3@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@V?$allocator@U?$event_revoker@UIShellViewCoordinator3@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator3@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@@std@@@std@@AEAAPEAU?$event_revoker@UIShellViewCoordinator3@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator3@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAU234@$$QEAU234@@Z
 *     ??$_Reallocate@$0A@@?$vector@U?$event_revoker@UIShellViewCoordinator3@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator3@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@V?$allocator@U?$event_revoker@UIShellViewCoordinator3@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator3@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@@std@@@std@@AEAAXAEA_K@Z
 *     ??$from_com_ref@AEBUIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@@?$weak_ref@UIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@winrt@@@winrt@@AEAAXAEBUIDesktopWindowXamlSource@Hosting@Xaml@UI@Windows@1@@Z
 *     ??$get_weak@USnapMigrationHandler@@@?$root_implements@USnapMigrationHandler@@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@IEAA?AU?$weak_ref@USnapMigrationHandler@@@2@XZ
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z
 *     ??1?$com_ptr@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@@winrt@@QEAA@XZ
 *     ??1?$event_revoker@UIShellViewCoordinator3@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIShellViewCoordinator3@Shell@UI@WindowsUdk@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BEI@AA@impl@winrt@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?get@?$static_lazy@VTouchEdgeGestureTelemetry@@@details@wil@@QEAAPEAVTouchEdgeGestureTelemetry@@P6AXXZ@Z
 *     ?Initialize@TouchEdgeGestureProcessor@@QEAAXPEAUIImmersiveMonitorManager@@AEBV?$function@$$A6A_NXZ@std@@@Z
 *     ?InputGestureStarted@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator3@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@UShellViewGestureReportedArgs@2345@@Foundation@Windows@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@@winrt@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_
 *     winrt::impl::create_and_initialize_TouchEdgeGripperHost__lambda_e16a4bade3739a0d698c6031a316e206___lambda_a4da1f0f89255fbad3a15aa44999bedc___
 */

// Hidden C++ exception states: #wind=8
void __fastcall TouchEdgeGestureManager::DelayInitialize(
        TouchEdgeGestureManager *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx
  __int64 *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // r9
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 **v11; // rdi
  __int64 *i; // rbx
  __int64 v13; // rax
  _DWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rsi
  void (__fastcall ***v17)(_QWORD, void *, __int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *)); // rcx
  __int64 *v18; // rdx
  __int64 v19; // rax
  __int64 (__fastcall ***v20)(__int64, const wchar_t *, __int64 *); // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v21; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+50h] [rbp-B0h]
  _QWORD *v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 (__fastcall ***v28)(__int64, const wchar_t *, __int64 *); // [rsp+60h] [rbp-A0h] BYREF
  TouchEdgeGestureManager *v29; // [rsp+68h] [rbp-98h] BYREF
  TouchEdgeGestureManager *v30; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v31; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v32[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v33[80]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v34[7]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD *v35; // [rsp+118h] [rbp+18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v6 = wil::details::static_lazy<TouchEdgeGestureTelemetry>::get(
         v5,
         (void (__cdecl *)())_lambda_a7362a5569191a78ac5e080098becae6_::_lambda_invoker_cdecl_);
  wil::ActivityThreadWatcher::ActivityThreadWatcher(
    (wil::ActivityThreadWatcher *)v33,
    (struct wil::details::IFailureCallback *)v6,
    "TouchEdgeGestureManager::DelayInitialize");
  v29 = this;
  v30 = this;
  v7 = winrt::impl::create_and_initialize_TouchEdgeGripperHost__lambda_e16a4bade3739a0d698c6031a316e206___lambda_a4da1f0f89255fbad3a15aa44999bedc___(
         &v30,
         &v29);
  v27 = v7;
  if ( (_QWORD **)((char *)this + 88) == &v27 )
  {
    if ( v7 )
    {
      winrt::com_ptr<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>>::unconditional_release_ref(&v27);
    }
  }
  else
  {
    winrt::com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>::~com_ptr<SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting>((_QWORD **)this + 11);
    *((_QWORD *)this + 11) = v7;
  }
  v34[0] = off_1807887A8;
  v34[1] = this;
  v35 = v34;
  TouchEdgeGestureProcessor::Initialize((__int64)this + 96, *((_QWORD *)this + 7), (__int64)v34, v8);
  if ( v35 )
  {
    v9 = v34;
    LOBYTE(v9) = v35 != v34;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v35 + 32LL))(v35, v9);
  }
  v10 = *((_QWORD *)this + 47);
  v31 = v10;
  if ( v10 > (__int64)(*((_QWORD *)this + 55) - *((_QWORD *)this + 53)) >> 4 )
  {
    if ( v10 > 0xFFFFFFFFFFFFFFFLL )
    {
      std::_Xlength_error((__int64)"vector too long");
    }
    ____Reallocate__0A____vector_U__event_revoker_UIShellViewCoordinator3_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator3_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__V__allocator_U__event_revoker_UIShellViewCoordinator3_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator3_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt___std___std__AEAAXAEA_K_Z(
      (__int64 **)this + 53,
      &v31);
  }
  v11 = (__int64 **)*((_QWORD *)this + 46);
  for ( i = *v11; i != (__int64 *)v11; i = (__int64 *)*i )
  {
    winrt::impl::root_implements<SnapMigrationHandler,winrt::Windows::Foundation::IInspectable>::get_weak<SnapMigrationHandler>(
      (volatile signed __int64 *)this + 3,
      &v22);
    v13 = v22;
    v22 = 0LL;
    v25 = v13;
    v26 = *((_DWORD *)i + 4);
    v21 = &v25;
    v14 = operator new(32LL);
    v14[2] = 1;
    v15 = v25;
    v25 = 0LL;
    *((_QWORD *)v14 + 2) = v15;
    v14[6] = v26;
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    *(_QWORD *)v14 = off_180778070;
    v21 = (__int64 *)v14;
    lambda_00799cc444f9312ab8cc556666836ecb_::__lambda_00799cc444f9312ab8cc556666836ecb_(&v25);
    v16 = *winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator3<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::InputGestureStarted(
             (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))i + 3,
             v32,
             &v21);
    v17 = (void (__fastcall ***)(_QWORD, void *, __int64 (__fastcall ****)(__int64, const wchar_t *, __int64 *)))i[3];
    if ( v17 )
    {
      v28 = 0LL;
      (**v17)(v17, &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator3>, &v28);
      v20 = v28;
    }
    else
    {
      v20 = 0LL;
    }
    v32[1] = &v23;
    v23 = 0LL;
    winrt::weak_ref<winrt::Windows::UI::Xaml::Hosting::IDesktopWindowXamlSource>::from_com_ref<winrt::Windows::UI::Xaml::Hosting::IDesktopWindowXamlSource const &>(
      &v23,
      &v20);
    v24 = v16;
    if ( v20 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v20);
    }
    v18 = (__int64 *)*((_QWORD *)this + 54);
    if ( v18 == *((__int64 **)this + 55) )
    {
      ____Emplace_reallocate_U__event_revoker_UIShellViewCoordinator3_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator3_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt_____vector_U__event_revoker_UIShellViewCoordinator3_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator3_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__V__allocator_U__event_revoker_UIShellViewCoordinator3_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator3_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt___std___std__AEAAPEAU__event_revoker_UIShellViewCoordinator3_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator3_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAU234___QEAU234__Z(
        (__int64 **)this + 53,
        v18,
        &v23);
    }
    else
    {
      v19 = v23;
      v23 = 0LL;
      *v18 = v19;
      v18[1] = v24;
      *((_QWORD *)this + 54) += 16LL;
    }
    __1__event_revoker_UIShellViewCoordinator3_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIShellViewCoordinator3_Shell_UI_WindowsUdk_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BEI_AA_impl_winrt__QEAA_XZ(&v23);
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v21);
    if ( v22 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v22);
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v33);
}
