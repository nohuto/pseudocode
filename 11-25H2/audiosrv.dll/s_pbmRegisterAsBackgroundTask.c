/*
 * XREFs of s_pbmRegisterAsBackgroundTask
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

__int64 __fastcall s_pbmRegisterAsBackgroundTask(__int64 a1, _OWORD *a2)
{
  int v2; // esi
  _TP_TIMER **v5; // rax
  _TP_TIMER **v6; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v8; // edi
  struct AudioSrvTelemetryProvider *v9; // rax
  __int64 v10; // rax
  _OWORD v12[3]; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v13; // [rsp+80h] [rbp+18h] BYREF
  void *v14; // [rsp+88h] [rbp+20h] BYREF

  v2 = 0;
  v14 = 0LL;
  v5 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v8 = g_AudioSrvWatchDogTimerInMs;
    v9 = AudioSrvTelemetryProvider::Instance();
    v5 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v6,
           *((_TP_TIMER **)v9 + 1),
           v8,
           (_TP_TIMER *)L"s_pbmRegisterAsBackgroundTask",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v14, v5);
  if ( g_PolicyManager )
  {
    v13 = 0LL;
    v2 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, __int64, __int64 **))(*(_QWORD *)g_PolicyManager + 32LL))(
           g_PolicyManager,
           a1,
           &v13);
    if ( v2 >= 0 )
    {
      v10 = *v13;
      v12[0] = *a2;
      (*(void (__fastcall **)(__int64 *, _OWORD *))(v10 + 288))(v13, v12);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v13);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v14);
  return (unsigned int)v2;
}
