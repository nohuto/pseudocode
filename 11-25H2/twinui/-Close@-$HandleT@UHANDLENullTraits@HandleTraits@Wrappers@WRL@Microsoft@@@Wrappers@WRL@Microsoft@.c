/*
 * XREFs of ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800C334C
 * Callers:
 *     ?Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z @ 0x180080C84 (-Initialize@FullscreenCXHExperienceManagerBase@@QEAAJAEBU_GUID@@PEBG@Z.c)
 *     ??1FullscreenCXHExperienceManagerBase@@MEAA@XZ @ 0x1800FA2A4 (--1FullscreenCXHExperienceManagerBase@@MEAA@XZ.c)
 *     ??1HostAppEnvironment@@QEAA@XZ @ 0x1800FE478 (--1HostAppEnvironment@@QEAA@XZ.c)
 *     ??1Event@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x18010D654 (--1Event@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x18010D7E8 (-Attach@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     ??1CDevicesFlow@@UEAA@XZ @ 0x1802F5154 (--1CDevicesFlow@@UEAA@XZ.c)
 *     _lambda_79167012f6bb63a8b56fec35516e3d86_::operator() @ 0x18039D214 (_lambda_79167012f6bb63a8b56fec35516e3d86_--operator().c)
 *     ?Cleanup@HostAppEnvironment@@QEAAX_N@Z @ 0x18039D334 (-Cleanup@HostAppEnvironment@@QEAAX_N@Z.c)
 *     ?Setup@HostAppEnvironment@@QEAAJXZ @ 0x18039D8B4 (-Setup@HostAppEnvironment@@QEAAJXZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7760 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close(
        __int64 a1)
{
  signed int LastError; // eax
  int v3; // edx
  unsigned int v4; // r8d

  if ( *(_QWORD *)(a1 + 8) )
  {
    if ( !(**(unsigned __int8 (__fastcall ***)(__int64))a1)(a1) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v3, v4);
      __debugbreak();
    }
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
