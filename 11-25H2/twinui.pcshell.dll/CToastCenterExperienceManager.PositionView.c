/*
 * XREFs of ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 * Callers:
 *     ?DisplaySettingsChange@CToastCenterExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 *     ?HideInHolographic@CToastCenterExperienceManager@@AEAAJXZ
 *     ?OnControlCenterVisibilityChanged@CToastCenterExperienceManager@@AEAAJ_N@Z
 *     ?OnEventQueued@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnInputHostChanging@CToastCenterExperienceManager@@AEAAJW4IHM_DISPLAY_MODE@@@Z
 *     CToastCenterExperienceManager::OnDisplayMonitorInfoChangedAsync$_ResumeCoro$1
 * Callees:
 *     ??$?0$$V@EM_PositionViewActivity@ToastCenterTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??$EM_ToastCenterWindowSize@AEBHAEAHJJ@ToastCenterTelemetry@@SAXAEBHAEAH$$QEAJ2@Z
 *     ??$ToastCenterMovedForOcclusionAPI@AEAH@ToastCenterTelemetry@@SAXAEAH@Z
 *     ??$ViewExperienceRect@MMMM@EM_PositionViewActivity@ToastCenterTelemetry@@SAX$$QEAM000@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ToastOcclusionWindowShiftedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_ToastOcclusionWindowShiftedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1EM_PositionViewActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59213768@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63673472@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?Current@TaskbarLayout@Shell@UI@WindowsUdk@winrt@@SA@XZ
 *     ?DynamicSafeWorkArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo@UIDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ToastOcclusionWindowShiftedTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ToastOcclusionWindowShiftedTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetDisplayMonitorInfoForMonitor@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection@UIDisplayMonitorInfoCollection@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetLocation@?$consume_WindowsUdk_UI_Shell_ITaskbarLayout@UITaskbarLayout@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@_K@Z
 *     ?GetPerMonitorDpi@ExperienceManagerUtils@@YAHPEAUHMONITOR__@@@Z
 *     ?IsStackedPriorityToastsEnabled@ToastSettingsHelper@@SA_NXZ
 *     ?Mirror_IsThreadRTL@@YAHXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CCW@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TaskbarSafeWorkArea@?$consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo3@UDisplayMonitorInfo@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?TryGetOcclusionMarginFromProtectedForegroundWindow@CToastCenterExperienceManager@@CAHXZ
 *     ?View@?$consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs@UIViewVisibilityChangedEventArgs@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CToastCenterExperienceManager::PositionView(CToastCenterExperienceManager *this)
{
  char v2; // r12
  int v3; // eax
  unsigned int LastError; // edi
  __int64 *v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  const char *v8; // r9
  HMONITOR v9; // r15
  __int64 v10; // rdx
  char v11; // r14
  HMONITOR v12; // rdx
  __int64 *DisplayMonitorInfoForMonitor; // rax
  LONG top; // eax
  LONG bottom; // eax
  int PerMonitorDpi; // eax
  int v17; // r13d
  double v18; // xmm0_8
  int v19; // eax
  int v20; // eax
  int OcclusionMarginFromProtectedForegroundWindow; // edi
  volatile signed __int32 **v22; // rax
  volatile signed __int32 *v23; // rdi
  int v24; // eax
  LONG v25; // eax
  int v26; // esi
  __int64 v27; // r8
  __int64 v28; // r9
  int IsThreadRTL; // r12d
  int v30; // edi
  LONG v31; // edx
  LONG v32; // ecx
  int v33; // eax
  LONG right; // ecx
  LONG left; // r8d
  int v36; // eax
  int v37; // r14d
  int v38; // edi
  bool v39; // al
  bool v40; // cl
  LONG v41; // ecx
  int v42; // eax
  __int64 v44; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v45; // [rsp+40h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v46)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v47; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v48; // [rsp+58h] [rbp-B0h] BYREF
  int v49; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v50; // [rsp+70h] [rbp-98h] BYREF
  __int128 v51; // [rsp+78h] [rbp-90h] BYREF
  volatile signed __int32 *v52; // [rsp+88h] [rbp-80h] BYREF
  __int128 v53; // [rsp+90h] [rbp-78h] BYREF
  struct tagRECT rcMonitor; // [rsp+A8h] [rbp-60h] BYREF
  RECT v55; // [rsp+B8h] [rbp-50h] BYREF
  RECT rc; // [rsp+C8h] [rbp-40h] BYREF
  RECT v57; // [rsp+D8h] [rbp-30h] BYREF
  tagMONITORINFO mi; // [rsp+E8h] [rbp-20h] BYREF
  RECT v59; // [rsp+118h] [rbp+10h] BYREF
  volatile signed __int32 *v60[42]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  ToastCenterTelemetry::EM_PositionViewActivity::EM_PositionViewActivity((ToastCenterTelemetry::EM_PositionViewActivity *)v60);
  v2 = 0;
  if ( !*((_QWORD *)this + 16) )
  {
    goto LABEL_117;
  }
  if ( !*((_QWORD *)this + 93) || *((_DWORD *)this + 188) != 1 )
  {
    v46 = 0LL;
    v9 = MonitorFromPoint(0LL, 1u);
    if ( v9 == (HMONITOR)-1LL )
    {
      v10 = 1408LL;
LABEL_10:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v10,
                    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
                    v8);
      goto LABEL_118;
    }
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(v9, &mi) )
    {
      v10 = 1411LL;
      goto LABEL_10;
    }
    rcMonitor = mi.rcMonitor;
    v46 = 0LL;
    rc = 0LL;
    v57 = 0LL;
    v11 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63673472>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63673472>::GetImpl'::`2'::impl) )
    {
      if ( *((_QWORD *)this + 41) )
      {
        DisplayMonitorInfoForMonitor = winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
                                         (__int64 **)this + 41,
                                         &v50,
                                         (__int64)v9);
        winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)&v46, DisplayMonitorInfoForMonitor);
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v50);
        if ( v46 )
        {
          winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DynamicSafeWorkArea(
            (__int64 *)&v46,
            &v48);
          winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo3<winrt::WindowsUdk::UI::Shell::DisplayMonitorInfo>::TaskbarSafeWorkArea(
            &v46,
            &v51);
          if ( *((float *)&v48 + 2) > 0.0
            && *((float *)&v48 + 3) > 0.0
            && *((float *)&v51 + 2) > 0.0
            && *((float *)&v51 + 3) > 0.0 )
          {
            rc.left = (int)*(float *)&v48;
            rc.top = (int)*((float *)&v48 + 1);
            rc.right = (int)(float)(*(float *)&v48 + *((float *)&v48 + 2));
            rc.bottom = (int)(float)(*((float *)&v48 + 1) + *((float *)&v48 + 3));
            v57.left = (int)*(float *)&v51;
            v57.top = (int)*((float *)&v51 + 1);
            v57.right = (int)(float)(*(float *)&v51 + *((float *)&v51 + 2));
            v57.bottom = (int)(float)(*((float *)&v51 + 1) + *((float *)&v51 + 3));
            if ( IsRectEmpty(&rc) || (v11 = 1, IsRectEmpty(&v57)) )
            {
              v11 = 0;
            }
          }
        }
      }
    }
    if ( *((_BYTE *)this + 392) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63673472>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63673472>::GetImpl'::`2'::impl) )
      {
        rcMonitor.left = mi.rcMonitor.left;
        rcMonitor.top = mi.rcWork.top;
        rcMonitor.right = mi.rcMonitor.right;
        rcMonitor.bottom = mi.rcWork.bottom;
        if ( v11 )
        {
          v55.left = v57.left;
          top = v57.top;
          if ( rc.top > v57.top )
          {
            top = rc.top;
          }
          v55.top = top;
          v55.right = v57.right;
          bottom = v57.bottom;
          if ( rc.bottom < v57.bottom )
          {
            bottom = rc.bottom;
          }
          v55.bottom = bottom;
          if ( !IsRectEmpty(&v55) )
          {
            rcMonitor = v55;
          }
        }
      }
      else if ( *((_QWORD *)this + 41) )
      {
        winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
          (__int64 **)this + 41,
          &v44,
          (__int64)v9);
        if ( v44 )
        {
          winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DynamicSafeWorkArea(
            &v44,
            &v55);
          rcMonitor.left = mi.rcMonitor.left;
          rcMonitor.right = mi.rcMonitor.right;
          rcMonitor.bottom = (int)(float)(*(float *)&v55.bottom + *(float *)&v55.top);
        }
        else
        {
          rcMonitor = mi.rcWork;
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v44);
      }
    }
    PerMonitorDpi = ExperienceManagerUtils::GetPerMonitorDpi((ExperienceManagerUtils *)v9, v12);
    v17 = PerMonitorDpi;
    v18 = *((double *)this + 50);
    if ( v18 > 0.0 )
    {
      v19 = MulDiv((int)v18, PerMonitorDpi, 96);
      rcMonitor.bottom -= v19;
    }
    v59 = 0LL;
    v49 = 0;
    v20 = (*(__int64 (__fastcall **)(_QWORD, RECT *, int *))(**((_QWORD **)this + 54) + 40LL))(
            *((_QWORD *)this + 54),
            &v59,
            &v49);
    if ( v20 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1506LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v20);
    }
    if ( IsRectEmpty(&v59) || rcMonitor.bottom <= v59.top || ((v49 - 1) & 0xFFFFFFFD) != 0 )
    {
      OcclusionMarginFromProtectedForegroundWindow = CToastCenterExperienceManager::TryGetOcclusionMarginFromProtectedForegroundWindow();
      LODWORD(v45) = OcclusionMarginFromProtectedForegroundWindow;
      if ( OcclusionMarginFromProtectedForegroundWindow )
      {
        v47 = 0LL;
        v22 = tip2::tip_test<tip2::details::merged_data<_tip_ToastOcclusionWindowShiftedTest,_tip_ToastOcclusionWindowShiftedTest>>::ensure_data(&v47);
        tip2::details::shared_data<1,0,0>::start((__int64)(*v22 + 2), &v53);
        rcMonitor.bottom -= MulDiv(OcclusionMarginFromProtectedForegroundWindow, v17, 96);
        v23 = *tip2::tip_test<tip2::details::merged_data<_tip_ToastOcclusionWindowShiftedTest,_tip_ToastOcclusionWindowShiftedTest>>::ensure_data(&v47);
        v52 = v23;
        if ( v23 )
        {
          _InterlockedIncrement(v23 + 70);
        }
        tip2::details::shared_data<1,0,0>::begin_update((__int64)(v23 + 2));
        *((_BYTE *)v23 + 272) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_ToastOcclusionWindowShiftedTest,_tip_ToastOcclusionWindowShiftedTest>>::~test_data_control<tip2::details::merged_data<_tip_ToastOcclusionWindowShiftedTest,_tip_ToastOcclusionWindowShiftedTest>>(&v52);
        ToastCenterTelemetry::ToastCenterMovedForOcclusionAPI<int &>((int *)&v45);
        if ( v47 )
        {
          tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v47 + 2));
        }
        wil::com_ptr_t<tip2::details::merged_data<_tip_ToastOcclusionWindowShiftedTest,_tip_ToastOcclusionWindowShiftedTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_ToastOcclusionWindowShiftedTest,_tip_ToastOcclusionWindowShiftedTest>,wil::err_returncode_policy>(&v47);
      }
    }
    else
    {
      rcMonitor.bottom = v59.top;
    }
    v24 = MulDiv((int)*((float *)this + 38), v17, 96);
    rcMonitor.top = rcMonitor.bottom - v24;
    if ( ToastSettingsHelper::IsStackedPriorityToastsEnabled() && *((_BYTE *)this + 392) )
    {
      v25 = rcMonitor.top;
      if ( rcMonitor.top < mi.rcWork.top )
      {
        v25 = mi.rcWork.top;
      }
      rcMonitor.top = v25;
    }
    v26 = MulDiv((int)*((float *)this + 37), v17, 96);
    LODWORD(v47) = v26;
    if ( *((_BYTE *)this + 411) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CCW>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CCW>::GetImpl'::`2'::impl,
        1u,
        v27,
        v28);
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59213768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59213768>::GetImpl'::`2'::impl) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63673472>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63673472>::GetImpl'::`2'::impl) )
        {
          IsThreadRTL = Mirror_IsThreadRTL();
          v30 = MulDiv(68, v17, 96);
          v31 = 0;
          v32 = 0;
          if ( v11 )
          {
            if ( v57.left - mi.rcMonitor.left >= 0 )
            {
              v31 = v57.left - mi.rcMonitor.left;
            }
            v32 = mi.rcMonitor.right - v57.right;
            if ( mi.rcMonitor.right - v57.right < 0 )
            {
              v32 = 0;
            }
          }
          if ( IsThreadRTL )
          {
            if ( v32 <= 0 )
            {
              if ( v31 <= 0 )
              {
                goto LABEL_71;
              }
LABEL_76:
              right = rcMonitor.right;
              left = rcMonitor.left;
              v36 = 0;
              if ( rcMonitor.right - rcMonitor.left - v26 >= 0 )
              {
                v36 = rcMonitor.right - rcMonitor.left - v26;
              }
              if ( v30 >= v36 )
              {
                v30 = rcMonitor.right - rcMonitor.left - v26;
                if ( v30 < 0 )
                {
                  v30 = 0;
                }
              }
              if ( IsThreadRTL )
              {
                rcMonitor.left += v30;
                rcMonitor.right = v30 + left + v26;
              }
              else
              {
                rcMonitor.right -= v30;
                rcMonitor.left = right - v30 - v26;
              }
              goto LABEL_114;
            }
          }
          else if ( v31 <= 0 )
          {
            if ( v32 > 0 )
            {
              goto LABEL_76;
            }
LABEL_71:
            winrt::WindowsUdk::UI::Shell::TaskbarLayout::Current((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v48);
            winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetLocation(
              (__int64 **)&v48,
              &v44,
              (__int64)v9);
            if ( v44 )
            {
              v33 = winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View(&v44);
              if ( v33 == 1 || v33 == (IsThreadRTL != 0 ? 2 : 0) )
              {
                v30 = 0;
              }
            }
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v44);
            winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v48);
            goto LABEL_76;
          }
          v30 = 0;
          goto LABEL_76;
        }
        v37 = MulDiv(68, v17, 96);
        v38 = 3;
        winrt::WindowsUdk::UI::Shell::TaskbarLayout::Current((__int64 (__fastcall ***)(__int64, __int64 *, __int64 *))&v50);
        winrt::impl::consume_WindowsUdk_UI_Shell_ITaskbarLayout<winrt::WindowsUdk::UI::Shell::ITaskbarLayout>::GetLocation(
          &v50,
          &v44,
          (__int64)v9);
        if ( v44 )
        {
          v38 = winrt::impl::consume_WindowsUdk_UI_Shell_IViewVisibilityChangedEventArgs<winrt::WindowsUdk::UI::Shell::IViewVisibilityChangedEventArgs>::View(&v44);
        }
        winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v44);
        if ( (unsigned int)Mirror_IsThreadRTL() )
        {
          v2 = 1;
          v39 = v38 == 0;
          v40 = v38 == 2;
        }
        else
        {
          if ( v38 == 2 )
          {
            v39 = 1;
          }
          else
          {
            v39 = 0;
            if ( !v38 )
            {
              goto LABEL_103;
            }
          }
          v40 = 0;
        }
        if ( v39 && *((_QWORD *)this + 41) )
        {
          winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfoCollection<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfoCollection>::GetDisplayMonitorInfoForMonitor(
            (__int64 **)this + 41,
            &v48,
            (__int64)v9);
          if ( (_QWORD)v48 )
          {
            winrt::impl::consume_WindowsUdk_UI_Shell_IDisplayMonitorInfo<winrt::WindowsUdk::UI::Shell::IDisplayMonitorInfo>::DynamicSafeWorkArea(
              (__int64 *)&v48,
              &v51);
            if ( v38 == 2 )
            {
              v41 = mi.rcMonitor.right - (int)(float)(*((float *)&v51 + 2) + *(float *)&v51);
            }
            else
            {
              v41 = (int)*(float *)&v51 - mi.rcMonitor.left;
            }
            v37 += v41;
          }
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v48);
          goto LABEL_104;
        }
        if ( !v40 && v38 != 1 )
        {
LABEL_104:
          if ( v2 )
          {
            rcMonitor.left += v37;
            rcMonitor.right = v26 + rcMonitor.left;
          }
          else
          {
            rcMonitor.right -= v37;
            rcMonitor.left = rcMonitor.right - v26;
          }
          winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v50);
          goto LABEL_114;
        }
LABEL_103:
        v37 = 0;
        goto LABEL_104;
      }
      if ( (unsigned int)Mirror_IsThreadRTL() )
      {
        rcMonitor.left += MulDiv(68, v17, 96);
        rcMonitor.right = rcMonitor.left + v26;
      }
      else
      {
        rcMonitor.right -= MulDiv(68, v17, 96);
        rcMonitor.left = rcMonitor.right - v26;
      }
    }
    else if ( (unsigned int)Mirror_IsThreadRTL() )
    {
      rcMonitor.right = v26 + rcMonitor.left;
    }
    else
    {
      rcMonitor.left = rcMonitor.right - v26;
    }
LABEL_114:
    LODWORD(v44) = MulDiv((int)*((float *)this + 38), v17, 96);
    LODWORD(v45) = rcMonitor.bottom - rcMonitor.top;
    LODWORD(v48) = rcMonitor.right - rcMonitor.left;
    ToastCenterTelemetry::EM_ToastCenterWindowSize<int const &,int &,long,long>(
      &v47,
      (int *)&v44,
      (int *)&v48,
      (int *)&v45);
    *(float *)&v47 = (float)rcMonitor.bottom;
    *(float *)&v44 = (float)rcMonitor.right;
    *(float *)&v48 = (float)rcMonitor.top;
    *(float *)&v45 = (float)rcMonitor.left;
    ToastCenterTelemetry::EM_PositionViewActivity::ViewExperienceRect<float,float,float,float>(
      (int *)&v45,
      (int *)&v48,
      (int *)&v44,
      (int *)&v47);
    v42 = CSingleViewShellExperience::SetPosition((CToastCenterExperienceManager *)((char *)this + 104), &rcMonitor);
    LastError = v42;
    if ( v42 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1702LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v42);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v46);
      goto LABEL_118;
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v46);
LABEL_117:
    wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (ToastCenterTelemetry::EM_DisplaySettingsChangeActivity *)v60,
      0);
    LastError = 0;
    goto LABEL_118;
  }
  *(_QWORD *)&v55.left = 0LL;
  v55.right = MulDiv((int)*((float *)this + 37), 150, 100);
  v55.bottom = MulDiv((int)*((float *)this + 38), 150, 100);
  v3 = CSingleViewShellExperience::SetPosition((CToastCenterExperienceManager *)((char *)this + 104), &v55);
  LastError = v3;
  if ( v3 >= 0 )
  {
    rc.left = 0;
    rc.top = 0;
    *(float *)&rc.right = (float)(v55.right - v55.left);
    *(float *)&rc.bottom = (float)(v55.bottom - v55.top);
    v5 = (__int64 *)*((_QWORD *)this + 93);
    v6 = *v5;
    v59 = rc;
    v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, RECT *))(v6 + 64))(
           v5,
           *((_QWORD *)this + 15),
           *((_QWORD *)this + 16),
           &v59);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1400LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v7);
    }
    goto LABEL_117;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1396LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_118:
  ToastCenterTelemetry::EM_PositionViewActivity::~EM_PositionViewActivity(v60);
  return LastError;
}
