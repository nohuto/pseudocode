/*
 * XREFs of PolicyConfigSetDeviceSpatialSettings
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$01@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$01@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$01@@U1@U5@U2@U2@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$01@@37446@Z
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
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

__int64 __fastcall PolicyConfigSetDeviceSpatialSettings(
        RPC_BINDING_HANDLE Binding,
        GUID *a2,
        const wchar_t *a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  _TP_TIMER **v8; // rax
  _TP_TIMER **v9; // r15
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v11; // edi
  struct AudioSrvTelemetryProvider *v12; // rax
  _TP_TIMER **v13; // rax
  _TP_TIMER **v14; // r15
  _TP_TIMER *v15; // rbx
  unsigned int v16; // edi
  struct AudioSrvTelemetryProvider *v17; // rax
  unsigned int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // r9
  RPC_STATUS v21; // eax
  unsigned int v22; // ecx
  int v23; // eax
  unsigned int v24; // eax
  _DWORD *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  _DWORD *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned int v33; // eax
  struct AudioSrvTelemetryProvider *v34; // rax
  _DWORD *v35; // rbx
  __int64 v36; // r8
  __int64 v37; // r9
  struct AudioSrvTelemetryProvider *v38; // rax
  _DWORD *v39; // rbx
  __int64 v40; // r8
  __int64 v41; // r9
  int v42; // eax
  _BYTE v44[2]; // [rsp+70h] [rbp-71h] BYREF
  unsigned __int16 v45; // [rsp+72h] [rbp-6Fh] BYREF
  _WORD v46[2]; // [rsp+74h] [rbp-6Dh] BYREF
  unsigned int v47; // [rsp+78h] [rbp-69h] BYREF
  unsigned int Pid[2]; // [rsp+80h] [rbp-61h] BYREF
  int v49; // [rsp+88h] [rbp-59h] BYREF
  int v50; // [rsp+8Ch] [rbp-55h] BYREF
  int v51[2]; // [rsp+90h] [rbp-51h] BYREF
  const wchar_t *v52; // [rsp+98h] [rbp-49h] BYREF
  const wchar_t *v53; // [rsp+A0h] [rbp-41h] BYREF
  const wchar_t *v54; // [rsp+A8h] [rbp-39h] BYREF
  void *v55; // [rsp+B0h] [rbp-31h] BYREF
  void *v56; // [rsp+B8h] [rbp-29h] BYREF
  GUID v57; // [rsp+C0h] [rbp-21h] BYREF
  GUID v58; // [rsp+D0h] [rbp-11h]
  GUID ActivityId; // [rsp+E0h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+57h]

  v58 = *a2;
  ActivityId = v58;
  EtwEventActivityIdControl(4u, &ActivityId);
  v56 = 0LL;
  v55 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v8 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
      v11 = g_AudioSrvWatchDogTimerInMs;
      v12 = AudioSrvTelemetryProvider::Instance();
      v8 = CWatchdogTimer<1>::CWatchdogTimer<1>(
             v9,
             *((_TP_TIMER **)v12 + 1),
             v11,
             (_TP_TIMER *)L"PolicyConfigSetDeviceSpatialSettings",
             pftDueTime);
    }
    std::unique_ptr<CWatchdogTimer<1>>::reset(&v56, v8);
  }
  else
  {
    v13 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v14 = v13;
    if ( v13 )
    {
      v15 = (_TP_TIMER *)g_AudioHealthMonitor;
      v16 = g_AudioSrvWatchDogTimerInMs;
      v17 = AudioSrvTelemetryProvider::Instance();
      v13 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
              v14,
              *((_TP_TIMER **)v17 + 1),
              v16,
              (_TP_TIMER *)L"PolicyConfigSetDeviceSpatialSettings",
              v15);
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v55, v13);
  }
  if ( a4 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnhancedAudioTracing_2>::GetImpl'::`2'::impl) )
    {
      Pid[0] = 0;
      v21 = I_RpcBindingInqLocalClientPID(Binding, Pid);
      v22 = v21 | 0x80010000;
      v23 = -v21;
      if ( ((v23 != 0 ? v22 : 0) & 0x80000000) != 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3052LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
          v23 != 0 ? (const char *)v22 : 0);
      }
      if ( a5 )
      {
        v24 = *a5;
        v57 = GUID_00000000_0000_0010_8000_00aa00389b71;
        v57.Data1 = v24;
        v25 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *v25 > 4u && tlgKeywordOn((__int64)v25, 32LL) )
        {
          v52 = a3;
          v53 = (const wchar_t *)&v57;
          v49 = *((_DWORD *)a5 + 2);
          v50 = *((_DWORD *)a5 + 1);
          v46[0] = a5[1];
          v54 = L"WFEX";
          v45 = *(_WORD *)(a4 + 68);
          *(_QWORD *)v51 = a4 + 12;
          v44[0] = *(_BYTE *)a4;
          v47 = Pid[0];
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<2>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
            v26,
            byte_1801B8754,
            v27,
            v28,
            &v52,
            (__int64)&v47,
            (__int64)v44,
            (__int64 *)v51,
            (__int64)&v45,
            &v54,
            (__int64)v46,
            (__int64)&v50,
            (__int64)&v49,
            (__int64 *)&v53);
        }
      }
      else
      {
        v29 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *v29 > 4u && tlgKeywordOn((__int64)v29, 32LL) )
        {
          v45 = *(_WORD *)(a4 + 68);
          v52 = (const wchar_t *)(a4 + 12);
          v44[0] = *(_BYTE *)a4;
          v47 = Pid[0];
          *(_QWORD *)v51 = a3;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<2>>(
            v30,
            byte_1801B8638,
            v31,
            v32,
            (const wchar_t **)v51,
            (__int64)&v47,
            (__int64)v44,
            (__int64 *)&v52,
            (__int64)&v45);
        }
      }
    }
    else
    {
      *(_QWORD *)Pid = 0LL;
      if ( (*(int (__fastcall **)(struct IAudioPolicyManager *, RPC_BINDING_HANDLE, unsigned int *))(*(_QWORD *)g_PolicyManager + 32LL))(
             g_PolicyManager,
             Binding,
             Pid) >= 0 )
      {
        if ( a5 )
        {
          v33 = *a5;
          v57 = GUID_00000000_0000_0010_8000_00aa00389b71;
          v57.Data1 = v33;
          v34 = AudioSrvTelemetryProvider::Instance();
          v35 = (_DWORD *)*((_QWORD *)v34 + 1);
          if ( *v35 > 4u && tlgKeywordOn(*((_QWORD *)v34 + 1), 32LL) )
          {
            v52 = (const wchar_t *)&v57;
            v47 = *((_DWORD *)a5 + 2);
            v50 = *((_DWORD *)a5 + 1);
            v45 = a5[1];
            *(_QWORD *)v51 = L"WFEX";
            v46[0] = *(_WORD *)(a4 + 68);
            v54 = (const wchar_t *)(a4 + 12);
            v44[0] = *(_BYTE *)a4;
            v49 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)Pid + 40LL))(*(_QWORD *)Pid);
            v53 = a3;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<2>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
              (__int64)v35,
              byte_1801B86A9,
              v36,
              v37,
              &v53,
              (__int64)&v49,
              (__int64)v44,
              (__int64 *)&v54,
              (__int64)v46,
              (const wchar_t **)v51,
              (__int64)&v45,
              (__int64)&v50,
              (__int64)&v47,
              (__int64 *)&v52);
          }
        }
        else
        {
          v38 = AudioSrvTelemetryProvider::Instance();
          v39 = (_DWORD *)*((_QWORD *)v38 + 1);
          if ( *v39 > 4u && tlgKeywordOn(*((_QWORD *)v38 + 1), 32LL) )
          {
            v45 = *(_WORD *)(a4 + 68);
            v52 = (const wchar_t *)(a4 + 12);
            v44[0] = *(_BYTE *)a4;
            v47 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)Pid + 40LL))(*(_QWORD *)Pid);
            *(_QWORD *)v51 = a3;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<2>>(
              (__int64)v39,
              byte_1801B85C8,
              v40,
              v41,
              (const wchar_t **)v51,
              (__int64)&v47,
              (__int64)v44,
              (__int64 *)&v52,
              (__int64)&v45);
          }
        }
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)Pid);
    }
    v42 = (*(__int64 (__fastcall **)(CPolicyConfig *, const wchar_t *, __int64, unsigned __int16 *))(*(_QWORD *)g_PolicyConfig + 280LL))(
            g_PolicyConfig,
            a3,
            a4,
            a5);
    v18 = v42;
    if ( v42 >= 0 )
    {
      v18 = 0;
      goto LABEL_33;
    }
    v20 = (unsigned int)v42;
    v19 = 3117LL;
  }
  else
  {
    v18 = -2147467261;
    v19 = 3047LL;
    v20 = 2147500035LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\policyconfig.cpp",
    (const char *)v20);
LABEL_33:
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v55);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v56);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v18;
}
