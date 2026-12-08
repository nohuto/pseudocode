/*
 * XREFs of ?GetMonitorInformation@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_NPEAPEAUHMONITOR__@@@Z
 * Callers:
 *     ?Hide@CStartExperienceManager@@UEAAJI@Z
 *     ?OnViewUncloaking@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAX@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?Current@TaskbarLayout@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetLocation@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetMonitor@XamlLauncher@@UEAAJPEAPEAUIImmersiveMonitor@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Mirror_IsThreadRTL@@YAHXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StaticSafeWorkArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?View@?$consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs@UIViewVisibilityChangedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?WindowPosition@?$consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult@UIWindowDragHitTestResult@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CStartExperienceManager::GetMonitorInformation(
        CStartExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        struct tagRECT *a3,
        enum EDGEUI_TRAYSTUCKPLACE *a4,
        bool *a5,
        HMONITOR *a6)
{
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, SID *, GUID *, XamlLauncher **); // rbx
  int v11; // eax
  HRESULT v12; // ebx
  XamlLauncher *v13; // rbx
  __int64 (__fastcall *v14)(XamlLauncher *, struct IImmersiveMonitor **); // rdi
  int Monitor; // eax
  int v16; // eax
  void *v17; // rcx
  IUnknown *v18; // rcx
  XamlLauncher *v19; // rcx
  int v20; // ebx
  int v21; // ebx
  HWND WindowW; // rbx
  struct IUnknown *DisplayMonitorInfoForMonitor; // rax
  char IsEnabled; // al
  int v25; // edx
  int v26; // eax
  float v27; // xmm0_4
  float v28; // xmm1_4
  int v29; // eax
  void *v30; // rcx
  IUnknown *v31; // rcx
  XamlLauncher *v32; // rcx
  LONG bottom; // eax
  __int64 v34; // r9
  __int64 v35; // rdx
  int v36; // eax
  int v37; // eax
  char v38; // al
  int v40; // [rsp+30h] [rbp-89h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-81h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-79h] BYREF
  RTL_SRWLOCK v43; // [rsp+48h] [rbp-71h] BYREF
  XamlLauncher *v44; // [rsp+50h] [rbp-69h] BYREF
  struct tagRECT v45; // [rsp+58h] [rbp-61h] BYREF
  __int128 v46; // [rsp+68h] [rbp-51h] BYREF
  HMONITOR hMonitor; // [rsp+78h] [rbp-41h] BYREF
  HMONITOR v48; // [rsp+80h] [rbp-39h] BYREF
  struct tagRECT v49; // [rsp+88h] [rbp-31h] BYREF
  tagMONITORINFO mi; // [rsp+98h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  *a3 = 0LL;
  *(_DWORD *)a4 = 3;
  *a5 = 0;
  if ( a6 )
  {
    *a6 = 0LL;
  }
  v44 = 0LL;
  v9 = *((_QWORD *)this + 67);
  v10 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, XamlLauncher **))(*(_QWORD *)v9 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
  v11 = v10(v9, &SID_ImmersiveLauncher, &GUID_d8d60399_a0f1_f987_5551_321fd1b49864, &v44);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      958LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v11);
LABEL_67:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    return (unsigned int)v12;
  }
  punk = 0LL;
  v13 = v44;
  v14 = *(__int64 (__fastcall **)(XamlLauncher *, struct IImmersiveMonitor **))(*(_QWORD *)v44 + 88LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
  if ( v14 == XamlLauncher::GetMonitor )
  {
    Monitor = XamlLauncher::GetMonitor(v13, (struct IImmersiveMonitor **)&punk);
  }
  else
  {
    Monitor = v14(v13, (struct IImmersiveMonitor **)&punk);
  }
  v12 = Monitor;
  if ( Monitor < 0
    || (v48 = 0LL, a6)
    && (v12 = ((__int64 (__fastcall *)(IUnknown *, HMONITOR *))punk->lpVtbl[1].Release)(punk, &v48), v12 < 0) )
  {
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    goto LABEL_67;
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v12 = IUnknown_QueryService(punk, (const GUID *const)&SID_EdgeUi, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, &ppvOut);
  if ( v12 < 0 )
  {
LABEL_13:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_9;
  }
  v43.Ptr = 0LL;
  hMonitor = 0LL;
  v16 = ((__int64 (__fastcall *)(IUnknown *, HMONITOR *))punk->lpVtbl[1].Release)(punk, &hMonitor);
  v12 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      976LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v16);
    v17 = ppvOut;
    if ( ppvOut )
    {
      ppvOut = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v18 = punk;
    if ( punk )
    {
      punk = 0LL;
      ((void (__fastcall *)(IUnknown *))v18->lpVtbl->Release)(v18);
    }
    v19 = v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(XamlLauncher *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    return (unsigned int)v12;
  }
  v20 = 3;
  v40 = 3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
  {
    winrt::WindowsUdk::UI::Shell::TaskbarLayout::Current((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v45);
    winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetLocation(
      (__int64 **)&v45,
      &v46,
      (__int64)hMonitor);
    if ( (_QWORD)v46 )
    {
      v20 = winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View((__int64 *)&v46);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v46);
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( v21 )
      {
        if ( v21 == 1 )
        {
          v40 = 2;
        }
        else
        {
          v40 = 3;
        }
      }
      else
      {
        v40 = 1;
      }
    }
    else
    {
      v40 = 0;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v45);
LABEL_33:
    v49 = 0LL;
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( *((_QWORD *)this + 101) )
    {
      DisplayMonitorInfoForMonitor = (struct IUnknown *)winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
                                                          (__int64 **)this + 101,
                                                          &v45,
                                                          (__int64)hMonitor);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=(&v43, DisplayMonitorInfoForMonitor);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v45);
      if ( v43.Ptr )
      {
        winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::StaticSafeWorkArea(
          (__int64 *)&v43,
          &v46);
        winrt::impl::consume_WindowsUdk_UI_Shell_IWindowDragHitTestResult<winrt::WindowsUdk::UI::Shell::IWindowDragHitTestResult>::WindowPosition(
          (__int64 *)&v43,
          &v45);
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl);
        v25 = v40;
        if ( IsEnabled && (!v40 || v40 == 2) )
        {
          v49.left = (int)*(float *)&v46;
          v26 = (int)*(float *)&v45.top;
          v27 = *((float *)&v46 + 2) + *(float *)&v46;
          v28 = *(float *)&v45.bottom + *(float *)&v45.top;
        }
        else
        {
          v49.left = (int)*(float *)&v45.left;
          v26 = (int)*((float *)&v46 + 1);
          v27 = *(float *)&v45.right + *(float *)&v45.left;
          v28 = *((float *)&v46 + 3) + *((float *)&v46 + 1);
        }
        v49.top = v26;
        v49.right = (int)v27;
        bottom = (int)v28;
        goto LABEL_62;
      }
    }
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(hMonitor, &mi) )
    {
      v12 = -2147418113;
      v34 = 2147549183LL;
      v35 = 1082LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v35,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)v34);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v43);
      goto LABEL_13;
    }
    if ( WindowW && GetPropW(WindowW, L"IsAutoHideEnabled") )
    {
      v36 = (*(__int64 (__fastcall **)(void *, struct tagRECT *))(*(_QWORD *)ppvOut + 152LL))(ppvOut, &v49);
      v12 = v36;
      if ( v36 < 0 )
      {
        v34 = (unsigned int)v36;
        v35 = 1085LL;
        goto LABEL_51;
      }
    }
    else
    {
      v37 = ((__int64 (__fastcall *)(IUnknown *, struct tagRECT *))punk->lpVtbl[3].Release)(punk, &v49);
      v12 = v37;
      if ( v37 < 0 )
      {
        v34 = (unsigned int)v37;
        v35 = 1089LL;
        goto LABEL_51;
      }
    }
    v38 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl);
    v25 = v40;
    if ( !v38 || v40 && v40 != 2 )
    {
      v49.left = mi.rcMonitor.left;
      v49.right = mi.rcMonitor.right;
      goto LABEL_64;
    }
    v49.top = mi.rcMonitor.top;
    bottom = mi.rcMonitor.bottom;
LABEL_62:
    v49.bottom = bottom;
LABEL_64:
    *a3 = v49;
    *(_DWORD *)a4 = v25;
    *a5 = (unsigned int)Mirror_IsThreadRTL() != 0;
    if ( a6 )
    {
      *a6 = v48;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v43);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
    v12 = 0;
    goto LABEL_67;
  }
  v29 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &v40);
  v12 = v29;
  if ( v29 >= 0 )
  {
    goto LABEL_33;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1017LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    (const char *)(unsigned int)v29);
  v30 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
  }
  v31 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v31->lpVtbl->Release)(v31);
  }
  v32 = v44;
  if ( v44 )
  {
    v44 = 0LL;
    (*(void (__fastcall **)(XamlLauncher *))(*(_QWORD *)v32 + 16LL))(v32);
  }
  return (unsigned int)v12;
}
