/*
 * XREFs of ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ
 * Callers:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ
 *     ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z
 *     ?OnDebuggingModeChanged@UserOobeHostAppManager@@UEAAJH@Z
 *     ?OnExperienceExit@CXHHostAppManagerBase@@UEAAJXZ
 *     ?s_LowLevelKeyboardProc@HostAppEnvironment@@SA_JH_K_J@Z
 * Callees:
 *     ?_Reinitialize@HostAppEnvironment@@AEAAXXZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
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
