/*
 * XREFs of AudioSessionPropertyStoreGetValue
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioSessionPropertyStoreGetValue(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  _TP_TIMER **v6; // rax
  _TP_TIMER **v7; // rsi
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v9; // edi
  struct AudioSrvTelemetryProvider *v10; // rax
  _TP_TIMER **v11; // rax
  _TP_TIMER **v12; // rsi
  _TP_TIMER *v13; // rbx
  unsigned int v14; // edi
  struct AudioSrvTelemetryProvider *v15; // rax
  int v16; // eax
  unsigned int v17; // ebx
  void *v19; // [rsp+60h] [rbp+8h] BYREF
  void *v20; // [rsp+78h] [rbp+20h] BYREF

  v3 = *a1;
  v20 = 0LL;
  v19 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v6 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
      v9 = g_AudioSrvWatchDogTimerInMs;
      v10 = AudioSrvTelemetryProvider::Instance();
      v6 = CWatchdogTimer<1>::CWatchdogTimer<1>(
             v7,
             *((_TP_TIMER **)v10 + 1),
             v9,
             (_TP_TIMER *)L"AudioSessionPropertyStoreGetValue",
             pftDueTime);
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(&v20, v6);
  }
  else
  {
    v11 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 )
    {
      v13 = (_TP_TIMER *)g_AudioHealthMonitor;
      v14 = g_AudioSrvWatchDogTimerInMs;
      v15 = AudioSrvTelemetryProvider::Instance();
      v11 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
              v12,
              *((_TP_TIMER **)v15 + 1),
              v14,
              (_TP_TIMER *)L"AudioSessionPropertyStoreGetValue",
              v13);
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v19, v11);
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(v3 + 72) + 384LL))(
          *(_QWORD *)(v3 + 72),
          a2,
          a3);
  v17 = v16;
  if ( v16 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("AudioSessionPropertyStoreGetValue", 2452, v16);
  }
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v19);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v20);
  return v17;
}
