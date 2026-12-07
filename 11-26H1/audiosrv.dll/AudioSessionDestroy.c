/*
 * XREFs of AudioSessionDestroy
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
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall AudioSessionDestroy(volatile signed __int32 **a1)
{
  _TP_TIMER **v1; // rbx
  _TP_TIMER **v2; // rdi
  volatile signed __int32 *v3; // r14
  _TP_TIMER **v5; // rbp
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v7; // esi
  struct AudioSrvTelemetryProvider *v8; // rax
  _TP_TIMER **v9; // rbp
  _TP_TIMER *v10; // rdi
  unsigned int v11; // esi
  struct AudioSrvTelemetryProvider *v12; // rax
  int v13; // esi

  v1 = 0LL;
  v2 = 0LL;
  v3 = *a1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v5 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
    {
      pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
      v7 = g_AudioSrvWatchDogTimerInMs;
      v8 = AudioSrvTelemetryProvider::Instance();
      v1 = CWatchdogTimer<1>::CWatchdogTimer<1>(
             v5,
             *((_TP_TIMER **)v8 + 1),
             v7,
             (_TP_TIMER *)L"AudioSessionDestroy",
             pftDueTime);
    }
  }
  else
  {
    v9 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v10 = (_TP_TIMER *)g_AudioHealthMonitor;
      v11 = g_AudioSrvWatchDogTimerInMs;
      v12 = AudioSrvTelemetryProvider::Instance();
      v2 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
             v9,
             *((_TP_TIMER **)v12 + 1),
             v11,
             (_TP_TIMER *)L"AudioSessionDestroy",
             v10);
    }
  }
  v13 = _InterlockedDecrement(v3 + 6);
  if ( !v13 )
  {
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 104LL))(v3);
  }
  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL))(v3);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_ab1375f163c73c4b99e57586ff560771_Traceguids, v13);
  }
  *a1 = 0LL;
  if ( v2 )
  {
    CWatchdogTimer_Old<1>::~CWatchdogTimer_Old<1>((__int64)v2);
    operator delete(v2, (const struct std::nothrow_t *)0x38);
  }
  if ( v1 )
  {
    CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v1);
    operator delete(v1, (const struct std::nothrow_t *)0x38);
  }
  return 0LL;
}
