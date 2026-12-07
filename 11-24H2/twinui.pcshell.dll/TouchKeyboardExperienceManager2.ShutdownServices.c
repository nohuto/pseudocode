/*
 * XREFs of ?ShutdownServices@TouchKeyboardExperienceManager2@@UEAAJPEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ClearAndDestroyAllViews@UwpViewEventObserver@KeyboardHosting@@QEAAXXZ
 *     ?OnShutdownServices@TouchKeyboardExperienceTelemetryLogger@@SAXXZ
 *     ?reset@?$com_ptr_t@VInputAppLifecycleController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VSystemEnvironmentObserver@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VTextUIController@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Shutdown@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?Shutdown@TextUIController@KeyboardHosting@@QEAAXXZ
 *     ?UnInitialize@TabTipAdapter@KeyboardHosting@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager2::ShutdownServices(
        TouchKeyboardExperienceManager2 *this,
        struct IProfferService *a2)
{
  __int64 v3; // rdi
  RTL_SRWLOCK ***v4; // rdi
  __int64 v5; // rsi
  KeyboardHosting::TextUIController *v6; // rcx
  KeyboardHosting::InputAppLifecycleController *v7; // rcx
  KeyboardHosting::TabTipAdapter *v8; // rcx
  __int64 v9; // rcx

  TouchKeyboardExperienceTelemetryLogger::OnShutdownServices();
  v3 = *((_QWORD *)this + 32);
  if ( v3 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
    *(_QWORD *)(v3 + 400) = 0LL;
  }
  v4 = (RTL_SRWLOCK ***)((char *)this + 376);
  v5 = *((_QWORD *)this + 47);
  if ( v5 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardExperienceManagerRefactoring>::GetImpl'::`2'::impl);
    *(_QWORD *)(v5 + 80) = 0LL;
  }
  if ( *v4 )
  {
    KeyboardHosting::UwpViewEventObserver::ClearAndDestroyAllViews(*v4);
  }
  if ( *((_QWORD *)this + 48) )
  {
    wil::com_ptr_t<KeyboardHosting::SystemEnvironmentObserver,wil::err_exception_policy>::reset((__int64 *)this + 48);
  }
  v6 = (KeyboardHosting::TextUIController *)*((_QWORD *)this + 50);
  if ( v6 )
  {
    KeyboardHosting::TextUIController::Shutdown(v6);
  }
  wil::com_ptr_t<KeyboardHosting::TextUIController,wil::err_exception_policy>::reset((__int64 *)this + 50);
  v7 = (KeyboardHosting::InputAppLifecycleController *)*((_QWORD *)this + 49);
  if ( v7 )
  {
    KeyboardHosting::InputAppLifecycleController::Shutdown(v7);
    wil::com_ptr_t<KeyboardHosting::InputAppLifecycleController,wil::err_exception_policy>::reset((__int64 *)this + 49);
  }
  if ( *v4 )
  {
    wil::com_ptr_t<KeyboardHosting::SystemEnvironmentObserver,wil::err_exception_policy>::reset((__int64 *)this + 47);
  }
  if ( *((_QWORD *)this + 44) )
  {
    wil::com_ptr_t<KeyboardHosting::SystemEnvironmentObserver,wil::err_exception_policy>::reset((__int64 *)this + 44);
  }
  if ( *((_QWORD *)this + 42) )
  {
    wil::com_ptr_t<KeyboardHosting::SystemEnvironmentObserver,wil::err_exception_policy>::reset((__int64 *)this + 42);
  }
  v8 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 32);
  if ( v8 )
  {
    KeyboardHosting::TabTipAdapter::UnInitialize(v8);
    v9 = *((_QWORD *)this + 32);
    *((_QWORD *)this + 32) = 0LL;
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return 0LL;
}
