/*
 * XREFs of AudioSessionManagerGetExistingSession
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??0CAudioSessionInstanceId@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??1CAudioSessionInstanceId@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?FindAudioSession@CAudioSessionManager@@IEAAJAEAVCAudioSessionInstanceId@@PEAPEAVCAudioSession@@@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AudioSessionManagerGetExistingSession(__int64 **a1, unsigned __int16 *a2, _QWORD *a3)
{
  __int64 *v5; // r15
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
  RPC_STATUS v16; // eax
  unsigned int v17; // ebx
  int v18; // eax
  __int64 v19; // rax
  int AudioSession; // eax
  __int64 (__fastcall ***v21)(_QWORD, _QWORD, _QWORD, struct CAudioSession *, int *); // rcx
  __int64 (__fastcall **v22)(_QWORD, _QWORD, _QWORD, struct CAudioSession *, int *); // rax
  int v23; // eax
  __int64 v24; // rax
  unsigned int Pid; // [rsp+30h] [rbp-69h] BYREF
  int v27[2]; // [rsp+38h] [rbp-61h] BYREF
  struct CAudioSession *v28; // [rsp+40h] [rbp-59h] BYREF
  void *v29; // [rsp+48h] [rbp-51h] BYREF
  void *v30[2]; // [rsp+50h] [rbp-49h] BYREF
  const wchar_t *v31[10]; // [rsp+60h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v5 = *a1;
  v30[0] = 0LL;
  v29 = 0LL;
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
             (_TP_TIMER *)L"AudioSessionManagerGetExistingSession",
             pftDueTime);
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(v30, v6);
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
              (_TP_TIMER *)L"AudioSessionManagerGetExistingSession",
              v13);
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v29, v11);
  }
  *a3 = 0LL;
  Pid = 0;
  v16 = I_RpcBindingInqLocalClientPID(0LL, &Pid);
  v17 = v16 != 0 ? v16 | 0x80010000 : 0;
  if ( (v17 & 0x80000000) == 0 )
  {
    CAudioSessionInstanceId::CAudioSessionInstanceId((CAudioSessionInstanceId *)v31);
    v18 = CAudioSessionInstanceId::Initialize((CAudioSessionInstanceId *)v31, a2);
    v17 = v18;
    if ( v18 >= 0 )
    {
      v19 = *v5;
      v28 = 0LL;
      AudioSession = CAudioSessionManager::FindAudioSession(*(CAudioSessionManager **)(v19 + 96), v31, &v28);
      v17 = AudioSession;
      if ( AudioSession >= 0 )
      {
        v21 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD, struct CAudioSession *, int *))(*v5 + 96);
        v22 = *v21;
        *(_QWORD *)v27 = 0LL;
        v23 = (*v22)(v21, Pid, 0LL, v28, v27);
        v17 = v23;
        if ( v23 >= 0 )
        {
          v24 = *(_QWORD *)v27;
          *(_QWORD *)v27 = 0LL;
          *a3 = v24;
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v27);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v28);
          CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)v31);
          v17 = 0;
          goto LABEL_19;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1642LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
          (const char *)(unsigned int)v23);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v27);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1638LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
          (const char *)(unsigned int)AudioSession);
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v28);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1634LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v18);
    }
    CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)v31);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1630LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)v17);
  }
LABEL_19:
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v29);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v30);
  return v17;
}
