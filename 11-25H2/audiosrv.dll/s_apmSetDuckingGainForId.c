/*
 * XREFs of s_apmSetDuckingGainForId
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

__int64 __fastcall s_apmSetDuckingGainForId(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  _TP_TIMER **v5; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v7; // edi
  struct AudioSrvTelemetryProvider *v8; // rax
  _TP_TIMER **v9; // rax
  void (__fastcall *v10)(struct IAudioPolicyManager *, _QWORD, __int64); // rbx
  unsigned int v11; // eax
  void *v13[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  v2 = 0;
  v13[0] = 0LL;
  v5 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v7 = g_AudioSrvWatchDogTimerInMs;
    v8 = AudioSrvTelemetryProvider::Instance();
    v9 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v5,
           *((_TP_TIMER **)v8 + 1),
           v7,
           (_TP_TIMER *)L"s_apmSetDuckingGainForId",
           pftDueTime);
  }
  else
  {
    v9 = 0LL;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v13, v9);
  if ( (unsigned int)IsApmDuckingGainForIdSupported() )
  {
    v14 = 0LL;
    if ( (*(int (__fastcall **)(struct IAudioPolicyManager *, __int64, __int64 *))(*(_QWORD *)g_PolicyManager + 32LL))(
           g_PolicyManager,
           a1,
           &v14) >= 0 )
    {
      v10 = *(void (__fastcall **)(struct IAudioPolicyManager *, _QWORD, __int64))(*(_QWORD *)g_PolicyManager + 136LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 48LL))(v14);
      v10(g_PolicyManager, v11, a2);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v14);
  }
  else
  {
    v2 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD, __int64))(*(_QWORD *)g_PolicyManager + 136LL))(
           g_PolicyManager,
           0LL,
           a2);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v13);
  return v2;
}
