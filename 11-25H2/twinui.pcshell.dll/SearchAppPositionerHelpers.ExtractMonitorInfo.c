/*
 * XREFs of ?ExtractMonitorInfo@SearchAppPositionerHelpers@@YA?AUMonitorInfo@@AEBUtagRECT@@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?ExtractMonitorInfo@SearchBoxOnTaskbarSearchAppPositionerConfig@@UEAA?AUMonitorInfo@@AEBUtagRECT@@@Z
 * Callees:
 *     ??$check_bool@H@winrt@@YAHHAEBUslim_source_location@impl@0@@Z
 *     ??$check_bool@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@winrt@@YA?AV?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@V123@AEBUslim_source_location@impl@0@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61090762@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Current@TaskbarLayout@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 *     ?GetSearchMode@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetShellViewButtonBoundsInRawPixels@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_KAEBW4ShellView@Shell@UI@WindowsUdk@3@@Z
 *     ?GetTaskbarFrameSize@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout3@UTaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?Id@?$consume_Windows_Internal_Shell_TaskGroups_ITaskGroup@UITaskGroup@TaskGroups@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     ?View@?$consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs@UIViewVisibilityChangedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SearchAppPositionerHelpers::ExtractMonitorInfo(__int64 a1, const RECT *a2, __int64 *a3)
{
  __int64 *v3; // r12
  __int64 v5; // r14
  HMONITOR v6; // r15
  BOOL MonitorInfoW; // eax
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, SID *, GUID *, __int64 *); // rbx
  signed int v10; // eax
  __int64 v11; // r8
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, HMONITOR, SID *, GUID *, int *); // rdi
  HMONITOR v14; // rdx
  HWND WindowW; // rax
  RECT v16; // xmm0
  int v17; // eax
  int v18; // eax
  signed int v19; // eax
  __int64 v20; // r8
  float *v21; // rax
  float v22; // xmm2_4
  float v23; // xmm3_4
  float v24; // xmm0_4
  float v25; // xmm1_4
  const char *v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v30[2]; // [rsp+30h] [rbp-118h] BYREF
  __int64 *v31; // [rsp+38h] [rbp-110h] BYREF
  void (__fastcall ***v32)(_QWORD, __int64 *, __int64 *); // [rsp+40h] [rbp-108h] BYREF
  void (__fastcall ***v33)(_QWORD, __int64 *, __int64 *); // [rsp+48h] [rbp-100h] BYREF
  __int128 v34; // [rsp+50h] [rbp-F8h]
  __int64 v35; // [rsp+60h] [rbp-E8h] BYREF
  void (__fastcall ***v36)(_QWORD, __int64 *, __int64 *); // [rsp+68h] [rbp-E0h] BYREF
  __int64 *v37; // [rsp+70h] [rbp-D8h]
  _BYTE v38[24]; // [rsp+78h] [rbp-D0h] BYREF
  RECT rcMonitor; // [rsp+90h] [rbp-B8h] BYREF
  RECT rcWork; // [rsp+A0h] [rbp-A8h]
  __int128 v41; // [rsp+B0h] [rbp-98h] BYREF
  __m256i v42; // [rsp+C0h] [rbp-88h] BYREF
  __int64 v43; // [rsp+E0h] [rbp-68h]
  tagMONITORINFO mi; // [rsp+F0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v3 = a3;
  v5 = a1;
  v37 = a3;
  LODWORD(v33) = 0;
  v34 = 0LL;
  *(_QWORD *)v38 = *a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v38);
  winrt::check_bool<Microsoft::WRL::ComPtr<IServiceProvider>>(
    (const struct winrt::impl::slim_source_location *)&v32,
    (const struct winrt::impl::slim_source_location *)v38,
    (winrt *)&v33);
  if ( v32 )
  {
    ((void (__fastcall *)(void (__fastcall ***)(_QWORD, __int64 *, __int64 *)))(*v32)[2])(v32);
  }
  memset_0(&rcMonitor, 0, 0x58uLL);
  v6 = MonitorFromRect(a2, 1u);
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  *(_DWORD *)v38 = 0;
  *(_OWORD *)&v38[8] = 0LL;
  MonitorInfoW = GetMonitorInfoW(v6, &mi);
  winrt::check_bool<int>(MonitorInfoW, (winrt *)v38);
  rcMonitor = mi.rcMonitor;
  v35 = 0LL;
  *(_DWORD *)v38 = 0;
  *(_OWORD *)&v38[8] = 0LL;
  v8 = *v3;
  v9 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)*v3 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  v10 = v9(v8, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v35);
  if ( v10 < 0 )
  {
    winrt::throw_hresult(v10, (unsigned int *)v38, v11);
  }
  *(_QWORD *)v30 = 0LL;
  v12 = v35;
  v13 = *(int (__fastcall **)(__int64, HMONITOR, SID *, GUID *, int *))(*(_QWORD *)v35 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v30);
  if ( v13(v12, v6, &SID_EdgeUi, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, v30) < 0 )
  {
    rcWork = mi.rcWork;
    v42.m256i_i32[1] = 3;
    v41 = 0LL;
  }
  else
  {
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW && GetPropW(WindowW, L"IsAutoHideEnabled") )
    {
      *(_OWORD *)v38 = 0LL;
      (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v30 + 152LL))(*(_QWORD *)v30, v38);
      v16 = *(RECT *)v38;
    }
    else
    {
      v16 = mi.rcWork;
    }
    rcWork = v16;
    v42.m256i_i32[1] = 3;
    v17 = (*(__int64 (__fastcall **)(_QWORD, __int8 *))(**(_QWORD **)v30 + 80LL))(*(_QWORD *)v30, &v42.m256i_i8[4]);
    if ( v17 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        38LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\SearchAppPositionerHelpers.h",
        (const char *)(unsigned int)v17);
    }
    v41 = 0LL;
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)v30 + 112LL))(*(_QWORD *)v30, &v41);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        40LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\SearchAppPositionerHelpers.h",
        (const char *)(unsigned int)v18);
    }
    LODWORD(v33) = 0;
    *(_DWORD *)v38 = 0;
    *(_OWORD *)&v38[8] = 0LL;
    v19 = (*(__int64 (__fastcall **)(_QWORD, void (__fastcall ****)(_QWORD, __int64 *, __int64 *)))(**(_QWORD **)v30
                                                                                                  + 96LL))(
            *(_QWORD *)v30,
            &v33);
    if ( v19 < 0 )
    {
      winrt::throw_hresult(v19, (unsigned int *)v38, v20);
    }
    v42.m256i_i8[1] = (_DWORD)v33 != 0;
  }
  v42.m256i_i8[0] = mi.dwFlags == 1;
  v42.m256i_i32[2] = ExperienceManagerUtils::GetPerMonitorDpi((ExperienceManagerUtils *)v6, v14);
  v42.m256i_i32[7] = 1;
  LODWORD(v43) = 1;
  *(_OWORD *)((char *)&v42.m256i_u64[1] + 4) = 0LL;
  try
  {
    winrt::WindowsUdk::UI::Shell::TaskbarLayout::Current((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v31);
    winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
      &v31,
      v38,
      (__int64)v6);
    v33 = 0LL;
    if ( winrt::Windows::Foundation::operator!=((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v38, &v33) )
    {
      v42.m256i_i32[7] = winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View((__int64 *)v38);
    }
    winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetSearchMode(
      &v31,
      &v32,
      (__int64)v6);
    v33 = 0LL;
    if ( winrt::Windows::Foundation::operator!=(&v32, &v33) )
    {
      LODWORD(v43) = winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View((__int64 *)&v32);
    }
    LODWORD(v33) = 1;
    winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetShellViewButtonBoundsInRawPixels(
      &v31,
      &v36,
      (__int64)v6,
      (unsigned int *)&v33);
    v33 = 0LL;
    if ( winrt::Windows::Foundation::operator!=(&v36, &v33) )
    {
      v21 = (float *)winrt::impl::consume_Windows_Internal_Shell_TaskGroups_ITaskGroup<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroup>::Id(
                       (__int64 *)&v36,
                       (struct tagRECT *)&v33);
      v22 = *v21;
      v23 = v21[1];
      v24 = v21[2];
      v25 = v21[3];
      v42.m256i_i32[3] = (int)*v21;
      v42.m256i_i32[4] = (int)v23;
      v42.m256i_i32[5] = (int)(float)(v22 + v24);
      v42.m256i_i32[6] = (int)(float)(v23 + v25);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61090762>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61090762>::GetImpl'::`2'::impl) )
    {
      winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout3<winrt::WindowsUdk::UI::Shell::TaskbarLayout>::GetTaskbarFrameSize(
        (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v31,
        &v33,
        (__int64)v6);
      if ( v33 )
      {
        HIDWORD(v43) = winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View((__int64 *)&v33);
      }
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v33);
    }
    if ( v36 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v36);
    }
    if ( v32 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v32);
    }
    if ( *(_QWORD *)v38 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)v38);
    }
    if ( v31 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v31);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5E,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\SearchAppPositionerHelpers.h",
      v26);
    v5 = a1;
    v3 = v37;
  }
  v42.m256i_i8[1] = 0;
  *(RECT *)v5 = rcMonitor;
  *(RECT *)(v5 + 16) = rcWork;
  *(_OWORD *)(v5 + 32) = v41;
  *(__m256i *)(v5 + 48) = v42;
  *(_QWORD *)(v5 + 80) = v43;
  v27 = *(_QWORD *)v30;
  if ( *(_QWORD *)v30 )
  {
    *(_QWORD *)v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v28 = v35;
  if ( v35 )
  {
    v35 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
  return v5;
}
