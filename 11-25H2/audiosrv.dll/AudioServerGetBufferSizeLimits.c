/*
 * XREFs of AudioServerGetBufferSizeLimits
 * Callers:
 *     <none>
 * Callees:
 *     ??$copy_to@VCAudioSession@@@?$com_ptr_t@VCAudioSession@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAVCAudioSession@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CreateKSFormatFromWFXFormat@@YAJPEBUtWAVEFORMATEX@@PEAPEAUKSDATAFORMAT_WAVEFORMATEX@@@Z
 *     ?GetEndpointCharacteristics@@YAJPEBGHPEAPEAVCEndpointCharacteristics@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioServerGetBufferSizeLimits(
        __int64 a1,
        const unsigned __int16 *a2,
        const struct tWAVEFORMATEX *a3,
        int a4,
        __int64 *a5,
        __int64 *a6)
{
  _TP_TIMER **v9; // rax
  _TP_TIMER **v10; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v12; // edi
  struct AudioSrvTelemetryProvider *v13; // rax
  int EndpointCharacteristics; // ebx
  int KSFormatFromWFXFormat; // eax
  void *v16; // rdi
  struct CEndpointCharacteristics *v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF
  void *v23; // [rsp+58h] [rbp-8h] BYREF

  v21 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  pv = 0LL;
  v18 = 0LL;
  v23 = 0LL;
  v9 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v12 = g_AudioSrvWatchDogTimerInMs;
    v13 = AudioSrvTelemetryProvider::Instance();
    v9 = CWatchdogTimer<1>::CWatchdogTimer<1>(
           v10,
           *((_TP_TIMER **)v13 + 1),
           v12,
           (_TP_TIMER *)L"AudioServerGetBufferSizeLimits",
           pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v23, v9);
  EndpointCharacteristics = GetEndpointCharacteristics(a2, 0, &v18);
  if ( EndpointCharacteristics < 0 )
  {
    goto LABEL_13;
  }
  wil::com_ptr_t<CAudioSession,wil::err_returncode_policy>::copy_to<CAudioSession>((__int64 *)v18 + 5, &v21);
  EndpointCharacteristics = (*(__int64 (__fastcall **)(__int64, GUID *, __int64))(*(_QWORD *)v21 + 24LL))(
                              v21,
                              &GUID_2b0711de_dab7_4610_a16f_d3383749b220,
                              1LL);
  if ( EndpointCharacteristics < 0 )
  {
    goto LABEL_13;
  }
  EndpointCharacteristics = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 64LL))(v20, &v19);
  if ( EndpointCharacteristics < 0 )
  {
    goto LABEL_13;
  }
  KSFormatFromWFXFormat = CreateKSFormatFromWFXFormat(a3, (struct KSDATAFORMAT_WAVEFORMATEX **)&pv);
  v16 = pv;
  EndpointCharacteristics = KSFormatFromWFXFormat;
  if ( KSFormatFromWFXFormat >= 0 )
  {
    EndpointCharacteristics = (*(__int64 (__fastcall **)(__int64, LPVOID, __int64 *, __int64 *))(*(_QWORD *)v19 + 80LL))(
                                v19,
                                pv,
                                a5,
                                a6);
    if ( EndpointCharacteristics >= 0 )
    {
      if ( a4 )
      {
        *a5 /= 2LL;
        *a6 /= 2LL;
      }
    }
  }
  if ( v16 )
  {
    CoTaskMemFree(v16);
  }
  if ( EndpointCharacteristics < 0 )
  {
LABEL_13:
    AudSrvTraceLoggingErrorHelper("AudioServerGetBufferSizeLimits", 4516, EndpointCharacteristics);
  }
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v23);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v18);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v19);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v20);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v21);
  return (unsigned int)EndpointCharacteristics;
}
