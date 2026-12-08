/*
 * XREFs of ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Start@$$V@PerformDelayedInitialization@StartWindowTelemetry@@SA?AV01@XZ
 *     ??1PerformDelayedInitialization@StartWindowTelemetry@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59342962@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCortanaVisibleMonitor@XamlLauncher@@UEAAJPEAPEAUHMONITOR__@@@Z
 *     ?HasLoginCompleted@PerSessionState@@YA_NXZ
 *     ?InitializeAutomaticInvokeTrackingInformation@XamlLauncher@@AEAAJXZ
 *     ?InitializeCortanaExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z
 *     ?InitializeHolographicContextIdentifier@XamlLauncher@@AEAAJXZ
 *     ?InitializeJumpViewExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z
 *     ?InitializeStartExperienceManager@XamlLauncher@@AEAAJPEAUIShellExperienceManagerFactory@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsBootToCloudPCSession@@YA_NXZ
 *     ?IsRemoteAppSession@@YA_NXZ
 *     ?IsStartScreenFilterEnabled@@YA_NXZ
 *     ?OnFindInStartVisibilityChanged@XamlLauncher@@UEAAX_N@Z
 *     ?QueryService@XamlLauncher@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?ReportVisibilityForMonitor@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator3@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_KAEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_014daf4e80f8d9d33103ca7fb469f571___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall XamlLauncher::PerformDelayedInitialization(XamlLauncher *this)
{
  PerSessionState *v2; // rcx
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  HRESULT Service; // eax
  __int64 v6; // rdx
  int started; // esi
  __int64 v8; // rdx
  int v9; // eax
  unsigned __int8 v10; // al
  char v11; // bl
  DWORD v12; // edx
  struct Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *v14; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-B0h] BYREF
  HMONITOR v17; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v18[42]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  StartWindowTelemetry::PerformDelayedInitialization::Start<>((StartWindowTelemetry::PerformDelayedInitialization *)v18);
  *((_BYTE *)this + 296) = IsStartScreenFilterEnabled();
  *((_BYTE *)this + 298) = IsRemoteAppSession();
  *((_BYTE *)this + 299) = IsBootToCloudPCSession();
  if ( !PerSessionState::HasLoginCompleted(v2) )
  {
    SetWinEventHook(0x20u, 0x20u, 0LL, (WINEVENTPROC)XamlLauncher::s_LauncherDesktopSwitchEventProc, 0, 0, 0);
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v3 = IUnknown_QueryService(
         *((IUnknown **)this - 5),
         &IID_IRealmActivationHistory,
         &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
         &ppvOut);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      742LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_26;
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  Service = XamlLauncher::QueryService(
              (XamlLauncher *)((char *)this - 8),
              &stru_180825188,
              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
              (void **)&v14);
  v4 = Service;
  if ( Service < 0 )
  {
    v6 = 747LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)Service);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    goto LABEL_26;
  }
  started = XamlLauncher::InitializeStartExperienceManager((XamlLauncher *)((char *)this - 56), v14);
  if ( started < 0 )
  {
    v8 = 749LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)started);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    v4 = started;
    goto LABEL_26;
  }
  started = XamlLauncher::InitializeCortanaExperienceManager((XamlLauncher *)((char *)this - 56), v14);
  if ( started < 0 )
  {
    v8 = 752LL;
    goto LABEL_10;
  }
  started = XamlLauncher::InitializeAutomaticInvokeTrackingInformation((IUnknown *)this - 7);
  if ( started < 0 )
  {
    v8 = 754LL;
    goto LABEL_10;
  }
  started = XamlLauncher::InitializeJumpViewExperienceManager((XamlLauncher *)((char *)this - 56), v14);
  if ( started < 0 )
  {
    v8 = 757LL;
    goto LABEL_10;
  }
  v9 = XamlLauncher::InitializeHolographicContextIdentifier((XamlLauncher *)((char *)this - 56));
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      760LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v9);
  }
  Service = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, unsigned __int64))(**((_QWORD **)this + 40) + 24LL))(
              *((_QWORD *)this + 40),
              *((_QWORD *)this + 14),
              *((_QWORD *)this + 15),
              ppvOut,
              ((unsigned __int64)this + 16) & -(__int64)(this != (XamlLauncher *)56));
  v4 = Service;
  if ( Service < 0 )
  {
    v6 = 762LL;
    goto LABEL_7;
  }
  Windows::Internal::ComTaskPool::QueueTask__lambda_014daf4e80f8d9d33103ca7fb469f571___();
  v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 128LL))(*((_QWORD *)this + 40));
  XamlLauncher::OnFindInStartVisibilityChanged((XamlLauncher *)((char *)this + 16), v10);
  v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 136LL))(*((_QWORD *)this + 40));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59342962>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59342962>::GetImpl'::`2'::impl) )
  {
    v17 = 0LL;
    XamlLauncher::GetCortanaVisibleMonitor((XamlLauncher *)((char *)this + 8), &v17);
    v12 = (unsigned int)v17;
    if ( v17 )
    {
      LODWORD(v15) = v11 == 0;
      winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator3<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::ReportVisibilityForMonitor(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 46,
        (__int64)v17,
        (unsigned int *)&v15);
    }
  }
  else
  {
    LODWORD(v15) = v11 == 0;
    winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
      (__int64 *)this + 46,
      (unsigned int *)&v15);
  }
  wil::ActivityBase<LauncherTelemetryLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v18, v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  v4 = 0;
LABEL_26:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  StartWindowTelemetry::PerformDelayedInitialization::~PerformDelayedInitialization((StartWindowTelemetry::PerformDelayedInitialization *)v18);
  return v4;
}
