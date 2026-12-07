/*
 * XREFs of AudioVolumeConnect
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

__int64 __fastcall AudioVolumeConnect(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  unsigned int v3; // esi
  _TP_TIMER **v6; // r14
  __int64 pftDueTime; // rbx
  unsigned int v8; // edi
  struct AudioSrvTelemetryProvider *v9; // rax
  _TP_TIMER **v10; // rax
  __int64 (__fastcall *v11)(struct IVolumeProvider *, const WCHAR *, __int64 *); // rbx
  int v12; // eax
  unsigned int v13; // ebx
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v19; // [rsp+30h] [rbp-20h] BYREF
  void *v20; // [rsp+38h] [rbp-18h] BYREF
  const WCHAR *v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int Pid; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v24; // [rsp+98h] [rbp+48h] BYREF

  v3 = 0;
  v20 = 0LL;
  v6 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v8 = g_AudioSrvWatchDogTimerInMs;
    v9 = AudioSrvTelemetryProvider::Instance();
    v10 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v6,
            *((_TP_TIMER **)v9 + 1),
            v8,
            (_TP_TIMER *)L"AudioVolumeConnect",
            pftDueTime);
  }
  else
  {
    v10 = 0LL;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v20, v10);
  *a3 = 0LL;
  v19 = 0LL;
  v11 = *(__int64 (__fastcall **)(struct IVolumeProvider *, const WCHAR *, __int64 *))(*(_QWORD *)g_pVolumeProvider
                                                                                     + 40LL);
  wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v19);
  v12 = v11(g_pVolumeProvider, a2, &v19);
  v13 = v12;
  if ( v12 >= 0 )
  {
    *a3 = v19;
    v19 = 0LL;
    Pid = 0;
    I_RpcBindingInqLocalClientPID(0LL, &Pid);
    v14 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *v14 > 4u && tlgKeywordOn((__int64)v14, 2LL) )
    {
      v24 = Pid;
      v21 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v15,
        byte_1801A86BD,
        v16,
        v17,
        &v21,
        (__int64)&v24);
    }
  }
  else
  {
    v3 = -2004287484;
    if ( v12 != -2004287484 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        187LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumeprovider.cpp",
        (const char *)(unsigned int)v12);
      v3 = v13;
    }
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v19);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v20);
  return v3;
}
