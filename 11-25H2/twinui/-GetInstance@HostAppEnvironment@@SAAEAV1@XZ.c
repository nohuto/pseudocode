/*
 * XREFs of ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18039A814
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x1803995DC (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x18039B350 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x18039B3B0 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x18039C674 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x18039E170 (-s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z.c)
 * Callees:
 *     atexit @ 0x180111160 (atexit.c)
 *     _Init_thread_footer @ 0x180112AE8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112B50 (_Init_thread_header.c)
 *     ?_Reinitialize@HostAppEnvironment@@AEAAXXZ @ 0x18039DD4C (-_Reinitialize@HostAppEnvironment@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
struct HostAppEnvironment *HostAppEnvironment::GetInstance(void)
{
  __int64 v0; // rax

  if ( __TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                               + (unsigned int)tls_index)
                                                                             + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA);
    if ( __TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA == -1 )
    {
      `HostAppEnvironment::GetInstance'::`2'::instance = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
      qword_1804D3C40 = 0LL;
      qword_1804D3C50 = 0LL;
      v0 = 2LL;
      do
      {
        qword_1804D3C48 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        --v0;
      }
      while ( v0 );
      word_1804D3C5B = 0;
      byte_1804D3C5D = 0;
      word_1804D3C5E = 0;
      qword_1804D3C60 = 0LL;
      word_1804D3C59 = 0;
      HostAppEnvironment::_Reinitialize((HostAppEnvironment *)&`HostAppEnvironment::GetInstance'::`2'::instance);
      atexit(`HostAppEnvironment::GetInstance'::`2'::`dynamic atexit destructor for 'instance'');
      Init_thread_footer(&__TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA);
    }
  }
  return (struct HostAppEnvironment *)&`HostAppEnvironment::GetInstance'::`2'::instance;
}
