/*
 * XREFs of ??0ShellServiceObserver@KeyboardHosting@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VShellServiceObserver@KeyboardHosting@@V12@PEAUIImmersiveWindowMessageService@@PEAUIGlobalRudeWindowNotificationService@@AEAUIEnvironmentReactor@2@@Details@WRL@Microsoft@@YAJPEAPEAVShellServiceObserver@KeyboardHosting@@$$QEAPEAUIImmersiveWindowMessageService@@$$QEAPEAUIGlobalRudeWindowNotificationService@@AEAUIEnvironmentReactor@4@@Z
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

KeyboardHosting::ShellServiceObserver *__fastcall KeyboardHosting::ShellServiceObserver::ShellServiceObserver(
        KeyboardHosting::ShellServiceObserver *this)
{
  _QWORD *v2; // rdi

  v2 = (_QWORD *)((char *)this + 16);
  Microsoft::WRL::FtmBase::FtmBase((KeyboardHosting::ShellServiceObserver *)((char *)this + 16));
  *((_DWORD *)this + 13) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::`vftable'{for `IGlobalRudeWindowNotifications'};
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &KeyboardHosting::ShellServiceObserver::`vftable';
  *((_QWORD *)this + 1) = &KeyboardHosting::ShellServiceObserver::`vftable'{for `IGlobalRudeWindowNotifications'};
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IGlobalRudeWindowNotifications,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  return this;
}
