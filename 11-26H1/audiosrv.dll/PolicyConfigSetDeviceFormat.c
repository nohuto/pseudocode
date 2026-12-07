/*
 * XREFs of PolicyConfigSetDeviceFormat
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$01@@U2@U2@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$01@@44AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

__int64 __fastcall PolicyConfigSetDeviceFormat(
        RPC_BINDING_HANDLE Binding,
        GUID *a2,
        const wchar_t *a3,
        unsigned __int16 *a4)
{
  _TP_TIMER **v7; // rax
  _TP_TIMER **v8; // r14
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  _TP_TIMER **v12; // rax
  _TP_TIMER **v13; // r14
  _TP_TIMER *v14; // rbx
  unsigned int v15; // edi
  struct AudioSrvTelemetryProvider *v16; // rax
  RPC_STATUS v17; // eax
  unsigned int v18; // ecx
  int v19; // eax
  unsigned int v20; // eax
  _DWORD *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  _DWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned int v29; // eax
  struct AudioSrvTelemetryProvider *v30; // rax
  _DWORD *v31; // rbx
  __int64 v32; // r8
  __int64 v33; // r9
  struct AudioSrvTelemetryProvider *v34; // rax
  _DWORD *v35; // rbx
  __int64 v36; // r8
  __int64 v37; // r9
  unsigned int v38; // ebx
  _WORD v40[2]; // [rsp+60h] [rbp-61h] BYREF
  unsigned int v41; // [rsp+64h] [rbp-5Dh] BYREF
  unsigned int Pid[2]; // [rsp+68h] [rbp-59h] BYREF
  int v43; // [rsp+70h] [rbp-51h] BYREF
  int v44; // [rsp+74h] [rbp-4Dh] BYREF
  GUID *v45; // [rsp+78h] [rbp-49h] BYREF
  GUID *v46; // [rsp+80h] [rbp-41h] BYREF
  const wchar_t *v47; // [rsp+88h] [rbp-39h] BYREF
  void *v48; // [rsp+90h] [rbp-31h] BYREF
  void *v49; // [rsp+98h] [rbp-29h] BYREF
  GUID v50; // [rsp+A0h] [rbp-21h] BYREF
  GUID v51; // [rsp+B0h] [rbp-11h]
  GUID ActivityId; // [rsp+C0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+57h]

  v51 = *a2;
  ActivityId = v51;
  EtwEventActivityIdControl(4u, &ActivityId);
  v49 = 0LL;
  v48 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v7 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
      v10 = g_AudioSrvWatchDogTimerInMs;
      v11 = AudioSrvTelemetryProvider::Instance();
      v7 = CWatchdogTimer<1>::CWatchdogTimer<1>(
             v8,
             *((_TP_TIMER **)v11 + 1),
             v10,
             (_TP_TIMER *)L"PolicyConfigSetDeviceFormat",
             pftDueTime);
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(&v49, v7);
  }
  else
  {
    v12 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
    {
      v14 = (_TP_TIMER *)g_AudioHealthMonitor;
      v15 = g_AudioSrvWatchDogTimerInMs;
      v16 = AudioSrvTelemetryProvider::Instance();
      v12 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
              v13,
              *((_TP_TIMER **)v16 + 1),
              v15,
              (_TP_TIMER *)L"PolicyConfigSetDeviceFormat",
              v14);
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v48, v12);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetImpl'::`2'::impl) )
  {
    Pid[0] = 0;
    v17 = I_RpcBindingInqLocalClientPID(Binding, Pid);
    v18 = v17 | 0x80010000;
    v19 = -v17;
    if ( ((v19 != 0 ? v18 : 0) & 0x80000000) != 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2341LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
        v19 != 0 ? (const char *)v18 : 0);
    }
    if ( a4 )
    {
      v20 = *a4;
      v50 = GUID_00000000_0000_0010_8000_00aa00389b71;
      v50.Data1 = v20;
      v21 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
      if ( *v21 > 4u && tlgKeywordOn((__int64)v21, 32LL) )
      {
        v45 = (GUID *)a3;
        v46 = &v50;
        v43 = *((_DWORD *)a4 + 2);
        v44 = *((_DWORD *)a4 + 1);
        v40[0] = a4[1];
        v47 = L"WFEX";
        v41 = Pid[0];
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
          v22,
          byte_1801B88E6,
          v23,
          v24,
          (const wchar_t **)&v45,
          (__int64)&v41,
          &v47,
          (__int64)v40,
          (__int64)&v44,
          (__int64)&v43,
          (__int64 *)&v46);
      }
    }
    else
    {
      v25 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
      if ( *v25 > 4u && tlgKeywordOn((__int64)v25, 32LL) )
      {
        v41 = Pid[0];
        v45 = (GUID *)a3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
          v26,
          byte_1801B895D,
          v27,
          v28,
          (const wchar_t **)&v45,
          (__int64)&v41);
      }
    }
  }
  else
  {
    *(_QWORD *)Pid = 0LL;
    if ( (*(int (__fastcall **)(struct IAudioPolicyManager *, RPC_BINDING_HANDLE, unsigned int *))(*(_QWORD *)g_PolicyManager
                                                                                                 + 32LL))(
           g_PolicyManager,
           Binding,
           Pid) >= 0 )
    {
      if ( a4 )
      {
        v29 = *a4;
        v50 = GUID_00000000_0000_0010_8000_00aa00389b71;
        v50.Data1 = v29;
        v30 = AudioSrvTelemetryProvider::Instance();
        v31 = (_DWORD *)*((_QWORD *)v30 + 1);
        if ( *v31 > 4u && tlgKeywordOn(*((_QWORD *)v30 + 1), 32LL) )
        {
          v45 = &v50;
          v41 = *((_DWORD *)a4 + 2);
          v44 = *((_DWORD *)a4 + 1);
          v40[0] = a4[1];
          v47 = L"WFEX";
          v43 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)Pid + 40LL))(*(_QWORD *)Pid);
          v46 = (GUID *)a3;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
            (__int64)v31,
            byte_1801B886F,
            v32,
            v33,
            (const wchar_t **)&v46,
            (__int64)&v43,
            &v47,
            (__int64)v40,
            (__int64)&v44,
            (__int64)&v41,
            (__int64 *)&v45);
        }
      }
      else
      {
        v34 = AudioSrvTelemetryProvider::Instance();
        v35 = (_DWORD *)*((_QWORD *)v34 + 1);
        if ( *v35 > 4u && tlgKeywordOn(*((_QWORD *)v34 + 1), 32LL) )
        {
          v41 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)Pid + 40LL))(*(_QWORD *)Pid);
          v45 = (GUID *)a3;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
            (__int64)v35,
            byte_1801B8800,
            v36,
            v37,
            (const wchar_t **)&v45,
            (__int64)&v41);
        }
      }
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)Pid);
  }
  v38 = (*(__int64 (__fastcall **)(CPolicyConfig *, const wchar_t *, unsigned __int16 *, _QWORD))(*(_QWORD *)g_PolicyConfig
                                                                                                + 48LL))(
          g_PolicyConfig,
          a3,
          a4,
          0LL);
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v48);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v49);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v38;
}
