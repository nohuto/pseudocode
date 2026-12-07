/*
 * XREFs of ?SetDesktopWallpaperInternal@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 * Callers:
 *     ?SetDesktopWallpaper@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 *     ?SwitchDesktopInternalPrivate@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@W4VirtualDesktopSwitchType@@@Z
 * Callees:
 *     ??$wnf_query_nothrow@H@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAHPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0UserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1VirtualDesktopSetWallpaperActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FxVdSsGuard@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_VwUpdates@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AssignWallpaperToDesktop@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@PEAUHSTRING__@@@Z
 *     ?get@?$static_lazy@VVirtualDesktopTelemetry@VirtualDesktop@@@details@wil@@QEAAPEAVVirtualDesktopTelemetry@VirtualDesktop@@P6AXXZ@Z
 *     ?GetCurrentDesktopInternal@CVirtualDesktopManager@@UEAAJPEAPEAUIVirtualDesktop@@@Z
 *     ?IsEnabled@VirtualDesktopTelemetry@VirtualDesktop@@SA_NE_K@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartActivity@VirtualDesktopSetWallpaperActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXXZ
 *     ?Stop@VirtualDesktopSetWallpaperActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEAUIVirtualDesktop@@_N@Z
 *     ?View@?$consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs@UIViewVisibilityChangedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?VirtualDesktopSwitchPhase_@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_3bd4d93c7b3b00f554ebe41f8a6d19ac_::__lambda_3bd4d93c7b3b00f554ebe41f8a6d19ac_
 *     memset_0
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3bd4d93c7b3b00f554ebe41f8a6d19ac___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CVirtualDesktopManager::SetDesktopWallpaperInternal(
        CVirtualDesktopManager *this,
        int (__fastcall ***a2)(struct IVirtualDesktop *, GUID *, __int64 *),
        HSTRING a3)
{
  HSTRING v3; // r12
  int (__fastcall ***v4)(struct IVirtualDesktop *, GUID *, __int64 *); // r14
  CVirtualDesktopManager *v5; // r15
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v10; // rcx
  VirtualDesktop::VirtualDesktopTelemetry *v11; // rcx
  int CurrentDesktopInternal; // eax
  char v13; // si
  __int64 v14; // r9
  int v15; // eax
  char v16; // di
  HSTRING *v17; // rax
  HRESULT v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // edi
  bool v22; // [rsp+20h] [rbp-548h] BYREF
  char v23; // [rsp+21h] [rbp-547h]
  _BYTE pvParam[12]; // [rsp+28h] [rbp-540h] BYREF
  int v25; // [rsp+34h] [rbp-534h]
  struct IUnknown *v26; // [rsp+38h] [rbp-530h] BYREF
  HSTRING v27; // [rsp+40h] [rbp-528h]
  CVirtualDesktopManager *v28; // [rsp+48h] [rbp-520h]
  struct IVirtualDesktop *v29; // [rsp+50h] [rbp-518h]
  volatile signed __int32 *v30[42]; // [rsp+60h] [rbp-508h] BYREF
  HSTRING v31[44]; // [rsp+1B0h] [rbp-3B8h] BYREF
  _WORD v32[264]; // [rsp+310h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  v5 = this;
  v28 = this;
  v29 = (struct IVirtualDesktop *)a2;
  v27 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_VwUpdates>::__private_IsEnabledPreCheck(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VwUpdates>::GetImpl'::`2'::impl,
    0);
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, int (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *)))(**((_QWORD **)v5 + 13) + 32LL))(
          *((_QWORD *)v5 + 13),
          v4) )
  {
    return 2147942487LL;
  }
  v7 = CVirtualDesktopManager::AssignWallpaperToDesktop(v5, v4, v3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_VirtualDesktopFixPerfAndBugs>::GetImpl'::`2'::impl)
      && VirtualDesktop::VirtualDesktopTelemetry::IsEnabled(v9) )
    {
      wil::details::static_lazy<VirtualDesktop::VirtualDesktopTelemetry>::get(
        v10,
        (void (__cdecl *)())_lambda_5fd636ce9f394364b2b3b625dee58ba6_::_lambda_invoker_cdecl_);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSwitchPhase_(v11, L"WallpaperChanged");
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v30,
      (__int64)"VirtualDesktopSetWallpaperActivity");
    v30[0] = (volatile signed __int32 *)&VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::`vftable';
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::StartActivity((VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity *)v30);
    v26 = 0LL;
    CurrentDesktopInternal = CVirtualDesktopManager::GetCurrentDesktopInternal(
                               (CVirtualDesktopManager *)((char *)v5 + 8),
                               (struct IVirtualDesktop **)&v26);
    v8 = CurrentDesktopInternal;
    if ( CurrentDesktopInternal < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1158LL,
        (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)(unsigned int)CurrentDesktopInternal);
LABEL_32:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v26);
      VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::~VirtualDesktopSetWallpaperActivity(v30);
      return v8;
    }
    if ( (unsigned int)SHIsSameObject(v26, (struct IUnknown *)v4) )
    {
      v13 = 1;
      v23 = 1;
      *(_DWORD *)pvParam = 16;
      *(_QWORD *)&pvParam[4] = 0LL;
      v25 = 0;
      if ( !SystemParametersInfoW(0x42u, 0x10u, pvParam, 0) || (pvParam[4] & 1) == 0 )
      {
        *(_DWORD *)pvParam = 0;
        v15 = wil::wnf_query_nothrow<int>(&WNF_SHEL_DESKTOP_BACKGROUND_SET_TO_SLIDESHOW, (char *)&v22, pvParam, v14);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            181LL,
            (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
            (const char *)(unsigned int)v15);
        }
        v16 = *(_DWORD *)pvParam == 0;
        v22 = *(_DWORD *)pvParam == 0;
        try
        {
          winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings::UserProfilePersonalizationSettings((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))pvParam);
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FxVdSsGuard>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FxVdSsGuard>::GetImpl'::`2'::impl) )
          {
            if ( (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View((__int64 *)pvParam) != 1 )
            {
LABEL_21:
              winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)pvParam);
              goto LABEL_36;
            }
            v16 = 0;
          }
          else
          {
            v16 = (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View((__int64 *)pvParam) != 1;
          }
          v22 = v16;
          goto LABEL_21;
        }
        catch ( ... )
        {
          v13 = v23;
          v16 = v22;
          v3 = v27;
          v5 = v28;
          v4 = (int (__fastcall ***)(struct IVirtualDesktop *, GUID *, __int64 *))v29;
        }
LABEL_36:
        memset_0(v32, 0, 0x208uLL);
        if ( (!SystemParametersInfoW(0x73u, 0x104u, v32, 0) || v32[0]) && v16 )
        {
          *(_QWORD *)pvParam = 0LL;
          v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::put((HSTRING *)pvParam);
          v18 = WindowsDuplicateString(v3, v17);
          if ( v18 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1212LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (const char *)(unsigned int)v18);
          }
          wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
            (struct wil::details::IFailureCallback *)v31,
            (__int64)v30);
          v31[0] = (HSTRING)&VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::`vftable';
          v31[42] = *(HSTRING *)pvParam;
          *(_QWORD *)pvParam = 0LL;
          v21 = Windows::Internal::ComTaskPool::QueueTask__lambda_3bd4d93c7b3b00f554ebe41f8a6d19ac___(
                  v20,
                  v19,
                  *((_DWORD *)v5 + 76),
                  (__int64)v31);
          lambda_3bd4d93c7b3b00f554ebe41f8a6d19ac_::__lambda_3bd4d93c7b3b00f554ebe41f8a6d19ac_(v31);
          if ( v21 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1236LL,
              (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (const char *)(unsigned int)v21);
          }
          wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>((HSTRING *)pvParam);
        }
      }
    }
    else
    {
      v13 = 0;
    }
    VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity::Stop(
      (VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopSetWallpaperActivity *)v30,
      (struct IVirtualDesktop *)v4,
      v13);
    v8 = 0;
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1148LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
