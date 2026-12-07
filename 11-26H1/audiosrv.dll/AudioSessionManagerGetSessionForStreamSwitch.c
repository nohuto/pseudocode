/*
 * XREFs of AudioSessionManagerGetSessionForStreamSwitch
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
 *     ?CreateAudioSession@CAudioSessionManager@@QEAAJPEAUIAudioProcess@@AEAVCAudioSessionInstanceId@@KKKPEAPEAVCAudioSession@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?ParseStreamSwitchId@CAudioSession@@SAJPEBG0AEAVCAudioSessionInstanceId@@PEAK2PEA_N@Z
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDuckingOptOutPreference@CAudioSession@@QEAAJ_N@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AudioSessionManagerGetSessionForStreamSwitch(__int64 *a1, unsigned __int16 *a2, _QWORD *a3)
{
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
  __int64 v16; // rsi
  __int64 (__fastcall *v17)(struct IAudioPolicyManager *, _QWORD, struct IAudioProcess **); // rbx
  int v18; // eax
  unsigned int v19; // ebx
  const unsigned __int16 *v20; // rcx
  int v21; // eax
  _RTL_RUN_ONCE *v22; // rbx
  unsigned int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  CAudioSession *v26; // rbx
  int v27; // eax
  int v28; // edi
  __int64 (__fastcall ***v29)(_QWORD, _QWORD, _QWORD, CAudioSession *, __int64 *); // rsi
  __int64 (__fastcall *v30)(_QWORD, _QWORD, _QWORD, CAudioSession *, __int64 *); // rdi
  unsigned int v31; // eax
  bool v33; // [rsp+40h] [rbp-79h] BYREF
  CAudioSession *v34; // [rsp+48h] [rbp-71h] BYREF
  struct IAudioProcess *v35; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v36; // [rsp+58h] [rbp-61h] BYREF
  unsigned int v37; // [rsp+5Ch] [rbp-5Dh] BYREF
  __int64 v38; // [rsp+60h] [rbp-59h] BYREF
  void *v39; // [rsp+68h] [rbp-51h] BYREF
  void *v40[2]; // [rsp+70h] [rbp-49h] BYREF
  const wchar_t *v41[10]; // [rsp+80h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v40[0] = 0LL;
  v39 = 0LL;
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
             (_TP_TIMER *)L"AudioSessionManagerGetSessionForStreamSwitch",
             pftDueTime);
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(v40, v6);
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
              (_TP_TIMER *)L"AudioSessionManagerGetSessionForStreamSwitch",
              v13);
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v39, v11);
  }
  *a3 = 0LL;
  v16 = *a1;
  v35 = 0LL;
  v17 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD, struct IAudioProcess **))(*(_QWORD *)g_PolicyManager
                                                                                                + 32LL);
  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)&v35);
  v18 = v17(g_PolicyManager, 0LL, &v35);
  v19 = v18;
  if ( v18 >= 0 )
  {
    CAudioSessionInstanceId::CAudioSessionInstanceId((CAudioSessionInstanceId *)v41);
    v37 = 0;
    v36 = 0;
    v33 = 0;
    v20 = (const unsigned __int16 *)(*(_QWORD *)v16 + 16LL);
    if ( *(_QWORD *)(*(_QWORD *)v16 + 40LL) > 7uLL )
    {
      v20 = *(const unsigned __int16 **)v20;
    }
    v21 = CAudioSession::ParseStreamSwitchId(v20, a2, (struct CAudioSessionInstanceId *)v41, &v37, &v36, &v33);
    v19 = v21;
    if ( v21 >= 0 )
    {
      v22 = *(_RTL_RUN_ONCE **)(*(_QWORD *)v16 + 96LL);
      v34 = 0LL;
      v23 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v35 + 40LL))(v35);
      v24 = CAudioSessionManager::CreateAudioSession(v22, v35, v41, v37, v36, v23, &v34);
      v19 = v24;
      if ( v24 >= 0 )
      {
        v26 = v34;
        if ( !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)v34 + 1) + 56LL))((char *)v34 + 8) )
        {
          v27 = CAudioSession::SetDuckingOptOutPreference(v26, v33);
          v28 = v27;
          if ( v27 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1686LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
              (const char *)(unsigned int)v27);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v34);
            CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)v41);
            v19 = v28;
            goto LABEL_24;
          }
        }
        v38 = 0LL;
        v29 = *(__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD, CAudioSession *, __int64 *))(*(_QWORD *)v16 + 96LL);
        v30 = **v29;
        v31 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v35 + 40LL))(v35);
        v24 = v30(v29, v31, 0LL, v26, &v38);
        v19 = v24;
        if ( v24 >= 0 )
        {
          *a3 = v38;
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v34);
          CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)v41);
          v19 = 0;
          goto LABEL_24;
        }
        v25 = 1693LL;
      }
      else
      {
        v25 = 1678LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v24);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v34);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1672LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v21);
    }
    CAudioSessionInstanceId::~CAudioSessionInstanceId((CAudioSessionInstanceId *)v41);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1661LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)(unsigned int)v18);
  }
LABEL_24:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v35);
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v39);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v40);
  return v19;
}
