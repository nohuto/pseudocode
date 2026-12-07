/*
 * XREFs of ?SwitchToApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEBUSWITCH_TO_APP_OPTIONS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivationData@CSwitchController@@QEAA@XZ
 *     ??1CDetectSwitchReentrancy@CSwitchController@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_54471169@@@details@wil@@QEAA_NXZ
 *     ?_GetMonitorForAppSwitchWithPreference@CSwitchController@@AEAAJPEAUIImmersiveMonitor@@W4ACTIVATION_MONITOR_PREFERENCE@@PEAUIImmersiveApplication@@PEAPEAU2@@Z
 *     ?_LaunchApp@CSwitchController@@AEAAJAEAUActivationData@1@@Z
 *     ?_SwitchToApp@CSwitchController@@AEAAJAEAUActivationData@1@@Z
 *     ?BeginSwitchToApp@CDetectSwitchReentrancy@CSwitchController@@QEAAJPEAV2@@Z
 *     ?FindApplication@CallerIdentity@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSwitchController::SwitchToApp(
        __int64 (__fastcall ****this)(CallerIdentity *, GUID *, __int64 *),
        struct IImmersiveApplication *a2,
        const struct SWITCH_TO_APP_OPTIONS *a3)
{
  int MonitorForAppSwitchWithPreference; // ebx
  struct IImmersiveApplication **v7; // r9
  CSwitchController *v8; // rcx
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+38h] [rbp-38h] BYREF
  struct IImmersiveMonitor *v12; // [rsp+40h] [rbp-30h] BYREF
  struct IImmersiveApplication *v13; // [rsp+48h] [rbp-28h]
  HWND__ v14[4]; // [rsp+50h] [rbp-20h] BYREF
  char v15; // [rsp+60h] [rbp-10h]
  __int64 v16; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  struct IImmersiveApplication *v18; // [rsp+A8h] [rbp+38h] BYREF

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_54471169>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_54471169>::GetImpl'::`2'::impl)
    || *(this - 9) )
  {
    v10 = 0LL;
    MonitorForAppSwitchWithPreference = CSwitchController::CDetectSwitchReentrancy::BeginSwitchToApp(
                                          (CSwitchController::CDetectSwitchReentrancy *)&v10,
                                          (struct CSwitchController *)(this - 11));
    if ( MonitorForAppSwitchWithPreference >= 0 )
    {
      v12 = 0LL;
      v13 = 0LL;
      *(_OWORD *)&v14[0].unused = 0LL;
      v15 = 0;
      v16 = 0LL;
      v11 = *((_DWORD *)a3 + 6);
      if ( a2 )
      {
        v18 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
        v18 = v13;
        v13 = a2;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
      }
      if ( *((_QWORD *)a3 + 4) )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14[2].unused);
        CallerIdentity::FindApplication(*(this - 9), *((struct IUnknown **)a3 + 4), &v14[2].unused, v7);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      MonitorForAppSwitchWithPreference = CSwitchController::_GetMonitorForAppSwitchWithPreference(
                                            (IUnknown **)this - 11,
                                            *(struct IImmersiveMonitor **)a3,
                                            *((_DWORD *)a3 + 2),
                                            a2,
                                            &v12);
      if ( MonitorForAppSwitchWithPreference >= 0 )
      {
        MonitorForAppSwitchWithPreference = CSwitchController::_SwitchToApp(
                                              (IUnknown **)this - 11,
                                              (struct CSwitchController::ActivationData *)&v11);
        if ( MonitorForAppSwitchWithPreference >= 0 )
        {
          MonitorForAppSwitchWithPreference = CSwitchController::_LaunchApp(
                                                v8,
                                                (struct CSwitchController::ActivationData *)&v11);
        }
      }
      CSwitchController::ActivationData::~ActivationData((CSwitchController::ActivationData *)&v11);
    }
    CSwitchController::CDetectSwitchReentrancy::~CDetectSwitchReentrancy((CSwitchController::CDetectSwitchReentrancy *)&v10);
  }
  else
  {
    MonitorForAppSwitchWithPreference = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      244LL,
      (__int64)"pcshell\\twinui\\apppositioner\\lib\\switchcontroller.cpp",
      (const char *)0x8007139FLL);
  }
  return (unsigned int)MonitorForAppSwitchWithPreference;
}
