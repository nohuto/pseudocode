/*
 * XREFs of s_pbmAllowMediaPlaybackForApp
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall s_pbmAllowMediaPlaybackForApp(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  _TP_TIMER **v7; // rbp
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v9; // edi
  struct AudioSrvTelemetryProvider *v10; // rax
  _TP_TIMER **v11; // rax
  _TP_TIMER **v12; // rbp
  _TP_TIMER *v13; // rbx
  unsigned int v14; // edi
  struct AudioSrvTelemetryProvider *v15; // rax
  _TP_TIMER **v16; // rax
  unsigned int v17; // eax
  void *v19[7]; // [rsp+30h] [rbp-38h] BYREF
  void *v20; // [rsp+88h] [rbp+20h] BYREF

  v3 = 0;
  v19[0] = 0LL;
  v20 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v7 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
      v9 = g_AudioSrvWatchDogTimerInMs;
      v10 = AudioSrvTelemetryProvider::Instance();
      v11 = CWatchdogTimer<1>::CWatchdogTimer<1>(
              v7,
              *((_TP_TIMER **)v10 + 1),
              v9,
              (_TP_TIMER *)L"s_pbmAllowMediaPlaybackForApp",
              pftDueTime);
    }
    else
    {
      v11 = 0LL;
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(v19, v11);
  }
  else
  {
    v12 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      v13 = (_TP_TIMER *)g_AudioHealthMonitor;
      v14 = g_AudioSrvWatchDogTimerInMs;
      v15 = AudioSrvTelemetryProvider::Instance();
      v16 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
              v12,
              *((_TP_TIMER **)v15 + 1),
              v14,
              (_TP_TIMER *)L"s_pbmAllowMediaPlaybackForApp",
              v13);
    }
    else
    {
      v16 = 0LL;
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v20, v16);
  }
  if ( (unsigned int)IsPbmAllowMediaPlaybackForAppSupported() )
  {
    v17 = PbmAllowMediaPlaybackForApp(a1, a2, a3);
LABEL_14:
    v3 = v17;
    goto LABEL_15;
  }
  if ( g_PolicyManager )
  {
    v17 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, __int64))(*(_QWORD *)g_PolicyManager + 176LL))(
            g_PolicyManager,
            a2);
    goto LABEL_14;
  }
LABEL_15:
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v20);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v19);
  return v3;
}
