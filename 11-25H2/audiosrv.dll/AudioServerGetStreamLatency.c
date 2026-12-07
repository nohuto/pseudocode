/*
 * XREFs of AudioServerGetStreamLatency
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetStreamLatency@CVADServer@@UEAAJ_KPEA_J@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerGetStreamLatency(CVADServer *this, __int64 a2, __int64 *a3)
{
  _TP_TIMER **v6; // rax
  _TP_TIMER **v7; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v9; // edi
  struct AudioSrvTelemetryProvider *v10; // rax
  int StreamLatency; // eax
  unsigned int v12; // ebx
  void *v14; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v15[16]; // [rsp+38h] [rbp-50h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp-40h] BYREF

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v15, this);
  v14 = 0LL;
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
           (_TP_TIMER *)L"AudioServerGetStreamLatency",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v14, v6);
  StreamLatency = CVADServer::GetStreamLatency(this, a2, a3);
  v12 = StreamLatency;
  if ( StreamLatency < 0 )
  {
    AudSrvTraceLoggingErrorHelper("AudioServerGetStreamLatency", 3459, StreamLatency);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v14);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v12;
}
