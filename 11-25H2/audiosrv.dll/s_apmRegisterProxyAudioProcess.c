/*
 * XREFs of s_apmRegisterProxyAudioProcess
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall s_apmRegisterProxyAudioProcess(__int64 a1)
{
  int v1; // esi
  _TP_TIMER **v3; // rax
  _TP_TIMER **v4; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v6; // edi
  struct AudioSrvTelemetryProvider *v7; // rax
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  void *v10; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  v10 = 0LL;
  v3 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v6 = g_AudioSrvWatchDogTimerInMs;
    v7 = AudioSrvTelemetryProvider::Instance();
    v3 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v4,
           *((_TP_TIMER **)v7 + 1),
           v6,
           (_TP_TIMER *)L"s_apmRegisterProxyAudioProcess",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v10, v3);
  if ( (unsigned int)IsApmRegisterProxyAudioProcessSupported() )
  {
    if ( g_PolicyManager )
    {
      v9 = 0LL;
      v1 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, __int64, __int64 *))(*(_QWORD *)g_PolicyManager
                                                                                       + 32LL))(
             g_PolicyManager,
             a1,
             &v9);
      if ( v1 >= 0 )
      {
        v1 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, __int64))(*(_QWORD *)g_PolicyManager + 216LL))(
               g_PolicyManager,
               v9);
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v9);
    }
    std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v10);
    return (unsigned int)v1;
  }
  else
  {
    std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v10);
    return 2147500033LL;
  }
}
