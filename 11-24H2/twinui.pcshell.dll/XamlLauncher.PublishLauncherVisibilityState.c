/*
 * XREFs of ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z
 * Callers:
 *     ?ConnectToMonitor@XamlLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?HandleInitialHShellEvent@XamlLauncher@@AEAAXXZ
 *     ?OnLauncherHide@XamlLauncher@@UEAAXXZ
 *     ?OnLauncherShow@XamlLauncher@@UEAAXXZ
 *     ?RepairWNFStalenessIfNecessary@XamlLauncher@@AEAAXXZ
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::Internal::Shell::Experience::StartExperienceManager___Windows::Internal::Shell::Experience::IStartExperienceManager____IInspectable___::_)(Windows::Internal::Shell::Experience::IStartExperienceManager___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::Experience::StartExperienceManager___IInspectable_____lambda_1706adbb0a4fde50e42de4cc9cbee443___1_Windows::Internal::Shell::Experience::IStartExperienceManager___IInspectable___::Invoke
 *     XamlLauncher::LauncherShowRequested$_ResumeCoro$1
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_41356296@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59342962@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMonitor@ImmersiveMonitorHelper@@QEAAJPEAPEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PublishVisibilityToMonitorManager@ImmersiveMonitorHelper@@QEAAX_N@Z
 *     ?ReportVisibilityForMonitor@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator3@UShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_KAEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall XamlLauncher::PublishLauncherVisibilityState(XamlLauncher *this, unsigned __int8 a2)
{
  int v2; // edi
  int v4; // esi
  NTSTATUS v5; // eax
  char IsEnabled; // al
  ImmersiveMonitorHelper *v7; // rsi
  HMONITOR v8; // rax
  const char *v9; // r9
  __int64 v10; // rcx
  signed int v11; // eax
  __int64 v12; // r8
  HMONITOR v13; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-30h] BYREF
  __int128 v15; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int Buffer; // [rsp+78h] [rbp+10h] BYREF
  int v18; // [rsp+80h] [rbp+18h] BYREF
  struct IImmersiveMonitor *v19; // [rsp+88h] [rbp+20h] BYREF

  v2 = a2;
  v4 = a2;
  Buffer = a2;
  v5 = RtlPublishWnfStateData(WNF_IMSN_LAUNCHERVISIBILITY, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1726LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      (const char *)(unsigned int)v5);
  }
  try
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_41356296>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_41356296>::GetImpl'::`2'::impl) )
    {
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59342962>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59342962>::GetImpl'::`2'::impl);
      v7 = (ImmersiveMonitorHelper *)*((_QWORD *)this + 25);
      v19 = 0LL;
      if ( IsEnabled )
      {
        v13 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        if ( (int)ImmersiveMonitorHelper::GetMonitor(v7, &v19) < 0
          || (*(int (__fastcall **)(struct IImmersiveMonitor *, HMONITOR *))(*(_QWORD *)v19 + 40LL))(v19, &v13) < 0 )
        {
          v8 = MonitorFromWindow(0LL, 1u);
          v13 = v8;
        }
        else
        {
          v8 = v13;
        }
        v18 = v2 ^ 1;
        winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator3<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::ReportVisibilityForMonitor(
          (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 48,
          (__int64)v8,
          (unsigned int *)&v18);
      }
      else
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        if ( (int)ImmersiveMonitorHelper::GetMonitor(v7, &v19) >= 0 )
        {
          v13 = 0LL;
          if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, HMONITOR *))(*(_QWORD *)v19 + 40LL))(v19, &v13) >= 0 )
          {
            v18 = v2 ^ 1;
            winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator3<winrt::WindowsUdk::UI::Shell::ShellViewCoordinator>::ReportVisibilityForMonitor(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 48,
              (__int64)v13,
              (unsigned int *)&v18);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    }
    else
    {
      v10 = *((_QWORD *)this + 48);
      v14 = 0;
      v15 = 0LL;
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 80LL))(v10, v4 ^ 1u);
      if ( v11 < 0 )
      {
        winrt::throw_hresult(v11, &v14, v12);
      }
    }
    ImmersiveMonitorHelper::PublishVisibilityToMonitorManager(*((ImmersiveMonitorHelper **)this + 25), v2);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x6E1,
      (unsigned int)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncher.cpp",
      v9);
  }
}
