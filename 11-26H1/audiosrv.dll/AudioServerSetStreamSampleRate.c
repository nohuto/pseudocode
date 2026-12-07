/*
 * XREFs of AudioServerSetStreamSampleRate
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     ?SetStreamSampleRate@CVADServer@@UEAAJ_KM@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerSetStreamSampleRate(CVADServer *this, __int64 a2, float a3)
{
  _TP_TIMER **v5; // rax
  _TP_TIMER **v6; // rsi
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v8; // edi
  struct AudioSrvTelemetryProvider *v9; // rax
  _TP_TIMER **v10; // rax
  _TP_TIMER **v11; // rsi
  _TP_TIMER *v12; // rbx
  unsigned int v13; // edi
  struct AudioSrvTelemetryProvider *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  void *v18; // [rsp+30h] [rbp-78h] BYREF
  void *v19; // [rsp+38h] [rbp-70h] BYREF
  _BYTE v20[16]; // [rsp+40h] [rbp-68h] BYREF
  GUID ActivityId; // [rsp+50h] [rbp-58h] BYREF

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v20, this);
  v19 = 0LL;
  v18 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v5 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
      v8 = g_AudioSrvWatchDogTimerInMs;
      v9 = AudioSrvTelemetryProvider::Instance();
      v5 = CWatchdogTimer<1>::CWatchdogTimer<1>(
             v6,
             *((_TP_TIMER **)v9 + 1),
             v8,
             (_TP_TIMER *)L"AudioServerSetStreamSampleRate",
             pftDueTime);
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(&v19, v5);
  }
  else
  {
    v10 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 )
    {
      v12 = (_TP_TIMER *)g_AudioHealthMonitor;
      v13 = g_AudioSrvWatchDogTimerInMs;
      v14 = AudioSrvTelemetryProvider::Instance();
      v10 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
              v11,
              *((_TP_TIMER **)v14 + 1),
              v13,
              (_TP_TIMER *)L"AudioServerSetStreamSampleRate",
              v12);
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v18, v10);
  }
  v15 = CVADServer::SetStreamSampleRate(this, a2, a3);
  v16 = v15;
  if ( v15 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("AudioServerSetStreamSampleRate", 3533, v15);
  }
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v18);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v19);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v16;
}
