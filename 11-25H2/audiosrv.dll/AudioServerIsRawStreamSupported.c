/*
 * XREFs of AudioServerIsRawStreamSupported
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AllowRawStreamCreation@EffectPack@@QEAA_NW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetEndpointCharacteristicsDescriptor@@YAJPEBGHPEAUEndpointCharacteristicsDescriptor@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall AudioServerIsRawStreamSupported(__int64 a1, const unsigned __int16 *a2, unsigned int a3, _DWORD *a4)
{
  _TP_TIMER **v7; // rax
  _TP_TIMER **v8; // rbp
  __int64 pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  int EndpointCharacteristicsDescriptor; // ebx
  void *v14; // [rsp+30h] [rbp-38h] BYREF
  __int128 v15; // [rsp+38h] [rbp-30h] BYREF
  __int64 v16; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v16 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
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
           (_TP_TIMER *)L"AudioServerIsRawStreamSupported",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v14, v7);
  if ( a3 <= 4 )
  {
    EndpointCharacteristicsDescriptor = GetEndpointCharacteristicsDescriptor(
                                          a2,
                                          0,
                                          (struct EndpointCharacteristicsDescriptor *)&v15);
    if ( EndpointCharacteristicsDescriptor >= 0 )
    {
      *a4 = (unsigned __int8)EffectPack::AllowRawStreamCreation(*((EffectPack **)&v15 + 1), a3);
      goto LABEL_6;
    }
  }
  else
  {
    EndpointCharacteristicsDescriptor = -2147024809;
  }
  AudSrvTraceLoggingErrorHelper("AudioServerIsRawStreamSupported", 4370, EndpointCharacteristicsDescriptor);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4371LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
    (const char *)(unsigned int)EndpointCharacteristicsDescriptor);
LABEL_6:
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v14);
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v15);
  return (unsigned int)EndpointCharacteristicsDescriptor;
}
