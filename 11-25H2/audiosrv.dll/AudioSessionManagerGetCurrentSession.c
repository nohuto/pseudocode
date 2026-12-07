/*
 * XREFs of AudioSessionManagerGetCurrentSession
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioSessionManagerGetCurrentSession(_QWORD ***a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  _TP_TIMER **v7; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v9; // edi
  struct AudioSrvTelemetryProvider *v10; // rax
  _TP_TIMER **v11; // rax
  _QWORD **v12; // r15
  __int64 (__fastcall *v13)(struct IAudioPolicyManager *, _QWORD, __int64 *); // rbx
  int v14; // eax
  unsigned int v15; // ebx
  HRESULT (__stdcall *GetDevice)(IMMDeviceEnumerator *, LPCWSTR, IMMDevice **); // rbx
  __int64 v17; // rax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF
  void *v24[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int v26; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+48h]
  __int64 (__fastcall ***v28)(_QWORD, GUID *, __int64 *); // [rsp+C8h] [rbp+58h] BYREF

  v27 = a2;
  v24[0] = 0LL;
  v7 = (_TP_TIMER **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v9 = g_AudioSrvWatchDogTimerInMs;
    v10 = AudioSrvTelemetryProvider::Instance();
    v11 = CWatchdogTimer<1>::CWatchdogTimer<1>(
            v7,
            *((_TP_TIMER **)v10 + 1),
            v9,
            (_TP_TIMER *)L"AudioSessionManagerGetCurrentSession",
            pftDueTime);
  }
  else
  {
    v11 = 0LL;
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(v24, v11);
  v23 = 0LL;
  *a5 = 0LL;
  *a4 = 0LL;
  v12 = *a1;
  v13 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD, __int64 *))(*(_QWORD *)g_PolicyManager + 32LL);
  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset(&v23);
  v14 = v13(g_PolicyManager, 0LL, &v23);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v28 = 0LL;
    GetDevice = g_DeviceEnumerator->lpVtbl->GetDevice;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v28);
    v17 = std::wstring::c_str((__int64)(*v12 + 2));
    v18 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, __int64, _QWORD))GetDevice)(
            g_DeviceEnumerator,
            v17,
            &v28);
    v15 = v18;
    if ( v18 >= 0 )
    {
      v22 = 0LL;
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v22);
      v19 = (**v28)(v28, &GUID_1be09788_6894_4089_8586_9a2a6c265ac5, &v22);
      v15 = v19;
      if ( v19 >= 0 )
      {
        v26 = 0;
        v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v22 + 24LL))(v22, &v26);
        v15 = v19;
        if ( v19 >= 0 )
        {
          if ( g_ADGProcess )
          {
            (*(__int64 (__fastcall **)(_QWORD *))(*v12[1] + 40LL))(v12[1]);
          }
          (*(void (__fastcall **)(_QWORD *))(*v12[1] + 88LL))(v12[1]);
          v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(*v12)[12] + 8LL))(
                  (*v12)[12],
                  v23,
                  v27);
          v15 = v19;
          if ( v19 >= 0 )
          {
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v22);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v28);
            v15 = 0;
            goto LABEL_19;
          }
          v20 = 1557LL;
        }
        else
        {
          v20 = 1518LL;
        }
      }
      else
      {
        v20 = 1515LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v19);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v22);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1512LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v18);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v28);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1509LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)(unsigned int)v14);
  }
LABEL_19:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v23);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(v24);
  return v15;
}
