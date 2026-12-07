/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindow@@@Details@WRL@Microsoft@@UEAAKXZ
 * Callers:
 *     ??1?$ComPtr@VApplicationViewFilteredCollection@@@WRL@Microsoft@@QEAA@XZ
 *     ?HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@W4ClassicWindowActivationOptions@@@Z
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@W4ClassicWindowCreationOptions@@W4CLASSIC_WINDOW_ENSURE_REASONS@@PEA_N@Z
 *     ?InternalRelease@?$ComPtr@VApplicationViewFilteredCollection@@@WRL@Microsoft@@IEAAKXZ
 * Callees:
 *     ??1CClassicWindow@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindow>::Release(
        CClassicWindow *this)
{
  signed __int32 i; // edx
  unsigned __int32 v3; // ebx
  void *(__fastcall *v5)(CClassicWindow *__hidden, unsigned int); // rax

  for ( i = *((_DWORD *)this + 3); i != 0x7FFFFFFF; i = *((_DWORD *)this + 3) )
  {
    if ( i == _InterlockedCompareExchange((volatile signed __int32 *)this + 3, i - 1, i) )
    {
      break;
    }
  }
  v3 = i - 1;
  if ( i != 1 )
  {
    return v3;
  }
  if ( this )
  {
    v5 = *(void *(__fastcall **)(CClassicWindow *__hidden, unsigned int))(*(_QWORD *)this + 240LL);
    if ( v5 == CClassicWindow::`scalar deleting destructor' )
    {
      CClassicWindow::~CClassicWindow(this);
      operator delete(this, (const struct std::nothrow_t *)0x58);
    }
    else
    {
      v5(this, 1u);
    }
  }
  if ( !Microsoft::WRL::Details::ModuleBase::module_ )
  {
    return v3;
  }
  if ( *(__int64 (**)())(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL) != Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    return v3;
  }
  _InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
  return v3;
}
