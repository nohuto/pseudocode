/*
 * XREFs of ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivationData@CSwitchController@@QEAA@XZ
 *     ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54471169@@@details@wil@@QEAA_NXZ
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEBGPEAPEAU2@@Z
 *     ?_LaunchApp@CSwitchController@@AEAAJAEAUActivationData@1@@Z
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@AEAUActivationData@1@@Z
 *     ?_SwitchToApp@CSwitchController@@AEAAJAEAUActivationData@1@@Z
 *     ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     McTemplateU0zzz_EventWriteTransfer
 *     McTemplateU0zzzq_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSwitchController::SwitchToAppByIdWithArguments(
        CSwitchController *this,
        wchar_t *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const struct SWITCH_TO_APP_OPTIONS *a5)
{
  const wchar_t *v6; // rdi
  const wchar_t *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  int MonitorForAppSwitchWithPreference; // ebx
  const struct SWITCH_TO_APP_OPTIONS *v13; // rsi
  __int64 (__fastcall ***v14)(CallerIdentity *, GUID *, __int64 *); // rbx
  struct IImmersiveApplication **v15; // r9
  struct IImmersiveApplication **v16; // r9
  CSwitchController *v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+38h] [rbp-38h] BYREF
  __int128 v21; // [rsp+40h] [rbp-30h] BYREF
  HWND__ v22[4]; // [rsp+50h] [rbp-20h] BYREF
  char v23; // [rsp+60h] [rbp-10h]
  __int64 v24; // [rsp+68h] [rbp-8h] BYREF
  __int64 (__fastcall ***v25)(CallerIdentity *, GUID *, __int64 *); // [rsp+A0h] [rbp+30h] BYREF

  v6 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v9 = a3;
    if ( !a3 )
    {
      v9 = &pvData;
    }
    McTemplateU0zzz_EventWriteTransfer((__int64)this, (__int64)a2, a2, v9, a4);
  }
  v19 = 0LL;
  MonitorForAppSwitchWithPreference = CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
                                        (CSwitchController::CDetectSwitchReentrancy *)&v19,
                                        (CSwitchController *)((char *)this - 88));
  if ( MonitorForAppSwitchWithPreference >= 0 )
  {
    v21 = 0LL;
    *(_OWORD *)&v22[0].unused = 0LL;
    v23 = 0;
    v24 = 0LL;
    v13 = a5;
    LODWORD(v20) = *((_DWORD *)a5 + 6);
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(&v24, *((_QWORD *)a5 + 5));
    if ( *((_QWORD *)v13 + 4) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_54471169>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54471169>::GetImpl'::`2'::impl) )
      {
        v25 = (__int64 (__fastcall ***)(CallerIdentity *, GUID *, __int64 *))*((_QWORD *)this - 9);
        v14 = v25;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v25);
        if ( v14 )
        {
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22[2].unused);
          CallerIdentity::FindApplication(v14, *((struct IUnknown **)v13 + 4), &v22[2].unused, v15);
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v25);
      }
      else
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v22[2].unused);
        CallerIdentity::FindApplication(
          *((__int64 (__fastcall ****)(CallerIdentity *, GUID *, __int64 *))this - 9),
          *((struct IUnknown **)v13 + 4),
          &v22[2].unused,
          v16);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    MonitorForAppSwitchWithPreference = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                          (CSwitchController *)((char *)this - 88),
                                          *(_BYTE **)v13,
                                          *((_DWORD *)v13 + 2),
                                          (struct IUnknown *)a2,
                                          (struct IImmersiveMonitor **)&v21);
    if ( MonitorForAppSwitchWithPreference >= 0 )
    {
      MonitorForAppSwitchWithPreference = CSwitchController::_PrepareAppForActivation(
                                            (__int64)this - 88,
                                            a2,
                                            (__int64)v6,
                                            a4,
                                            *((_DWORD *)v13 + 3),
                                            &v20);
      if ( MonitorForAppSwitchWithPreference >= 0 )
      {
        MonitorForAppSwitchWithPreference = CSwitchController::_SwitchToApp(
                                              (IUnknown **)this - 11,
                                              (struct CSwitchController::ActivationData *)&v20);
        if ( MonitorForAppSwitchWithPreference >= 0 )
        {
          MonitorForAppSwitchWithPreference = CSwitchController::_LaunchApp(
                                                v17,
                                                (struct CSwitchController::ActivationData *)&v20);
        }
      }
    }
    CSwitchController::ActivationData::~ActivationData((CSwitchController::ActivationData *)&v20);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    if ( !v6 )
    {
      v6 = &pvData;
    }
    McTemplateU0zzzq_EventWriteTransfer(v11, v10, a2, v6, a4, MonitorForAppSwitchWithPreference);
  }
  CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy((CSwitchController::CDetectSwitchReentrancy *)&v19);
  return (unsigned int)MonitorForAppSwitchWithPreference;
}
