/*
 * XREFs of ?UnsubscribeFromServices@TouchKeyboardExperienceManager2@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@UIMMNotificationClient@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VShellServiceObserver@KeyboardHosting@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Unregister@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?Unregister@ShellServiceObserver@KeyboardHosting@@QEAAXXZ
 *     ?Unregister@SystemEnvironmentObserver@KeyboardHosting@@QEAAXXZ
 *     ?Unregister@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     ?Unregister@TextUIController@KeyboardHosting@@QEAAXXZ
 *     ?UnregisterAllHostViews@HwndHostPositionObserver@KeyboardHosting@@QEAAXXZ
 *     ?UnregisterForViewEvents@UwpViewEventObserver@KeyboardHosting@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TouchKeyboardExperienceManager2::UnsubscribeFromServices(
        TouchKeyboardExperienceManager2 *this,
        struct IServiceProvider *a2)
{
  __int64 *v2; // rsi
  __int64 v4; // rcx
  __int64 v5; // rcx
  KeyboardHosting::UwpViewEventObserver *v6; // rcx
  int v7; // eax
  KeyboardHosting::InputAppLifecycleController *v8; // rcx
  KeyboardHosting::TextUIController *v9; // rcx
  KeyboardHosting::HwndHostPositionObserver *v10; // rcx
  KeyboardHosting::SystemEnvironmentObserver *v11; // rcx
  KeyboardHosting::TextUICapabilityController *v12; // rcx
  KeyboardHosting::ShellServiceObserver *v13; // rcx
  volatile int *v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 280);
  v4 = *((_QWORD *)this + 35);
  if ( v4 && *((_DWORD *)this + 73) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
    *((_DWORD *)this + 73) = 0;
  }
  v5 = *((_QWORD *)this + 34);
  if ( v5 && *((_DWORD *)this + 72) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
    *((_DWORD *)this + 72) = 0;
  }
  wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset(v2);
  wil::com_ptr_t<IMMNotificationClient,wil::err_exception_policy>::reset((__int64 *)this + 34);
  v6 = (KeyboardHosting::UwpViewEventObserver *)*((_QWORD *)this + 47);
  if ( v6 )
  {
    v7 = KeyboardHosting::UwpViewEventObserver::UnregisterForViewEvents(v6);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        175LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager2.cpp",
        (const char *)(unsigned int)v7);
    }
  }
  v8 = (KeyboardHosting::InputAppLifecycleController *)*((_QWORD *)this + 49);
  if ( v8 )
  {
    KeyboardHosting::InputAppLifecycleController::Unregister(v8);
  }
  v9 = (KeyboardHosting::TextUIController *)*((_QWORD *)this + 50);
  if ( v9 )
  {
    KeyboardHosting::TextUIController::Unregister(v9);
  }
  v10 = (KeyboardHosting::HwndHostPositionObserver *)*((_QWORD *)this + 48);
  if ( v10 )
  {
    KeyboardHosting::HwndHostPositionObserver::UnregisterAllHostViews(v10);
  }
  v11 = (KeyboardHosting::SystemEnvironmentObserver *)*((_QWORD *)this + 44);
  if ( v11 )
  {
    KeyboardHosting::SystemEnvironmentObserver::Unregister(v11);
  }
  v12 = (KeyboardHosting::TextUICapabilityController *)*((_QWORD *)this + 42);
  if ( v12 )
  {
    KeyboardHosting::TextUICapabilityController::Unregister(v12);
  }
  v13 = (KeyboardHosting::ShellServiceObserver *)*((_QWORD *)this + 43);
  if ( v13 )
  {
    KeyboardHosting::ShellServiceObserver::Unregister(v13);
    wil::com_ptr_t<KeyboardHosting::ShellServiceObserver,wil::err_exception_policy>::reset((__int64 *)this + 43, v14);
  }
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 31);
  return 0LL;
}
