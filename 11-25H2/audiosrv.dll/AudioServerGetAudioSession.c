/*
 * XREFs of AudioServerGetAudioSession
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?get_AudioSession@CVADServer@@UEAAJPEAPEAVCServerAudioSessionControl@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall AudioServerGetAudioSession(_RTL_CRITICAL_SECTION *this, struct CServerAudioSessionControl **a2)
{
  _TP_TIMER **v4; // rax
  _TP_TIMER **v5; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v7; // edi
  struct AudioSrvTelemetryProvider *v8; // rax
  int AudioSession; // eax
  unsigned int v10; // ebx
  struct CServerAudioSessionControl *v12; // [rsp+30h] [rbp-58h] BYREF
  void *v13; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-48h] BYREF
  GUID ActivityId; // [rsp+50h] [rbp-38h] BYREF

  SetActivityIdFromVadServer::SetActivityIdFromVadServer((SetActivityIdFromVadServer *)v14, this);
  v12 = 0LL;
  v13 = 0LL;
  v4 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v7 = g_AudioSrvWatchDogTimerInMs;
    v8 = AudioSrvTelemetryProvider::Instance();
    v4 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v5,
           *((_TP_TIMER **)v8 + 1),
           v7,
           (_TP_TIMER *)L"AudioServerGetAudioSession",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v13, v4);
  AudioSession = CVADServer::get_AudioSession(this, &v12);
  v10 = AudioSession;
  if ( AudioSession )
  {
    if ( AudioSession < 0 )
    {
      AudSrvTraceLoggingErrorHelper("AudioServerGetAudioSession", 2739, AudioSession);
    }
  }
  else
  {
    *a2 = v12;
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v13);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v10;
}
