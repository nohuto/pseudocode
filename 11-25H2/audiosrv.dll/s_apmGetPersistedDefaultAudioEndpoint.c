/*
 * XREFs of s_apmGetPersistedDefaultAudioEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall s_apmGetPersistedDefaultAudioEndpoint(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  _TP_TIMER **v8; // rax
  _TP_TIMER **v9; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v11; // edi
  struct AudioSrvTelemetryProvider *v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v19; // [rsp+30h] [rbp-28h] BYREF
  void *v20[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v20[0] = 0LL;
  v8 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v11 = g_AudioSrvWatchDogTimerInMs;
    v12 = AudioSrvTelemetryProvider::Instance();
    v8 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v9,
           *((_TP_TIMER **)v12 + 1),
           v11,
           (_TP_TIMER *)L"s_apmGetPersistedDefaultAudioEndpoint",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v20, v8);
  if ( a4 <= 2 )
  {
    v14 = *(_QWORD *)g_PolicyManager;
    v19 = 0LL;
    v15 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD, __int64 *))(v14 + 40))(
            g_PolicyManager,
            a2,
            &v19);
    v13 = v15;
    if ( v15 >= 0 )
    {
      if ( !v19 )
      {
        v13 = -2147024809;
        v17 = 2147942487LL;
        v16 = 151LL;
        goto LABEL_8;
      }
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64))(*(_QWORD *)v19 + 32LL))(v19, a3, a4, a5);
      v13 = v15;
      if ( v15 >= 0 )
      {
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v19);
        v13 = 0;
        goto LABEL_14;
      }
      v16 = 153LL;
    }
    else
    {
      v16 = 150LL;
    }
    v17 = (unsigned int)v15;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\endpointcontrol.cpp",
      (const char *)v17);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v19);
    goto LABEL_14;
  }
  v13 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    144LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\endpointcontrol.cpp",
    (const char *)0x80070057LL);
LABEL_14:
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v20);
  return v13;
}
