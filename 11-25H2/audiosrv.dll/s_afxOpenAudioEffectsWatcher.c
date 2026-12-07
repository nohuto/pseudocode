/*
 * XREFs of s_afxOpenAudioEffectsWatcher
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?DeriveAudioServerStreamCategory@@YAJW4_AUDIO_STREAM_CATEGORY@@KPEAK@Z
 *     ?GetWatcher@AudioEffectsWatcherFactory@@YAJPEBGKHW4DiscoverySettings@@PEAPEAUIAudioEffectsWatcher@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall s_afxOpenAudioEffectsWatcher(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        int a4,
        _OWORD *a5,
        _QWORD *a6,
        _QWORD *a7)
{
  _QWORD *v10; // rdi
  _TP_TIMER **v11; // rax
  _TP_TIMER **v12; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v14; // edi
  struct AudioSrvTelemetryProvider *v15; // rax
  HRESULT v16; // eax
  unsigned __int32 v17; // ebx
  int v18; // eax
  int Watcher; // eax
  _QWORD *v20; // rbx
  unsigned int v22; // [rsp+30h] [rbp-30h] BYREF
  void *v23; // [rsp+38h] [rbp-28h] BYREF
  _QWORD *v24; // [rsp+40h] [rbp-20h]
  int v25[2]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v10 = a6;
  *(_QWORD *)v25 = a6;
  v24 = a7;
  v23 = 0LL;
  v11 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v14 = g_AudioSrvWatchDogTimerInMs;
    v15 = AudioSrvTelemetryProvider::Instance();
    v11 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v12,
            *((_TP_TIMER **)v15 + 1),
            v14,
            (_TP_TIMER *)L"s_afxOpenAudioEffectsWatcher",
            pftDueTime);
    v10 = *(_QWORD **)v25;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v23, v11);
  v16 = CoInitializeEx(0LL, 0);
  v17 = v16;
  if ( v16 >= 0 )
  {
    v22 = 0;
    v18 = DeriveAudioServerStreamCategory(a3, 0, &v22);
    v17 = v18;
    if ( v18 >= 0 )
    {
      *(_QWORD *)v25 = 0LL;
      Watcher = AudioEffectsWatcherFactory::GetWatcher(a2, v22, a4, 7, (struct IUnknown **)v25);
      v17 = Watcher;
      if ( Watcher >= 0 )
      {
        v20 = *(_QWORD **)v25;
        *a5 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v25 + 32LL))(*(_QWORD *)v25, v25);
        *v10 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD *, int *))(*v20 + 40LL))(v20, v25);
        *(_QWORD *)v25 = 0LL;
        *v24 = v20;
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v25);
        CoUninitialize();
        v17 = 0;
        goto LABEL_11;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        439LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioeffectsdiscovery.cpp",
        (const char *)(unsigned int)Watcher);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v25);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        435LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioeffectsdiscovery.cpp",
        (const char *)(unsigned int)v18);
    }
    CoUninitialize();
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      431LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioeffectsdiscovery.cpp",
      (const char *)(unsigned int)v16);
  }
LABEL_11:
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v23);
  return v17;
}
