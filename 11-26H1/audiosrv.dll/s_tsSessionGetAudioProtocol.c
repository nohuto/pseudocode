/*
 * XREFs of s_tsSessionGetAudioProtocol
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$CWatchdogTimer@$00@@QEAA@XZ
 *     ??1?$CWatchdogTimer_Old@$00@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 */

__int64 __fastcall s_tsSessionGetAudioProtocol(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  _TP_TIMER **v8; // rsi
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  _TP_TIMER **v12; // rbx
  unsigned int AudioProtocol; // edi
  _TP_TIMER **v14; // rsi
  _TP_TIMER *v15; // rbx
  unsigned int v16; // edi
  struct AudioSrvTelemetryProvider *v17; // rax

  if ( (unsigned int)IsTSSessionGetAudioProtocolSupported() )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
    {
      v8 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v8 )
      {
        pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
        v10 = g_AudioSrvWatchDogTimerInMs;
        v11 = AudioSrvTelemetryProvider::Instance();
        v12 = CWatchdogTimer<1>::CWatchdogTimer<1>(
                v8,
                *((_TP_TIMER **)v11 + 1),
                v10,
                (_TP_TIMER *)L"s_tsSessionGetAudioProtocol",
                pftDueTime);
      }
      else
      {
        v12 = 0LL;
      }
      AudioProtocol = TS_SessionGetAudioProtocol(a1, a2, a3, a4);
      if ( !v12 )
      {
        return AudioProtocol;
      }
      CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v12);
    }
    else
    {
      v14 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v14 )
      {
        v15 = (_TP_TIMER *)g_AudioHealthMonitor;
        v16 = g_AudioSrvWatchDogTimerInMs;
        v17 = AudioSrvTelemetryProvider::Instance();
        v12 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
                v14,
                *((_TP_TIMER **)v17 + 1),
                v16,
                (_TP_TIMER *)L"s_tsSessionGetAudioProtocol",
                v15);
      }
      else
      {
        v12 = 0LL;
      }
      AudioProtocol = TS_SessionGetAudioProtocol(a1, a2, a3, a4);
      if ( !v12 )
      {
        return AudioProtocol;
      }
      CWatchdogTimer_Old<1>::~CWatchdogTimer_Old<1>((__int64)v12);
    }
    operator delete(v12, (const struct std::nothrow_t *)0x38);
    return AudioProtocol;
  }
  return 2147500033LL;
}
