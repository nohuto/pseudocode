/*
 * XREFs of asm_GetApplicationSubmixContextForExcludedProcessTree
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall asm_GetApplicationSubmixContextForExcludedProcessTree(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _TP_TIMER **v7; // rax
  _TP_TIMER **v8; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  __int64 (__fastcall *v12)(struct IAudioPolicyManager *, _QWORD, int *); // rbx
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rax
  int v18[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v19; // [rsp+48h] [rbp-30h]
  void *v20[2]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v20[0] = 0LL;
  v7 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v10 = g_AudioSrvWatchDogTimerInMs;
    v11 = AudioSrvTelemetryProvider::Instance();
    v7 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v8,
           *((_TP_TIMER **)v11 + 1),
           v10,
           (_TP_TIMER *)L"asm_GetApplicationSubmixContextForExcludedProcessTree",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v20, v7);
  *(_QWORD *)v18 = 0LL;
  v12 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD, int *))(*(_QWORD *)g_PolicyManager + 32LL);
  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)v18);
  v13 = v12(g_PolicyManager, 0LL, v18);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v19 = 0LL;
    v13 = (*(__int64 (__fastcall **)(struct IProcessSubmixManager *, _QWORD, __int64))(*(_QWORD *)g_ProcessSubmixManager
                                                                                     + 24LL))(
            g_ProcessSubmixManager,
            a2,
            3LL);
    v14 = v13;
    if ( v13 >= 0 )
    {
      v16 = v19;
      v14 = 0;
      *a3 = v19;
      *a4 = *(_QWORD *)(v16 + 16);
      goto LABEL_9;
    }
    v15 = 239LL;
  }
  else
  {
    v15 = 236LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\applicationsubmix.cpp",
    (const char *)(unsigned int)v13);
LABEL_9:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v18);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v20);
  return v14;
}
