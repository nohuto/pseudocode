/*
 * XREFs of PolicyConfigIsSpatialFormatOwner
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PolicyConfigIsSpatialFormatOwner(__int64 a1, _OWORD *a2, __int64 a3, _DWORD *a4)
{
  unsigned int v4; // esi
  _TP_TIMER **v8; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  _TP_TIMER **v12; // rax
  __int64 v13; // rax
  _OWORD v15[3]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v17; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  v17 = 0LL;
  v8 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v10 = g_AudioSrvWatchDogTimerInMs;
    v11 = AudioSrvTelemetryProvider::Instance();
    v12 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v8,
            *((_TP_TIMER **)v11 + 1),
            v10,
            (_TP_TIMER *)L"PolicyConfigIsSpatialFormatOwner",
            pftDueTime);
  }
  else
  {
    v12 = 0LL;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v17, v12);
  if ( a4 )
  {
    v13 = *(_QWORD *)g_PolicyConfig;
    v15[0] = *a2;
    *a4 = (*(__int64 (__fastcall **)(CPolicyConfig *, _OWORD *, __int64))(v13 + 296))(g_PolicyConfig, v15, a3);
  }
  else
  {
    v4 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2809LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
      (const char *)0x80004003LL);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v17);
  return v4;
}
