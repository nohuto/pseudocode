/*
 * XREFs of s_pbmGetSoundLevel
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

__int64 __fastcall s_pbmGetSoundLevel(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // esi
  _TP_TIMER **v10; // rax
  _TP_TIMER **v11; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v13; // edi
  struct AudioSrvTelemetryProvider *v14; // rax
  unsigned int SoundLevel; // ebx
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  void *v18; // [rsp+38h] [rbp-30h] BYREF

  v5 = 0;
  v18 = 0LL;
  v10 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v13 = g_AudioSrvWatchDogTimerInMs;
    v14 = AudioSrvTelemetryProvider::Instance();
    v10 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v11,
            *((_TP_TIMER **)v14 + 1),
            v13,
            (_TP_TIMER *)L"s_pbmGetSoundLevel",
            pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v18, v10);
  if ( (unsigned int)IsPbmSoundLevelSupported() )
  {
    SoundLevel = PbmGetSoundLevel(a1, a2, a3, a4, a5);
  }
  else
  {
    if ( g_PolicyManager )
    {
      v17 = 0LL;
      v5 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, __int64, __int64 *))(*(_QWORD *)g_PolicyManager
                                                                                       + 32LL))(
             g_PolicyManager,
             a1,
             &v17);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64))(*(_QWORD *)v17 + 344LL))(
               v17,
               a2,
               a3,
               a4,
               a5);
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v17);
    }
    SoundLevel = v5;
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v18);
  return SoundLevel;
}
