/*
 * XREFs of AudioSessionManagerGetAudioSessions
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
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioSessionManagerGetAudioSessions(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _TP_TIMER **v4; // rbx
  _TP_TIMER **v5; // rdi
  _TP_TIMER **v10; // rbp
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v12; // esi
  struct AudioSrvTelemetryProvider *v13; // rax
  _TP_TIMER **v14; // rbp
  _TP_TIMER *v15; // rdi
  unsigned int v16; // esi
  struct AudioSrvTelemetryProvider *v17; // rax
  _QWORD *v18; // rsi
  int v20; // eax
  unsigned int v21; // esi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = 0LL;
  v5 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v10 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10 )
    {
      pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
      v12 = g_AudioSrvWatchDogTimerInMs;
      v13 = AudioSrvTelemetryProvider::Instance();
      v4 = CWatchdogTimer<1>::CWatchdogTimer<1>(
             v10,
             *((_TP_TIMER **)v13 + 1),
             v12,
             (_TP_TIMER *)L"AudioSessionManagerGetAudioSessions",
             pftDueTime);
    }
  }
  else
  {
    v14 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v14 )
    {
      v15 = (_TP_TIMER *)g_AudioHealthMonitor;
      v16 = g_AudioSrvWatchDogTimerInMs;
      v17 = AudioSrvTelemetryProvider::Instance();
      v5 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
             v14,
             *((_TP_TIMER **)v17 + 1),
             v16,
             (_TP_TIMER *)L"AudioSessionManagerGetAudioSessions",
             v15);
    }
  }
  v18 = *(_QWORD **)a1;
  if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 8LL) + 112LL))(*(_QWORD *)(*(_QWORD *)a1 + 8LL)) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1490LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)0x80070005LL);
    if ( v5 )
    {
      CWatchdogTimer_Old<1>::~CWatchdogTimer_Old<1>((__int64)v5);
      operator delete(v5, (const struct std::nothrow_t *)0x38);
    }
    if ( v4 )
    {
      CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v4);
      operator delete(v4, (const struct std::nothrow_t *)0x38);
    }
    return 2147942405LL;
  }
  else
  {
    v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64))(**(_QWORD **)(*v18 + 96LL) + 32LL))(
            *(_QWORD *)(*v18 + 96LL),
            v18[1],
            a2,
            a3,
            a4);
    v21 = v20;
    if ( v20 >= 0 )
    {
      if ( v5 )
      {
        CWatchdogTimer_Old<1>::~CWatchdogTimer_Old<1>((__int64)v5);
        operator delete(v5, (const struct std::nothrow_t *)0x38);
      }
      if ( v4 )
      {
        CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v4);
        operator delete(v4, (const struct std::nothrow_t *)0x38);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1492LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v20);
      if ( v5 )
      {
        CWatchdogTimer_Old<1>::~CWatchdogTimer_Old<1>((__int64)v5);
        operator delete(v5, (const struct std::nothrow_t *)0x38);
      }
      if ( v4 )
      {
        CWatchdogTimer<1>::~CWatchdogTimer<1>((__int64)v4);
        operator delete(v4, (const struct std::nothrow_t *)0x38);
      }
      return v21;
    }
  }
}
