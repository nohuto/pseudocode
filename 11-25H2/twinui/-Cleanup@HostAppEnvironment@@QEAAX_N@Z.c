/*
 * XREFs of ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x18039D334
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x1803995DC (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x18039B350 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x18039B3B0 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 * Callees:
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800C334C (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 */

void __fastcall HostAppEnvironment::Cleanup(HostAppEnvironment *this, char a2)
{
  void *v3; // rcx

  *((_BYTE *)this + 33) = a2;
  v3 = (void *)*((_QWORD *)this + 3);
  if ( v3 )
    SetEvent(v3);
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)this + 16);
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)this);
  HostAppEnvironment::_Reinitialize(this);
}
