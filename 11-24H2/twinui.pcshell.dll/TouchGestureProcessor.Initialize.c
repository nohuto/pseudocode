/*
 * XREFs of ?Initialize@TouchGestureProcessor@@QEAAXXZ
 * Callers:
 *     ?perform_delayed_initialization@TouchGestureComponent@@UEAAXXZ
 * Callees:
 *     ??0ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAA@AEBW4ShellView@1234@@Z
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53455430@@@details@wil@@QEAA_NXZ
 *     ?CreateForInputSite@ShellGesturesController@Input@Internal@UI@Windows@winrt@@SA@AEBUInputSite@23456@@Z
 *     ?GestureSettings@?$consume_Windows_UI_Input_IGestureRecognizer@UIGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW40Input@UI@Windows@3@@Z
 *     ?GetForCurrentProcess@InputSite@Input@Internal@UI@Windows@winrt@@SA@XZ
 *     ?Holding@?$consume_Windows_UI_Input_IGestureRecognizer@UIGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UGestureRecognizer@Input@UI@Windows@winrt@@UHoldingEventArgs@2345@@Foundation@Windows@3@@Z
 *     ?HoldRadius@?$consume_Windows_UI_Input_IGestureRecognizer2@UGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     ?HoldRadius@?$consume_Windows_UI_Input_IPhysicalGestureRecognizer@UIPhysicalGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     ?HoldStartDelay@?$consume_Windows_UI_Input_IGestureRecognizer2@UGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?IsC2DAllowedOnDeviceByPolicy@AIXPolicyHelper@@YA_NXZ
 *     ?ShowGestureFeedback@?$consume_Windows_UI_Input_IGestureRecognizer@UIGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?TouchGesturesEnabled@?$consume_Windows_UI_Internal_Input_IShellGesturesController@UIShellGesturesController@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?TranslationMinContactCount@?$consume_Windows_UI_Input_IGestureRecognizer2@UGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@I@Z
 *     ?TranslationMinContactCount@?$consume_Windows_UI_Input_IPhysicalGestureRecognizer@UIPhysicalGestureRecognizer@Input@UI@Windows@winrt@@@impl@winrt@@QEBA@I@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Input::GestureRecognizer_winrt::Windows::UI::Input::HoldingEventArgs_::TypedEventHandler_winrt::Windows::UI::Input::GestureRecognizer_winrt::Windows::UI::Input::HoldingEventArgs___lambda_c0ce33e06c92a42a96b12c6bd24e1411___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Input::PhysicalGestureRecognizer_winrt::Windows::UI::Input::ManipulationCompletedEventArgs_::TypedEventHandler_winrt::Windows::UI::Input::PhysicalGestureRecognizer_winrt::Windows::UI::Input::ManipulationCompletedEventArgs___lambda_b6ea5fa9d7f8330af75e8a61a2f4c6ef___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Input::PhysicalGestureRecognizer_winrt::Windows::UI::Input::ManipulationUpdatedEventArgs_::TypedEventHandler_winrt::Windows::UI::Input::PhysicalGestureRecognizer_winrt::Windows::UI::Input::ManipulationUpdatedEventArgs___lambda_cd8c6316c996060cbab4a596526042be___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs_::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs___lambda_31a0a1389f2a17342555b3fdd039100d___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs_::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs___lambda_9d63f5b83c4626ea321dd6f3d651c13d___
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs_::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs___lambda_f0f0704f501388b5535c1eee59b56383___
 */

// Hidden C++ exception states: #wind=6
void __fastcall TouchGestureProcessor::Initialize(TouchGestureProcessor *this)
{
  __int64 *v2; // rax
  struct IUnknown *v3; // rax
  __int64 *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rbx
  signed int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rbx
  signed int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rbx
  signed int v15; // eax
  __int64 v16; // r8
  __int64 *v17; // rsi
  __int64 v18; // rcx
  signed int v19; // eax
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rbx
  signed int v24; // eax
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rbx
  signed int v28; // eax
  __int64 v29; // r8
  AIXPolicyHelper *v30; // rcx
  signed int v31; // edx
  __int64 v32; // rdx
  char v33; // dl
  struct IUnknown *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // [rsp+28h] [rbp-39h] BYREF
  __int64 v41; // [rsp+30h] [rbp-31h] BYREF
  unsigned int v42; // [rsp+38h] [rbp-29h] BYREF
  __int128 v43; // [rsp+40h] [rbp-21h]
  __int64 (__fastcall **v44)(); // [rsp+58h] [rbp-9h] BYREF
  TouchGestureProcessor *v45; // [rsp+60h] [rbp-1h]
  __int64 (__fastcall ***v46)(); // [rsp+90h] [rbp+2Fh]

  v2 = winrt::Windows::UI::Internal::Input::InputSite::GetForCurrentProcess(&v41);
  v3 = (struct IUnknown *)winrt::Windows::UI::Internal::Input::ShellGesturesController::CreateForInputSite(
                            (const struct winrt::Windows::UI::Internal::Input::InputSite *)&v40,
                            v2);
  v4 = (__int64 *)((char *)this + 24);
  winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 3, v3);
  if ( v40 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v40);
  }
  if ( v41 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v41);
  }
  winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs_::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs___lambda_31a0a1389f2a17342555b3fdd039100d___(
    &v40,
    (__int64)this);
  v41 = 0LL;
  v5 = *v4;
  v42 = 0;
  v43 = 0LL;
  v6 = v40;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v5 + 96LL))(v5, v40, &v41);
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7, &v42, v8);
  }
  *((_QWORD *)this + 6) = v41;
  if ( v6 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v40);
  }
  winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs_::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs___lambda_9d63f5b83c4626ea321dd6f3d651c13d___(
    &v40,
    (__int64)this);
  v41 = 0LL;
  v9 = *v4;
  v42 = 0;
  v43 = 0LL;
  v10 = v40;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v9 + 112LL))(v9, v40, &v41);
  if ( v11 < 0 )
  {
    winrt::throw_hresult(v11, &v42, v12);
  }
  *((_QWORD *)this + 7) = v41;
  if ( v10 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v40);
  }
  winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs_::TypedEventHandler_winrt::Windows::UI::Internal::Input::ShellGesturesController_winrt::Windows::UI::Core::PointerEventArgs___lambda_f0f0704f501388b5535c1eee59b56383___(
    &v40,
    (__int64)this);
  v41 = 0LL;
  v13 = *v4;
  v42 = 0;
  v43 = 0LL;
  v14 = v40;
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v13 + 128LL))(v13, v40, &v41);
  if ( v15 < 0 )
  {
    winrt::throw_hresult(v15, &v42, v16);
  }
  *((_QWORD *)this + 8) = v41;
  if ( v14 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v40);
  }
  v17 = (__int64 *)((char *)this + 32);
  v18 = *((_QWORD *)this + 4);
  v42 = 0;
  v43 = 0LL;
  v19 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 64LL))(v18, 65732LL);
  if ( v19 < 0 )
  {
    winrt::throw_hresult(v19, &v42, v20);
  }
  winrt::impl::consume_Windows_UI_Input_IPhysicalGestureRecognizer<winrt::Windows::UI::Input::IPhysicalGestureRecognizer>::TranslationMinContactCount((__int64 *)this + 4);
  winrt::impl::consume_Windows_UI_Input_IPhysicalGestureRecognizer<winrt::Windows::UI::Input::IPhysicalGestureRecognizer>::HoldRadius(
    (__int64 *)this + 4,
    v21);
  winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Input::PhysicalGestureRecognizer_winrt::Windows::UI::Input::ManipulationUpdatedEventArgs_::TypedEventHandler_winrt::Windows::UI::Input::PhysicalGestureRecognizer_winrt::Windows::UI::Input::ManipulationUpdatedEventArgs___lambda_cd8c6316c996060cbab4a596526042be___(
    &v40,
    (__int64)this);
  v41 = 0LL;
  v22 = *v17;
  v42 = 0;
  v43 = 0LL;
  v23 = v40;
  v24 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v22 + 248LL))(v22, v40, &v41);
  if ( v24 < 0 )
  {
    winrt::throw_hresult(v24, &v42, v25);
  }
  *((_QWORD *)this + 10) = v41;
  if ( v23 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v40);
  }
  winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Input::PhysicalGestureRecognizer_winrt::Windows::UI::Input::ManipulationCompletedEventArgs_::TypedEventHandler_winrt::Windows::UI::Input::PhysicalGestureRecognizer_winrt::Windows::UI::Input::ManipulationCompletedEventArgs___lambda_b6ea5fa9d7f8330af75e8a61a2f4c6ef___(
    &v40,
    (__int64)this);
  v41 = 0LL;
  v26 = *v17;
  v42 = 0;
  v43 = 0LL;
  v27 = v40;
  v28 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v26 + 264LL))(v26, v40, &v41);
  if ( v28 < 0 )
  {
    winrt::throw_hresult(v28, &v42, v29);
  }
  *((_QWORD *)this + 11) = v41;
  if ( v27 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v40);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53455430>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53455430>::GetImpl'::`2'::impl) )
  {
    if ( AIXPolicyHelper::IsC2DAllowedOnDeviceByPolicy(v30) )
    {
      LODWORD(v40) = 65733;
      winrt::impl::consume_Windows_UI_Input_IGestureRecognizer<winrt::Windows::UI::Input::IGestureRecognizer>::GestureSettings(
        (__int64 *)this + 5,
        (unsigned int *)&v40);
      winrt::impl::consume_Windows_UI_Input_IGestureRecognizer2<winrt::Windows::UI::Input::GestureRecognizer>::TranslationMinContactCount(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 5,
        v31);
      winrt::impl::consume_Windows_UI_Input_IGestureRecognizer2<winrt::Windows::UI::Input::GestureRecognizer>::HoldRadius(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 5,
        v32);
      winrt::impl::consume_Windows_UI_Input_IGestureRecognizer<winrt::Windows::UI::Input::IGestureRecognizer>::ShowGestureFeedback(
        (__int64 *)this + 5,
        v33);
      v41 = 3000000LL;
      winrt::impl::consume_Windows_UI_Input_IGestureRecognizer2<winrt::Windows::UI::Input::GestureRecognizer>::HoldStartDelay(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 5,
        &v41);
      LODWORD(v40) = 30;
      v34 = (struct IUnknown *)winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator(
                                 (winrt::WindowsUdk::UI::Shell::ShellViewCoordinator *)&v41,
                                 (const enum winrt::WindowsUdk::UI::Shell::ShellView *)&v40);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 16, v34);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v41);
      winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Input::GestureRecognizer_winrt::Windows::UI::Input::HoldingEventArgs_::TypedEventHandler_winrt::Windows::UI::Input::GestureRecognizer_winrt::Windows::UI::Input::HoldingEventArgs___lambda_c0ce33e06c92a42a96b12c6bd24e1411___(
        &v40,
        (__int64)this);
      *((_QWORD *)this + 12) = *winrt::impl::consume_Windows_UI_Input_IGestureRecognizer<winrt::Windows::UI::Input::IGestureRecognizer>::Holding(
                                  (__int64 **)this + 5,
                                  &v41,
                                  &v40);
      if ( v40 )
      {
        winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v40);
      }
    }
  }
  v44 = off_1807919A8;
  v45 = this;
  v46 = &v44;
  std::function<void (void)>::operator=((__int64)this + 160, (__int64)&v44);
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    (__int64)&v44,
    v35);
  v44 = off_1807868D0;
  v45 = this;
  v46 = &v44;
  std::function<void (void)>::operator=((__int64)this + 224, (__int64)&v44);
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    (__int64)&v44,
    v36);
  v37 = *((_QWORD *)this + 2);
  v44 = off_1807919D8;
  v45 = this;
  v46 = &v44;
  std::function<void (void)>::operator=(v37 + 40, (__int64)&v44);
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    (__int64)&v44,
    v38);
  LOBYTE(v39) = 1;
  winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesController<winrt::Windows::UI::Internal::Input::IShellGesturesController>::TouchGesturesEnabled(
    (struct IUnknown *)this + 3,
    v39);
}
