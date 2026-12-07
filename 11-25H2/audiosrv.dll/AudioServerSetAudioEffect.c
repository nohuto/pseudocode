/*
 * XREFs of AudioServerSetAudioEffect
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAudioEffect@CVADServer@@QEAAJU_GUID@@H@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerSetAudioEffect(CVADServer *this, struct _GUID *a2, int a3)
{
  _TP_TIMER **v6; // rax
  _TP_TIMER **v7; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v9; // edi
  struct AudioSrvTelemetryProvider *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  void *v14[2]; // [rsp+30h] [rbp-78h] BYREF
  struct _GUID v15; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v16[16]; // [rsp+50h] [rbp-58h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v16, this);
  v14[0] = 0LL;
  v6 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v9 = g_AudioSrvWatchDogTimerInMs;
    v10 = AudioSrvTelemetryProvider::Instance();
    v6 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v7,
           *((_TP_TIMER **)v10 + 1),
           v9,
           (_TP_TIMER *)L"AudioServerSetAudioEffect",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v14, v6);
  v15 = *a2;
  v11 = CVADServer::SetAudioEffect(this, &v15, a3);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v12 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      5328LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v11);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v14);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v12;
}
