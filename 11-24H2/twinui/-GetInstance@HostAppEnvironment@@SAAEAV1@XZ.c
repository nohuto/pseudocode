/*
 * XREFs of ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ @ 0x18039B534
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x18039A2FC (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z @ 0x18039C070 (-OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z.c)
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ @ 0x18039C0D0 (-OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ.c)
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z @ 0x18039D394 (-_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z.c)
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z @ 0x18039EE90 (-s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z.c)
 * Callees:
 *     atexit @ 0x180111440 (atexit.c)
 *     _Init_thread_footer @ 0x180112DC8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112E30 (_Init_thread_header.c)
 *     ?_Reinitialize@HostAppEnvironment@@AEAAXXZ @ 0x18039EA6C (-_Reinitialize@HostAppEnvironment@@AEAAXXZ.c)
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
      qword_1804D2CA8 = 0LL;
      qword_1804D2CB8 = 0LL;
      v0 = 2LL;
      do
      {
        qword_1804D2CB0 = (__int64)&Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
        --v0;
      }
      while ( v0 );
      word_1804D2CC3 = 0;
      byte_1804D2CC5 = 0;
      word_1804D2CC6 = 0;
      qword_1804D2CC8 = 0LL;
      word_1804D2CC1 = 0;
      HostAppEnvironment::_Reinitialize((HostAppEnvironment *)&`HostAppEnvironment::GetInstance'::`2'::instance);
      atexit(`HostAppEnvironment::GetInstance'::`2'::`dynamic atexit destructor for 'instance'');
      Init_thread_footer(&__TSS0__1__GetInstance_HostAppEnvironment__SAAEAV2_XZ_4HA);
    }
  }
  return (struct HostAppEnvironment *)&`HostAppEnvironment::GetInstance'::`2'::instance;
}
