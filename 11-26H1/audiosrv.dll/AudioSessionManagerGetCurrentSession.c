/*
 * XREFs of AudioSessionManagerGetCurrentSession
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??0?$CWatchdogTimer_Old@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio@@@details@wil@@QEAA_NXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer_Old@$00@@U?$default_delete@V?$CWatchdogTimer_Old@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer_Old@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AudioSessionManagerGetCurrentSession(_QWORD ***a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  _TP_TIMER **v7; // rsi
  _TP_TIMER *pftDueTime; // rbx
  unsigned int v9; // edi
  struct AudioSrvTelemetryProvider *v10; // rax
  _TP_TIMER **v11; // rax
  _TP_TIMER **v12; // rsi
  _TP_TIMER *v13; // rbx
  unsigned int v14; // edi
  struct AudioSrvTelemetryProvider *v15; // rax
  _TP_TIMER **v16; // rax
  _QWORD **v17; // r15
  __int64 (__fastcall *v18)(struct IAudioPolicyManager *, _QWORD, __int64 *); // rbx
  int v19; // eax
  unsigned int v20; // ebx
  HRESULT (__stdcall *GetDevice)(IMMDeviceEnumerator *, LPCWSTR, IMMDevice **); // rbx
  _QWORD *v22; // rdx
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v27; // [rsp+50h] [rbp-20h] BYREF
  __int64 v28; // [rsp+58h] [rbp-18h] BYREF
  void *v29; // [rsp+60h] [rbp-10h] BYREF
  void *v30; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int v32; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v33; // [rsp+B8h] [rbp+48h]
  __int64 (__fastcall ***v34)(_QWORD, GUID *, __int64 *); // [rsp+C8h] [rbp+58h] BYREF

  v33 = a2;
  v30 = 0LL;
  v29 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_EnableLKDForAudio>::GetImpl'::`2'::impl) )
  {
    v7 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      pftDueTime = (_TP_TIMER *)g_AudioHealthMonitor;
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
    std::unique_ptr<CWatchdogTimer<1>>::reset(&v30, v11);
  }
  else
  {
    v12 = (_TP_TIMER **)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v12 )
    {
      v13 = (_TP_TIMER *)g_AudioHealthMonitor;
      v14 = g_AudioSrvWatchDogTimerInMs;
      v15 = AudioSrvTelemetryProvider::Instance();
      v16 = CWatchdogTimer_Old<1>::CWatchdogTimer_Old<1>(
              v12,
              *((_TP_TIMER **)v15 + 1),
              v14,
              (_TP_TIMER *)L"AudioSessionManagerGetCurrentSession",
              v13);
    }
    else
    {
      v16 = 0LL;
    }
    std::unique_ptr<CWatchdogTimer_Old<1>>::reset(&v29, v16);
  }
  v28 = 0LL;
  *a5 = 0LL;
  *a4 = 0LL;
  v17 = *a1;
  v18 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, _QWORD, __int64 *))(*(_QWORD *)g_PolicyManager + 32LL);
  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset(&v28);
  v19 = v18(g_PolicyManager, 0LL, &v28);
  v20 = v19;
  if ( v19 >= 0 )
  {
    v34 = 0LL;
    GetDevice = g_DeviceEnumerator->lpVtbl->GetDevice;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v34);
    v22 = *v17 + 2;
    if ( (*v17)[5] > 7uLL )
    {
      v22 = (_QWORD *)*v22;
    }
    v23 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, _QWORD *, _QWORD))GetDevice)(
            g_DeviceEnumerator,
            v22,
            &v34);
    v20 = v23;
    if ( v23 >= 0 )
    {
      v27 = 0LL;
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset(&v27);
      v24 = (**v34)(v34, &GUID_1be09788_6894_4089_8586_9a2a6c265ac5, &v27);
      v20 = v24;
      if ( v24 >= 0 )
      {
        v32 = 0;
        v24 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v27 + 24LL))(v27, &v32);
        v20 = v24;
        if ( v24 >= 0 )
        {
          if ( g_ADGProcess )
          {
            (*(__int64 (__fastcall **)(_QWORD *))(*v17[1] + 40LL))(v17[1]);
          }
          (*(void (__fastcall **)(_QWORD *))(*v17[1] + 88LL))(v17[1]);
          v24 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)(*v17)[12] + 8LL))(
                  (*v17)[12],
                  v28,
                  v33);
          v20 = v24;
          if ( v24 >= 0 )
          {
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v27);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v34);
            v20 = 0;
            goto LABEL_27;
          }
          v25 = 1560LL;
        }
        else
        {
          v25 = 1521LL;
        }
      }
      else
      {
        v25 = 1518LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v24);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v27);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1515LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
        (const char *)(unsigned int)v23);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v34);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1512LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosessionmanager.cpp",
      (const char *)(unsigned int)v19);
  }
LABEL_27:
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v28);
  std::unique_ptr<CWatchdogTimer_Old<1>>::~unique_ptr<CWatchdogTimer_Old<1>>(&v29);
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v30);
  return v20;
}
