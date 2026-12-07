/*
 * XREFs of AudioServerIsPostVolumeLoopbackSupported
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall AudioServerIsPostVolumeLoopbackSupported(__int64 a1, const unsigned __int16 *a2, _DWORD *a3)
{
  _TP_TIMER **v5; // rax
  _TP_TIMER **v6; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v8; // edi
  struct AudioSrvTelemetryProvider *v9; // rax
  int EndpointCharacteristicsDescriptor; // eax
  unsigned int v11; // ebx
  __int128 v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v16; // [rsp+80h] [rbp+18h] BYREF

  v14 = 0LL;
  v16 = 0LL;
  v13 = 0LL;
  v5 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v8 = g_AudioSrvWatchDogTimerInMs;
    v9 = AudioSrvTelemetryProvider::Instance();
    v5 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v6,
           *((_TP_TIMER **)v9 + 1),
           v8,
           (_TP_TIMER *)L"AudioServerIsPostVolumeLoopbackSupported",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v16, v5);
  *a3 = 0;
  EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                        a2,
                                        0,
                                        (struct EndpointCharacteristicsDescriptor *)&v13);
  v11 = EndpointCharacteristicsDescriptor;
  if ( EndpointCharacteristicsDescriptor < 0 )
  {
    AudSrvTraceLoggingErrorHelper("AudioServerIsPostVolumeLoopbackSupported", 4408, EndpointCharacteristicsDescriptor);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4409LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)v11);
  }
  else
  {
    *a3 = *(unsigned __int8 *)(v13 + 264);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v16);
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v13);
  return v11;
}
