/*
 * XREFs of s_apmSetPersistedDefaultAudioEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@UKSDATAFORMAT_WAVEFORMATEX@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall s_apmSetPersistedDefaultAudioEndpoint(
        RPC_BINDING_HANDLE Binding,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5)
{
  _TP_TIMER **v9; // rsi
  __int64 v10; // rbx
  unsigned int v11; // edi
  struct AudioSrvTelemetryProvider *v12; // rax
  _TP_TIMER **v13; // rax
  unsigned __int32 v14; // eax
  int v15; // ebx
  bool v16; // dl
  char v17; // al
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  int v23; // edi
  int MMDeviceFromInterfaceId; // eax
  __int64 v25; // rax
  HRESULT v26; // eax
  unsigned __int64 i; // rbx
  int v28; // eax
  __int64 v30; // rdx
  __int64 *v31; // [rsp+30h] [rbp-50h] BYREF
  __int64 v32; // [rsp+38h] [rbp-48h] BYREF
  unsigned int Pid; // [rsp+40h] [rbp-40h] BYREF
  unsigned int *v34; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v35; // [rsp+50h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-28h] BYREF
  void *v37; // [rsp+60h] [rbp-20h] BYREF
  unsigned int **v38; // [rsp+68h] [rbp-18h] BYREF
  __int64 v39; // [rsp+70h] [rbp-10h] BYREF
  char v40; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v37 = 0LL;
  v9 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = (__int64)g_AudioHealthMonitor;
    v11 = g_AudioSrvWatchDogTimerInMs;
    v12 = AudioSrvTelemetryProvider::Instance();
    v13 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v9,
            *((_TP_TIMER **)v12 + 1),
            v11,
            (_TP_TIMER *)L"s_apmSetPersistedDefaultAudioEndpoint",
            v10);
  }
  else
  {
    v13 = 0LL;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v37, v13);
  Pid = 0;
  v14 = I_RpcBindingInqLocalClientPID(Binding, &Pid);
  if ( !v14 )
  {
    v16 = Pid == GetCurrentProcessId();
    if ( !g_ADGProcess || (v17 = 1, Pid != LODWORD(g_ADGProcess[2].OwningThread)) )
    {
      v17 = 0;
    }
    if ( v16 || v17 )
    {
      v30 = 88LL;
    }
    else
    {
      if ( a4 <= 2 )
      {
        v18 = *(_QWORD *)g_PolicyManager;
        v31 = 0LL;
        v19 = (*(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD, __int64 **))(v18 + 40))(
                g_PolicyManager,
                a2,
                &v31);
        v15 = v19;
        if ( v19 < 0 )
        {
          v20 = (unsigned int)v19;
          v21 = 98LL;
LABEL_14:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v21,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\endpointcontrol.cpp",
            (const char *)v20);
LABEL_15:
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v31);
          goto LABEL_40;
        }
        if ( !v31 )
        {
          v15 = -2147024809;
          v20 = 2147942487LL;
          v21 = 99LL;
          goto LABEL_14;
        }
        v22 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, __int64))(*v31 + 24))(v31, a3, a4, a5);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            101LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\endpointcontrol.cpp",
            (const char *)(unsigned int)v22);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v31);
          v15 = v23;
          goto LABEL_40;
        }
        v32 = 0LL;
        if ( a5 )
        {
          wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v32);
          MMDeviceFromInterfaceId = mmdDevGetMMDeviceFromInterfaceId(a5, (__int64)&v32);
          v15 = MMDeviceFromInterfaceId;
          if ( MMDeviceFromInterfaceId < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              108LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\endpointcontrol.cpp",
              (const char *)(unsigned int)MMDeviceFromInterfaceId);
LABEL_23:
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v32);
            goto LABEL_15;
          }
          v35 = 0LL;
          v34 = 0LL;
          v25 = *v31;
          v38 = &v34;
          v39 = 0LL;
          v40 = 1;
          v15 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64 *, __int64 *))(v25 + 56))(v31, &v35, &v39);
          wil::details::out_param_t<wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<KSDATAFORMAT_WAVEFORMATEX,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v38);
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              114LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\endpointcontrol.cpp",
              (const char *)(unsigned int)v15);
LABEL_26:
            wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)&v34,
              0LL);
            goto LABEL_23;
          }
          if ( v35 )
          {
            ppv = 0LL;
            v26 = CoCreateInstance(
                    &GUID_06cca63e_9941_441b_b004_39f999ada412,
                    0LL,
                    0x17u,
                    &GUID_6ca19947_8747_46ab_879e_349c4dbb88fb,
                    &ppv);
            v15 = v26;
            if ( v26 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                120LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\endpointcontrol.cpp",
                (const char *)(unsigned int)v26);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&ppv);
              goto LABEL_26;
            }
            for ( i = 0LL; i < v35; ++i )
            {
              v28 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, _QWORD))(*(_QWORD *)ppv + 88LL))(
                      ppv,
                      v32,
                      a4,
                      v34[i]);
              if ( v28 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  124LL,
                  (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\endpointcontrol.cpp",
                  (const char *)(unsigned int)v28);
              }
            }
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&ppv);
          }
          wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            (void **)&v34,
            0LL);
        }
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v32);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v31);
        std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v37);
        return 0LL;
      }
      v30 = 93LL;
    }
    v15 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v30,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\endpointcontrol.cpp",
      (const char *)0x80070057LL);
    goto LABEL_40;
  }
  v15 = wil::details::in1diag3::Return_Win32(
          retaddr,
          84LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\endpointcontrol.cpp",
          (const char *)v14);
LABEL_40:
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v37);
  return (unsigned int)v15;
}
