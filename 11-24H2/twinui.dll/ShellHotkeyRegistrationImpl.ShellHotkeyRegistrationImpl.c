/*
 * XREFs of ??0ShellHotkeyRegistrationImpl@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VShellHotkeyRegistrationImpl@@V1@AEAHAEAIAEAIAEAUWindowId@UI@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVShellHotkeyRegistrationImpl@@AEAHAEAI2AEAUWindowId@UI@Windows@@@Z
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
ShellHotkeyRegistrationImpl *__fastcall ShellHotkeyRegistrationImpl::ShellHotkeyRegistrationImpl(
        ShellHotkeyRegistrationImpl *this)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactServiceDescription>((__int64)this);
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration>::`vftable'{for `Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration'};
  *((_QWORD *)this + 1) = &ShellHotkeyRegistrationImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &ShellHotkeyRegistrationImpl::`vftable'{for `Windows::Internal::Shell::WindowManagementEvents::IShellHotkeyRegistration'};
  *((_QWORD *)this + 1) = &ShellHotkeyRegistrationImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_BYTE *)this + 56) = 0;
  *((_QWORD *)this + 8) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 9);
  InitializeSRWLock((PSRWLOCK)this + 10);
  return this;
}
