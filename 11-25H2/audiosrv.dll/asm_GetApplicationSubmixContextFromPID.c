/*
 * XREFs of asm_GetApplicationSubmixContextFromPID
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

__int64 __fastcall asm_GetApplicationSubmixContextFromPID(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        _QWORD *a5)
{
  _TP_TIMER **v8; // rax
  _TP_TIMER **v9; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v11; // edi
  struct AudioSrvTelemetryProvider *v12; // rax
  __int64 (__fastcall *v13)(struct IAudioPolicyManager *, _QWORD, int *); // rbx
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rax
  int v19[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v20; // [rsp+48h] [rbp-30h] BYREF
  void *v21[2]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v21[0] = 0LL;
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
           (_TP_TIMER *)L"asm_GetApplicationSubmixContextFromPID",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v21, v8);
  *(_QWORD *)v19 = 0LL;
  v13 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD, int *))(*(_QWORD *)g_PolicyManager + 32LL);
  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)v19);
  v14 = v13(g_PolicyManager, 0LL, v19);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v20 = 0LL;
    v14 = (*(__int64 (__fastcall **)(struct IProcessSubmixManager *, _QWORD, __int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)g_ProcessSubmixManager + 24LL))(
            g_ProcessSubmixManager,
            a2,
            1LL,
            a3,
            *(_QWORD *)v19,
            &v20);
    v15 = v14;
    if ( v14 >= 0 )
    {
      v17 = v20;
      v15 = 0;
      *a4 = v20;
      *a5 = *(_QWORD *)(v17 + 16);
      goto LABEL_9;
    }
    v16 = 197LL;
  }
  else
  {
    v16 = 194LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\applicationsubmix.cpp",
    (const char *)(unsigned int)v14);
LABEL_9:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v19);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v21);
  return v15;
}
