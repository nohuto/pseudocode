/*
 * XREFs of ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_BorderRaceBackport@@@details@wil@@QEAA_NXZ
 *     ?AddProjectedShadowCaster@CWindowList@@QEAAJPEAUHWND__@@PEAX1@Z
 *     ?Clip@CAccentTransitionAnimatedVisual@@UEAAJPEBUTA_TRANSFORM_CLIP@@@Z
 *     ?ConvertLargeIntegerToDwmWindowCloseEventToken@CWindowList@@AEAA?AUDWM_WINDOW_CLOSE_EVENT_TOKEN@@AEBT_LARGE_INTEGER@@@Z
 *     ?GetCaptureWindowExclusionList@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_BUILDCAPTUREWINDOWVISUALEXCLUSIONLIST@@AEAV?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@@Z
 *     ?GetColorizationParameters@CWindowList@@AEAAXPEAUMILCMD_DWM_REDIRECTION_GETCOLORIZATIONPARAMETERS@@@Z
 *     ?GetGlobalState@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_GETGLOBALSTATE@@@Z
 *     ?GetMagnifierControlForDesktop@CWindowList@@QEAAPEAVCMagnifierControl@@_K@Z
 *     ?GetTitleBarInfo@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_GETTITLEBARINFO@@@Z
 *     ?GetWindowAttribute@CWindowList@@AEAAJPEAUMILCMD_DWM_WINDOWATTRIBUTE@@@Z
 *     ?HitTestQuery@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_HITTESTQUERY@@@Z
 *     ?InvalidateIconicBitmaps@CWindowList@@AEAAJKPEBUMILCMD_DWM_REDIRECTION_INVALIDATEICONICBITMAPS@@@Z
 *     ?IsLivePreviewAllowed@CDesktopManager@@SA_NXZ
 *     ?IsMonitorVirtual@CDesktopManager@@QEAAJPEAUHMONITOR__@@PEA_N@Z
 *     ?IsWindowCapturable@CWindowList@@AEAAJPEAUHWND__@@PEA_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnBeginAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@K@Z
 *     ?OnCreateAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@K@Z
 *     ?OnEndAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@@Z
 *     ?OnFlick@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERFLICK@@@Z
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?OnGetAnimationClockTime@CAnimationClockCoordinator@@QEAAJU_GUID@@W4DWMPANIMATION_CLOCK_TIME@@PEAT_LARGE_INTEGER@@@Z
 *     ?OnGetAnimationClockToken@CAnimationClockCoordinator@@QEAAJU_GUID@@PEAPEAX@Z
 *     ?OnGetSynchronizationCommitHandle@CAnimationClockCoordinator@@QEAAJAEBU_GUID@@KPEAPEAX@Z
 *     ?OnMagnifierSyncApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEAX_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 *     ?OnProxyWindowUpdate@CWindowList@@AEAAJPEAUHWND__@@0@Z
 *     ?OnSetAnimationClockTime@CAnimationClockCoordinator@@QEAAJU_GUID@@W4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 *     ?PostActivateLivePreview@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_ACTIVATELIVEPREVIEW@@@Z
 *     ?QueryThumbnailSourceSize@CWindowList@@AEAAJKPEAUMILCMD_DWM_REDIRECTION_QUERYTHUMBNAILSOURCESIZE@@@Z
 *     ?QueryThumbnailType@CWindowList@@AEAAJKPEAUMILCMD_DWM_REDIRECTION_QUERYTHUMBNAILTYPE@@@Z
 *     ?QueryWindowThumbnailSourceSize@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_QUERYWINDOWTHUMBNAILSOURCESIZE@@@Z
 *     ?RegisterThumbnail@CWindowList@@AEAAJKPEAUMILCMD_DWM_REDIRECTION_REGISTERTHUMBNAIL@@@Z
 *     ?RegisterWindowCloseEvent@CWindowList@@AEAAJPEAUHWND__@@PEAXUDWM_WINDOW_CLOSE_EVENT_TOKEN@@@Z
 *     ?SetColorizationParameters@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_SETCOLORIZATIONPARAMETERS@@@Z
 *     ?SetIconicBitmapBackgroundColor@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_SETIMMERSIVEICONICDEFAULTCOLOR@@@Z
 *     ?SetIconicLivePreviewBitmap@CWindowList@@AEAAJKPEBUMILCMD_DWM_REDIRECTION_SETICONICLIVEPREVIEWBITMAP@@PEBU_REMOTE_PORT_VIEW@@@Z
 *     ?SetIconicThumbnail@CWindowList@@AEAAJKPEBUMILCMD_DWM_REDIRECTION_SETICONICTHUMBNAIL@@PEBU_REMOTE_PORT_VIEW@@@Z
 *     ?StartTransition@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_STARTTRANSITION@@@Z
 *     ?TransitionBitmap@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_TRANSITIONBITMAP@@PEBU_REMOTE_PORT_VIEW@@@Z
 *     ?UnregisterThumbnail@CWindowList@@AEAAJKPEBUMILCMD_DWM_REDIRECTION_UNREGISTERTHUMBNAIL@@@Z
 *     ?UnregisterWindowCloseEvent@CWindowList@@AEAAJPEAUHWND__@@UDWM_WINDOW_CLOSE_EVENT_TOKEN@@@Z
 *     ?UpdateAccentBlurRect@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_ACCENTBLURRECTUPDATE@@@Z
 *     ?UpdateSDRToHDRBoost@CDesktopManager@@QEAAJPEAUHMONITOR__@@M@Z
 *     ?UpdateSharedVirtualDesktopVisual@CWindowList@@UEAAJKPEBUMILCMD_DWM_REDIRECTION_UPDATESHAREDVIRTUALDESKTOPVISUAL@@PEBU_REMOTE_PORT_VIEW@@@Z
 *     ?UpdateThumbnailProperties@CWindowList@@AEAAJKPEAUMILCMD_DWM_REDIRECTION_UPDATETHUMBNAILPROPERTIES@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowList::ProcessSyncDwmMessage(
        CWindowList *a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        unsigned int a6,
        struct _REMOTE_PORT_VIEW *a7,
        int *a8,
        HANDLE hObject)
{
  int IsMonitorVirtual; // ebx
  _DWORD *v14; // r12
  unsigned int v15; // r13d
  __int64 v16; // rcx
  int ThumbnailSourceSize; // eax
  int updated; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int v23; // eax
  unsigned __int64 v24; // rcx
  unsigned int v25; // esi
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  HANDLE v30; // rcx
  CAnimationClockCoordinator *v31; // rcx
  CMagnifierControl *MagnifierControlForDesktop; // rax
  bool v33; // zf
  bool v35; // sf
  __int64 v36; // rcx
  __int64 (__fastcall *v37)(__int64, HANDLE *); // rax
  __int64 v38; // rcx
  _QWORD *v39; // rax
  __int64 v40; // rcx
  __int64 (__fastcall *v41)(__int64, _QWORD, _QWORD, _QWORD *); // r10
  __int64 v42; // rcx
  _QWORD *v43; // r8
  _QWORD *v44; // rdx
  __int64 v45; // rcx
  __int64 (__fastcall *v46)(__int64, _QWORD *); // r9
  HWND v47; // rsi
  HWND v48; // rbx
  __int64 v49; // rcx
  _QWORD *v50; // rax
  __int64 v51; // rcx
  __int64 (__fastcall *v52)(__int64, _QWORD *, _QWORD); // r9
  HWND v53; // rbx
  void *v54; // rcx
  _QWORD *v55; // rax
  __int64 v56; // rcx
  __int64 (__fastcall *v57)(__int64, _QWORD, _QWORD, _QWORD *); // r10
  _QWORD *v58; // rax
  __int64 *v59; // rax
  __int64 v60; // [rsp+20h] [rbp-40h]
  unsigned int v61; // [rsp+20h] [rbp-40h]
  CMagnifier *v62; // [rsp+28h] [rbp-38h]
  struct _GUID v63; // [rsp+40h] [rbp-20h] BYREF
  __int64 v64; // [rsp+50h] [rbp-10h]
  bool v65; // [rsp+98h] [rbp+38h] BYREF

  IsMonitorVirtual = -2147024872;
  v14 = hObject;
  *(_DWORD *)hObject = 0;
  v15 = -2147467263;
  if ( a2 > 1073741937 )
  {
    switch ( a2 )
    {
      case 1073741951:
        if ( a4 != 64 )
        {
          goto LABEL_267;
        }
        updated = CWindowList::TransitionBitmap(
                    (CWindowList *)0x40000071,
                    (const struct MILCMD_DWM_REDIRECTION_TRANSITIONBITMAP *)a3,
                    a7);
        goto LABEL_105;
      case 1073741953:
        if ( a4 != 28 )
        {
          goto LABEL_267;
        }
        updated = CWindowList::UpdateAccentBlurRect(a1, (const struct MILCMD_DWM_REDIRECTION_ACCENTBLURRECTUPDATE *)a3);
        goto LABEL_105;
      case 1073741954:
        if ( a4 != 20 )
        {
          goto LABEL_267;
        }
        ThumbnailSourceSize = CDesktopManager::UpdateSDRToHDRBoost(
                                CDesktopManager::s_pDesktopManagerInstance,
                                *(HMONITOR *)(a3 + 4),
                                *(double *)(a3 + 12));
        goto LABEL_22;
      case 1073741955:
        if ( !a5 || a4 != 28 )
        {
          goto LABEL_267;
        }
        v53 = *(HWND *)(a3 + 4);
        if ( !v53 || (unsigned int)DwmValidateWindow(*(_QWORD *)(a3 + 4), a6) )
        {
          IsMonitorVirtual = CWindowList::AddProjectedShadowCaster(a1, v53, *(void **)(a3 + 12), *(void **)(a3 + 20));
        }
        else
        {
          IsMonitorVirtual = -2147024891;
        }
        v54 = *(void **)(a3 + 12);
        if ( v54 )
        {
          CloseHandle(v54);
        }
        v30 = *(HANDLE *)(a3 + 20);
        if ( v30 )
        {
          goto LABEL_127;
        }
        goto LABEL_128;
      case 1073741957:
        if ( a4 != 36 )
        {
          goto LABEL_267;
        }
        IsMonitorVirtual = CAccentTransitionAnimatedVisual::Clip(
                             (CAccentTransitionAnimatedVisual *)0x40000071,
                             (const struct TA_TRANSFORM_CLIP *)&_ImageBase);
        *v14 = 36;
        goto LABEL_266;
      case 1073741958:
        if ( !a5 || a4 != 28 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 24) )
        {
          goto LABEL_30;
        }
        CWindowList::ConvertLargeIntegerToDwmWindowCloseEventToken(1073741937LL, &hObject, (_QWORD *)(a3 + 20));
        IsMonitorVirtual = (***((__int64 (__fastcall ****)(_QWORD, _QWORD, _QWORD, HANDLE *))CDesktopManager::s_pDesktopManagerInstance
                              + 59))(
                             *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
                             *(_QWORD *)(a3 + 4),
                             *(_QWORD *)(a3 + 12),
                             &hObject);
        if ( IsMonitorVirtual < 0 )
        {
          goto LABEL_266;
        }
        v36 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
        v37 = *(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v36 + 8LL);
        goto LABEL_162;
      case 1073741959:
        if ( !a5 || a4 != 28 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 24) )
        {
          goto LABEL_30;
        }
        CWindowList::ConvertLargeIntegerToDwmWindowCloseEventToken(1073741937LL, &hObject, (_QWORD *)(a3 + 20));
        IsMonitorVirtual = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, HANDLE *))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                                          + 59)
                                                                                       + 24LL))(
                             *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
                             *(_QWORD *)(a3 + 4),
                             *(_QWORD *)(a3 + 12),
                             &hObject);
        v35 = IsMonitorVirtual < 0;
        goto LABEL_160;
      case 1073741960:
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_BorderRaceBackport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_BorderRaceBackport>::GetImpl'::`2'::impl) )
        {
          goto LABEL_170;
        }
        if ( !a5 || a4 != 28 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 24) )
        {
          goto LABEL_30;
        }
        v38 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
        goto LABEL_169;
      case 1073741961:
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_BorderRaceBackport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_BorderRaceBackport>::GetImpl'::`2'::impl) )
        {
          goto LABEL_170;
        }
        if ( !a5 || a4 != 28 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 24) )
        {
          goto LABEL_30;
        }
        v38 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
        goto LABEL_169;
      case 1073741962:
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_BorderRaceBackport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_BorderRaceBackport>::GetImpl'::`2'::impl) )
        {
          goto LABEL_170;
        }
        if ( a4 != 12 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 8) )
        {
          goto LABEL_30;
        }
        v42 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
        goto LABEL_175;
      case 1073741963:
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_BorderRaceBackport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_BorderRaceBackport>::GetImpl'::`2'::impl) )
        {
          goto LABEL_170;
        }
        if ( a4 != 12 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 8) )
        {
          goto LABEL_30;
        }
        v42 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
        goto LABEL_175;
      case 1073741964:
        if ( a4 != 20 )
        {
          goto LABEL_267;
        }
        if ( a6 == *(_DWORD *)(a3 + 16) )
        {
          goto LABEL_151;
        }
        goto LABEL_30;
      case 1073741965:
        if ( a4 != 12 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 8) )
        {
          goto LABEL_30;
        }
        v42 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
        goto LABEL_193;
      case 1073741966:
      case 1073741968:
        if ( a4 != 12 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 8) )
        {
          goto LABEL_30;
        }
        v42 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
        goto LABEL_193;
      case 1073741967:
        if ( !a5 || a4 != 28 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 24) )
        {
          goto LABEL_30;
        }
        CWindowList::ConvertLargeIntegerToDwmWindowCloseEventToken(1073741937LL, &hObject, (_QWORD *)(a3 + 20));
        v65 = 0;
        IsMonitorVirtual = CDesktopManager::IsMonitorVirtual(
                             (CDWMDXGIEnumeration **)CDesktopManager::s_pDesktopManagerInstance,
                             *(HMONITOR *)(a3 + 4),
                             &v65);
        if ( IsMonitorVirtual < 0 )
        {
          goto LABEL_266;
        }
        if ( !v65 )
        {
          goto LABEL_30;
        }
        IsMonitorVirtual = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, HANDLE *))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                                          + 59)
                                                                                       + 24LL))(
                             *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
                             *(_QWORD *)(a3 + 4),
                             *(_QWORD *)(a3 + 12),
                             &hObject);
        if ( IsMonitorVirtual < 0 )
        {
          goto LABEL_266;
        }
        IsMonitorVirtual = (*(__int64 (__fastcall **)(_QWORD, HANDLE *, _QWORD))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                                  + 59)
                                                                               + 80LL))(
                             *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
                             &hObject,
                             0LL);
        v35 = IsMonitorVirtual < 0;
LABEL_160:
        if ( v35 )
        {
          goto LABEL_266;
        }
        v36 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
        v37 = *(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v36 + 32LL);
LABEL_162:
        updated = v37(v36, &hObject);
        goto LABEL_105;
      case 1073741969:
        if ( a4 != 20 )
        {
          goto LABEL_267;
        }
        v47 = *(HWND *)(a3 + 4);
        v48 = *(HWND *)(a3 + 12);
        if ( (unsigned int)DwmValidateWindow((__int64)v47, a6)
          && (!v48 || (unsigned int)DwmValidateWindow((__int64)v48, a6)) )
        {
          updated = CWindowList::OnProxyWindowUpdate(a1, v47, v48);
          goto LABEL_105;
        }
        IsMonitorVirtual = -2147024891;
        goto LABEL_266;
      case 1073741970:
        if ( a4 != 16 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 8) )
        {
          goto LABEL_30;
        }
        v49 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
        goto LABEL_215;
      case 1073741971:
        if ( a4 != 16 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 8) )
        {
          goto LABEL_30;
        }
        v49 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
        goto LABEL_215;
      case 1073741972:
        if ( !a5 || a4 != 28 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 24) )
        {
          goto LABEL_30;
        }
        CWindowList::ConvertLargeIntegerToDwmWindowCloseEventToken(1073741937LL, &hObject, (_QWORD *)(a3 + 20));
        IsMonitorVirtual = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, HANDLE *))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                                          + 59)
                                                                                       + 152LL))(
                             *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
                             *(_QWORD *)(a3 + 4),
                             *(_QWORD *)(a3 + 12),
                             &hObject);
        if ( IsMonitorVirtual < 0 )
        {
          goto LABEL_266;
        }
        v36 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
        v37 = *(__int64 (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v36 + 160LL);
        goto LABEL_162;
      case 1073741973:
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_BorderRaceBackport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_BorderRaceBackport>::GetImpl'::`2'::impl) )
        {
          goto LABEL_170;
        }
        if ( !a5 || a4 != 28 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 24) )
        {
          goto LABEL_30;
        }
        v38 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
LABEL_169:
        v39 = CWindowList::ConvertLargeIntegerToDwmWindowCloseEventToken(v38, &hObject, (_QWORD *)(a3 + 20));
        updated = v41(v40, *(_QWORD *)(a3 + 4), *(_QWORD *)(a3 + 12), v39);
        goto LABEL_105;
      case 1073741974:
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_BorderRaceBackport>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_BorderRaceBackport>::GetImpl'::`2'::impl) )
        {
LABEL_170:
          IsMonitorVirtual = -2147467263;
          goto LABEL_266;
        }
        if ( a4 != 12 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 8) )
        {
          goto LABEL_30;
        }
        v42 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
LABEL_175:
        v43 = (_QWORD *)(a3 + 4);
LABEL_194:
        v44 = CWindowList::ConvertLargeIntegerToDwmWindowCloseEventToken(v42, &hObject, v43);
        updated = v46(v45, v44);
        break;
      case 1073741975:
        if ( a4 != 12 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 8) )
        {
          goto LABEL_30;
        }
        v42 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
LABEL_193:
        v43 = (_QWORD *)(a3 + 4);
        goto LABEL_194;
      case 1073741976:
        if ( a4 != 24 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 20) )
        {
          goto LABEL_30;
        }
        v55 = CWindowList::ConvertLargeIntegerToDwmWindowCloseEventToken(
                *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
                &hObject,
                (_QWORD *)(a3 + 16));
        updated = v57(v56, *(_QWORD *)(a3 + 4), *(unsigned int *)(a3 + 12), v55);
        goto LABEL_105;
      case 1073741977:
        if ( a4 != 16 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 8) )
        {
          goto LABEL_30;
        }
        v49 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
LABEL_215:
        v50 = CWindowList::ConvertLargeIntegerToDwmWindowCloseEventToken(v49, &hObject, (_QWORD *)(a3 + 4));
        updated = v52(v51, v50, *(unsigned int *)(a3 + 12));
        goto LABEL_105;
      case 1073741978:
        if ( a4 != 24 )
        {
          goto LABEL_267;
        }
        v63 = 0LL;
        v64 = 0LL;
        IsMonitorVirtual = CWindowList::GetCaptureWindowExclusionList((void *)0x40000071, a3, (__int64)&v63);
        if ( IsMonitorVirtual >= 0 )
        {
          IsMonitorVirtual = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _GUID *))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                                          + 59)
                                                                                       + 240LL))(
                               *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59),
                               *(_QWORD *)(a3 + 4),
                               &v63);
        }
        if ( *(_QWORD *)&v63.Data1 )
        {
          std::_Deallocate<16,0>(
            *(void **)&v63.Data1,
            (const struct std::nothrow_t *)((v64 - *(_QWORD *)&v63.Data1) & 0xFFFFFFFFFFFFFFF8uLL));
        }
        goto LABEL_266;
      case 1073741979:
        if ( a4 != 28 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 24) )
        {
          goto LABEL_30;
        }
        v58 = CWindowList::ConvertLargeIntegerToDwmWindowCloseEventToken(1073741937LL, &hObject, (_QWORD *)(a3 + 20));
        updated = CWindowList::RegisterWindowCloseEvent(a1, *(HWND *)(a3 + 4), *(_QWORD *)(a3 + 12), *v58);
        goto LABEL_105;
      case 1073741980:
        if ( a4 != 20 )
        {
          goto LABEL_267;
        }
        if ( a6 != *(_DWORD *)(a3 + 16) )
        {
          goto LABEL_30;
        }
        v59 = CWindowList::ConvertLargeIntegerToDwmWindowCloseEventToken(1073741937LL, &hObject, (_QWORD *)(a3 + 12));
        updated = CWindowList::UnregisterWindowCloseEvent(a1, *(HWND *)(a3 + 4), *v59);
        goto LABEL_105;
      case 1073741981:
        if ( a4 != 16 )
        {
          goto LABEL_267;
        }
        v65 = 0;
        IsMonitorVirtual = CWindowList::IsWindowCapturable(a1, *(HWND *)(a3 + 4), &v65);
        *(_DWORD *)(a3 + 12) = v65;
        goto LABEL_265;
      default:
        goto LABEL_151;
    }
    goto LABEL_105;
  }
  if ( a2 == 1073741937 )
  {
    if ( a4 == 72 )
    {
      hObject = &CDesktopManager::s_csDwmInstance;
      EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
      MagnifierControlForDesktop = CWindowList::GetMagnifierControlForDesktop(
                                     *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                     *(_QWORD *)(a3 + 56));
      IsMonitorVirtual = CMagnifierControl::OnMagnifierSyncApiMessage(
                           MagnifierControlForDesktop,
                           a2,
                           a3,
                           a5,
                           v60,
                           v62,
                           a8,
                           v14);
      CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)&hObject);
      goto LABEL_266;
    }
    IsMonitorVirtual = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x88980403, 0x416u, 0LL);
LABEL_152:
    v33 = IsMonitorVirtual == -2147467263;
    goto LABEL_153;
  }
  if ( a2 > 1073741885 )
  {
    if ( a2 > 1073741925 )
    {
      if ( a2 == 1073741926 )
      {
        if ( a4 != 24 )
        {
          goto LABEL_267;
        }
        v63 = *(struct _GUID *)(a3 + 4);
        updated = CAnimationClockCoordinator::OnBeginAnimationClock(
                    *((CAnimationClockCoordinator **)CDesktopManager::s_pDesktopManagerInstance + 21),
                    &v63,
                    *(_DWORD *)(a3 + 20));
        goto LABEL_105;
      }
      if ( a2 == 1073741927 )
      {
        if ( a4 != 20 )
        {
          goto LABEL_267;
        }
        v63 = *(struct _GUID *)(a3 + 4);
        updated = CAnimationClockCoordinator::OnEndAnimationClock(
                    *((CAnimationClockCoordinator **)CDesktopManager::s_pDesktopManagerInstance + 21),
                    &v63);
        goto LABEL_105;
      }
      if ( a2 != 1073741928 )
      {
        switch ( a2 )
        {
          case 1073741929:
            if ( a4 != 32 )
            {
              goto LABEL_267;
            }
            v31 = (CAnimationClockCoordinator *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 21);
            v63 = *(struct _GUID *)(a3 + 4);
            updated = CAnimationClockCoordinator::OnSetAnimationClockTime(
                        v31,
                        &v63,
                        *(_DWORD *)(a3 + 20),
                        (const union _LARGE_INTEGER *)((a3 + 24) & -(__int64)(*(_QWORD *)(a3 + 24) != 0LL)));
            goto LABEL_105;
          case 1073741930:
            if ( a4 != 28 )
            {
              goto LABEL_267;
            }
            hObject = 0LL;
            v63 = *(struct _GUID *)(a3 + 4);
            IsMonitorVirtual = CAnimationClockCoordinator::OnGetAnimationClockToken(
                                 *((CAnimationClockCoordinator **)CDesktopManager::s_pDesktopManagerInstance + 21),
                                 &v63,
                                 &hObject);
            if ( IsMonitorVirtual >= 0 )
            {
              *(_QWORD *)&v63.Data1 = 0LL;
              v29 = NtDCompositionDuplicateHandleToProcess((__int64)hObject, a6, (__int64)&v63);
              IsMonitorVirtual = v29 | 0x10000000;
              if ( v29 >= 0 )
              {
                *(_QWORD *)(a3 + 20) = *(_QWORD *)&v63.Data1;
              }
              v30 = hObject;
LABEL_127:
              CloseHandle(v30);
            }
            break;
          case 1073741931:
            if ( a4 != 28 )
            {
              goto LABEL_267;
            }
            hObject = 0LL;
            IsMonitorVirtual = CAnimationClockCoordinator::OnGetSynchronizationCommitHandle(
                                 *((CAnimationClockCoordinator **)CDesktopManager::s_pDesktopManagerInstance + 21),
                                 (const struct _GUID *)(a3 + 4),
                                 a6,
                                 &hObject);
            *(_QWORD *)(a3 + 20) = hObject;
            break;
          default:
            goto LABEL_151;
        }
LABEL_128:
        *v14 = 28;
        goto LABEL_266;
      }
      if ( a4 != 32 )
      {
        goto LABEL_267;
      }
      v63 = *(struct _GUID *)(a3 + 4);
      IsMonitorVirtual = CAnimationClockCoordinator::OnGetAnimationClockTime(
                           *((CAnimationClockCoordinator **)CDesktopManager::s_pDesktopManagerInstance + 21),
                           &v63,
                           *(_DWORD *)(a3 + 20),
                           (_QWORD *)(a3 + 24));
      *v14 = 32;
    }
    else
    {
      switch ( a2 )
      {
        case 1073741925:
          if ( a4 != 24 )
          {
            goto LABEL_267;
          }
          v63 = *(struct _GUID *)(a3 + 4);
          updated = CAnimationClockCoordinator::OnCreateAnimationClock(
                      *((CAnimationClockCoordinator **)CDesktopManager::s_pDesktopManagerInstance + 21),
                      &v63,
                      *(_DWORD *)(a3 + 20));
          goto LABEL_105;
        case 1073741886:
          if ( a4 != 12 )
          {
            goto LABEL_267;
          }
          v28 = *(_QWORD *)(a3 + 4);
          if ( !v28 || (unsigned int)DwmValidateWindow(v28, a6) )
          {
            updated = CWindowList::InvalidateIconicBitmaps(
                        a1,
                        a6,
                        (const struct MILCMD_DWM_REDIRECTION_INVALIDATEICONICBITMAPS *)a3);
            goto LABEL_105;
          }
          goto LABEL_30;
        case 1073741889:
          if ( a4 != 32 )
          {
            goto LABEL_267;
          }
          updated = CContactManager::OnGesture(
                      *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
                      (const struct MILCMD_DWM_REDIRECTION_RENDERGESTURE *)a3);
          goto LABEL_105;
        case 1073741890:
          if ( a4 != 16 )
          {
            goto LABEL_267;
          }
          updated = CContactManager::OnFlick(
                      *((struct CTouchVisual ***)CDesktopManager::s_pDesktopManagerInstance + 20),
                      (POINT *)a3);
          goto LABEL_105;
      }
      if ( a2 != 1073741897 )
      {
        switch ( a2 )
        {
          case 1073741906:
            if ( a4 != 48 )
            {
              goto LABEL_267;
            }
            updated = CWindowList::UpdateSharedVirtualDesktopVisual(
                        a1,
                        a6,
                        (const struct MILCMD_DWM_REDIRECTION_UPDATESHAREDVIRTUALDESKTOPVISUAL *)a3,
                        a7);
            goto LABEL_105;
          case 1073741910:
            if ( a4 != 16 )
            {
              goto LABEL_267;
            }
            v27 = *(_QWORD *)(a3 + 4);
            if ( !v27 || (unsigned int)DwmValidateWindow(v27, a6) )
            {
              updated = CWindowList::SetIconicBitmapBackgroundColor(
                          a1,
                          (const struct MILCMD_DWM_REDIRECTION_SETIMMERSIVEICONICDEFAULTCOLOR *)a3);
              goto LABEL_105;
            }
            goto LABEL_30;
          case 1073741918:
            if ( a4 == 8 )
            {
              hObject = &CDesktopManager::s_csDwmInstance;
              EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
              *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 23) = *(_DWORD *)(a3 + 4) != 0;
              *v14 = 8;
              CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)&hObject);
            }
            goto LABEL_267;
        }
        goto LABEL_151;
      }
      if ( a4 != 48 )
      {
        goto LABEL_267;
      }
      IsMonitorVirtual = CWindowList::StartTransition(
                           (CWindowList *)0x40000071,
                           (struct MILCMD_DWM_REDIRECTION_STARTTRANSITION *)a3);
      *v14 = 48;
    }
  }
  else
  {
    if ( a2 == 1073741885 )
    {
      if ( CDesktopManager::IsLivePreviewAllowed() )
      {
        if ( a4 != 32 )
        {
          goto LABEL_267;
        }
        v26 = *(_QWORD *)(a3 + 4);
        if ( !v26 || (unsigned int)DwmValidateWindow(v26, a6) )
        {
          updated = CWindowList::SetIconicLivePreviewBitmap(
                      a1,
                      a6,
                      (const struct MILCMD_DWM_REDIRECTION_SETICONICLIVEPREVIEWBITMAP *)a3,
                      a7);
          goto LABEL_105;
        }
        goto LABEL_30;
      }
      goto LABEL_54;
    }
    if ( a2 <= 1073741865 )
    {
      if ( a2 == 1073741865 )
      {
        if ( a4 != 36 )
        {
          goto LABEL_267;
        }
        updated = CWindowList::SetColorizationParameters(
                    a1,
                    (const struct MILCMD_DWM_REDIRECTION_SETCOLORIZATIONPARAMETERS *)a3);
        goto LABEL_105;
      }
      if ( a2 == 1073741848 )
      {
        if ( a4 != 52 )
        {
          goto LABEL_267;
        }
        v20 = *(_QWORD *)(a3 + 4);
        IsMonitorVirtual = 0;
        if ( !v20 || (unsigned int)DwmValidateWindow(v20, a6) )
        {
          CWindowList::HitTestQuery(a1, (struct MILCMD_DWM_REDIRECTION_HITTESTQUERY *)a3);
          *v14 = 52;
          goto LABEL_267;
        }
        goto LABEL_30;
      }
      if ( a2 != 1073741849 )
      {
        if ( a2 != 1073741855 )
        {
          switch ( a2 )
          {
            case 1073741856:
              if ( a4 != 57 )
              {
                goto LABEL_267;
              }
              updated = CWindowList::UpdateThumbnailProperties(
                          a1,
                          a6,
                          (struct MILCMD_DWM_REDIRECTION_UPDATETHUMBNAILPROPERTIES *)a3);
              break;
            case 1073741857:
              if ( a4 != 12 )
              {
                goto LABEL_267;
              }
              updated = CWindowList::UnregisterThumbnail(
                          a1,
                          a6,
                          (const struct MILCMD_DWM_REDIRECTION_UNREGISTERTHUMBNAIL *)a3);
              break;
            case 1073741859:
              if ( a4 != 20 )
              {
                goto LABEL_267;
              }
              ThumbnailSourceSize = CWindowList::QueryThumbnailSourceSize(
                                      a1,
                                      a6,
                                      (struct MILCMD_DWM_REDIRECTION_QUERYTHUMBNAILSOURCESIZE *)a3);
LABEL_22:
              IsMonitorVirtual = ThumbnailSourceSize;
              *v14 = 20;
              goto LABEL_266;
            case 1073741860:
              if ( a4 != 24 )
              {
                goto LABEL_267;
              }
              v16 = *(_QWORD *)(a3 + 4);
              if ( !v16 || (unsigned int)DwmValidateWindow(v16, a6) )
              {
                IsMonitorVirtual = CWindowList::QueryWindowThumbnailSourceSize(
                                     a1,
                                     (struct MILCMD_DWM_REDIRECTION_QUERYWINDOWTHUMBNAILSOURCESIZE *)a3);
              }
              else
              {
                IsMonitorVirtual = -2147024891;
              }
              *v14 = 24;
              goto LABEL_266;
            default:
              goto LABEL_151;
          }
LABEL_105:
          IsMonitorVirtual = updated;
          goto LABEL_266;
        }
        if ( a4 != 36 )
        {
          goto LABEL_267;
        }
        v19 = *(_QWORD *)(a3 + 12);
        if ( !v19 || (unsigned int)DwmValidateWindow(v19, a6) )
        {
          updated = CWindowList::RegisterThumbnail(a1, a6, (struct MILCMD_DWM_REDIRECTION_REGISTERTHUMBNAIL *)a3);
          goto LABEL_105;
        }
LABEL_30:
        IsMonitorVirtual = -2147024891;
        goto LABEL_267;
      }
      if ( a4 != 156 )
      {
        goto LABEL_267;
      }
      CWindowList::GetTitleBarInfo(a1, (struct MILCMD_DWM_REDIRECTION_GETTITLEBARINFO *)a3);
      *v14 = 156;
LABEL_34:
      IsMonitorVirtual = 0;
      goto LABEL_267;
    }
    if ( a2 == 1073741866 )
    {
      if ( a4 != 36 )
      {
        goto LABEL_267;
      }
      CWindowList::GetColorizationParameters(
        (CWindowList *)0x40000071,
        (struct MILCMD_DWM_REDIRECTION_GETCOLORIZATIONPARAMETERS *)a3);
      *v14 = 36;
      goto LABEL_34;
    }
    if ( a2 != 1073741867 )
    {
      if ( a2 == 1073741875 )
      {
        if ( a4 != 20 )
        {
          goto LABEL_267;
        }
        ThumbnailSourceSize = CWindowList::GetGlobalState(
                                (CWindowList *)0x40000071,
                                (struct MILCMD_DWM_REDIRECTION_GETGLOBALSTATE *)a3);
        goto LABEL_22;
      }
      if ( a2 != 1073741881 )
      {
        if ( a2 == 1073741882 )
        {
          if ( a4 != 24 )
          {
            goto LABEL_267;
          }
          v21 = *(_QWORD *)(a3 + 4);
          if ( !v21 || (unsigned int)DwmValidateWindow(v21, a6) )
          {
            updated = CWindowList::SetIconicThumbnail(
                        a1,
                        a6,
                        (const struct MILCMD_DWM_REDIRECTION_SETICONICTHUMBNAIL *)a3,
                        a7);
            goto LABEL_105;
          }
          goto LABEL_30;
        }
        if ( a2 == 1073741884 )
        {
          if ( a4 != 16 )
          {
            goto LABEL_267;
          }
          IsMonitorVirtual = CWindowList::QueryThumbnailType(
                               a1,
                               a6,
                               (struct MILCMD_DWM_REDIRECTION_QUERYTHUMBNAILTYPE *)a3);
LABEL_265:
          *v14 = 16;
          goto LABEL_266;
        }
LABEL_151:
        IsMonitorVirtual = -2147467263;
        goto LABEL_152;
      }
      IsMonitorVirtual = 0;
      if ( !CDesktopManager::IsLivePreviewAllowed() )
      {
LABEL_54:
        IsMonitorVirtual = -2147024846;
        goto LABEL_267;
      }
      v22 = *(unsigned int *)(a3 + 8);
      if ( (unsigned __int64)(8 * v22) > 0xFFFFFFFF )
      {
        v61 = 927;
      }
      else
      {
        v23 = 8 * v22 + 32;
        if ( v23 < 0x20 )
        {
          v61 = 928;
        }
        else
        {
          if ( !*(_DWORD *)(a3 + 28) )
          {
LABEL_61:
            if ( a4 != v23 )
            {
              goto LABEL_267;
            }
            updated = CWindowList::PostActivateLivePreview(a1, (HWND *)a3);
            goto LABEL_105;
          }
          v24 = 16 * v22;
          if ( v24 > 0xFFFFFFFF )
          {
            v61 = 934;
          }
          else
          {
            if ( (unsigned int)v24 + v23 >= v23 )
            {
              v23 += v24;
              goto LABEL_61;
            }
            v61 = 935;
          }
        }
      }
      IsMonitorVirtual = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, v61, 0LL);
      goto LABEL_152;
    }
    if ( !a5
      || a4 <= 0x18
      || (v25 = *(_DWORD *)(a3 + 20) + 24, *(_DWORD *)(a3 + 20) >= 0xFFFFFFE8)
      || a4 < v25
      || !*(_DWORD *)(a3 + 4) )
    {
LABEL_267:
      if ( a8 )
      {
        *a8 = IsMonitorVirtual;
      }
      goto LABEL_152;
    }
    IsMonitorVirtual = CWindowList::GetWindowAttribute(a1, (struct MILCMD_DWM_WINDOWATTRIBUTE *)a3);
    *v14 = v25;
  }
LABEL_266:
  v33 = IsMonitorVirtual == -2147467263;
  if ( IsMonitorVirtual != -2147467263 )
  {
    goto LABEL_267;
  }
LABEL_153:
  if ( !v33 )
  {
    return 0;
  }
  return v15;
}
