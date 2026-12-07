/*
 * XREFs of AudioSessionManagerAddVolumeDuckNotification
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
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioSessionManagerAddVolumeDuckNotification(__int64 a1, __int64 a2, __int64 a3)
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
  RPC_STATUS v15; // eax
  unsigned int v16; // ebx
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  void *v21; // [rsp+30h] [rbp-28h] BYREF
  void *v22[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int Pid; // [rsp+78h] [rbp+20h] BYREF

  v22[0] = 0LL;
  v21 = 0LL;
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
             (_TP_TIMER *)L"AudioSessionManagerAddVolumeDuckNotification",
             pftDueTime);
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(v22, v5);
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
              (_TP_TIMER *)L"AudioSessionManagerAddVolumeDuckNotification",
              v12);
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v21, v10);
  }
  Pid = 0;
  v15 = I_RpcBindingInqLocalClientPID(0LL, &Pid);
  v16 = v15 != 0 ? v15 | 0x80010000 : 0;
  if ( (v16 & 0x80000000) == 0 )
  {
    if ( !g_DuckingManager
      || (v19 = (*(__int64 (__fastcall **)(struct IAudioDuckingManager *, __int64, _QWORD, __int64))(*(_QWORD *)g_DuckingManager + 32LL))(
                  g_DuckingManager,
                  a3,
                  Pid,
                  a2),
          v16 = v19,
          v19 >= 0) )
    {
      v16 = 0;
      goto LABEL_15;
    }
    v17 = (unsigned int)v19;
    v18 = 1597LL;
  }
  else
  {
    v17 = v16;
    v18 = 1593LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
    (const char *)v17);
LABEL_15:
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v21);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v22);
  return v16;
}
