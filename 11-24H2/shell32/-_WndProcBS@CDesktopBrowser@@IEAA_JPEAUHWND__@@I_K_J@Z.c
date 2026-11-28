/*
 * XREFs of ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A07DC
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800A06E0 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x18002F2A0 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x180051864 (-WatchCurrentThread@DesktopWallpaperTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180052D78 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z @ 0x18008CCB8 (-_ShowHideAppStartingCursor@CAppCursorManager@@IEAAXPEAUIUnknown@@_NW4APPCURSORCONTEXT@@@Z.c)
 *     ?Restore@CWaitCursorManager@@UEAAJXZ @ 0x1800A1C40 (-Restore@CWaitCursorManager@@UEAAJXZ.c)
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A2A80 (-QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x180106748 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180106934 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180106C90 (-_GetListview@CDesktopBrowser@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x180106D4C (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x180106FB0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180107244 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180107424 (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x180107B60 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 *     ?OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z @ 0x18011E890 (-OnDisplayChanged@CMultimonWallpaperState@@QEAAXPEA_N@Z.c)
 *     ?WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ @ 0x180133BDC (-WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1801374C4 (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?SessionChanged@CSlideshow@@QEAAX_K@Z @ 0x180137A3C (-SessionChanged@CSlideshow@@QEAAX_K@Z.c)
 *     ?Tick@CSlideshow@@QEAAJ_J@Z @ 0x180137D08 (-Tick@CSlideshow@@QEAAJ_J@Z.c)
 *     ?HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ @ 0x180137F20 (-HandleDisplayChangeMessage@CDesktopWallpaper@@QEAA_JXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180138498 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180146160 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x180146588 (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1801996A4 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?_InitMonitors@CDesktopBrowser@@IEAAXXZ @ 0x18019CB20 (-_InitMonitors@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnDeviceBroadcast@@YAXPEAUHWND__@@_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x18019EA08 (-_OnDeviceBroadcast@@YAXPEAUHWND__@@_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 *     ??$_MakeAndInitializeOnSTAThread@VLocalSTAServerWrapper@@UIUnknown@@V_lambda_e117d82d43412a9c0c2e4cf3c5211455_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIUnknown@@AEBV_lambda_e117d82d43412a9c0c2e4cf3c5211455_@@@Z @ 0x1801AB42C (--$_MakeAndInitializeOnSTAThread@VLocalSTAServerWrapper@@UIUnknown@@V_lambda_e117d82d43412a9c0c2.c)
 *     ?_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z @ 0x1801B93F0 (-_OnAddToRecent@CDesktopBrowser@@IEAAXPEAXK@Z.c)
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x1801BA0A8 (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     ?BroadcastSettingsChanged@CDesktopBrowser@@IEAA?AUfire_and_forget@winrt@@XZ @ 0x1801C29B4 (-BroadcastSettingsChanged@CDesktopBrowser@@IEAA-AUfire_and_forget@winrt@@XZ.c)
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C4E48 (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1801C591C (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z @ 0x1801C5A60 (-_OnFinalInitialize@CDesktopBrowser@@IEAAX_J@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1801C8988 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1801DBE44 (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x1801DCC40 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ?PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180203A6C (-PropagateMessageCrossProcSafe@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NXZ @ 0x180203CA8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA_NXZ.c)
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXIPEAPEAUHMONITOR__@@@Z @ 0x180204B8C (-UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXIPEAPEAUHMONITOR__@@@Z.c)
 *     ?IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z @ 0x180217D08 (-IsEnabled@DesktopPersonalizationTelemetry@@SA_NE_K@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180219C4C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler@@@det.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180220030 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ @ 0x180226D64 (-_UpdateWallpaperWindow@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_InitScheduler@CDesktopBrowser@@IEAAJXZ @ 0x18022AF2C (-_InitScheduler@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_SaveViewState@CDesktopBrowser@@IEAAJXZ @ 0x18022ED78 (-_SaveViewState@CDesktopBrowser@@IEAAJXZ.c)
 *     ?IsXamlDesktopControllerEnabled@CDesktopBrowser@@IEAA_NXZ @ 0x180234674 (-IsXamlDesktopControllerEnabled@CDesktopBrowser@@IEAA_NXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@AEAH@Z @ 0x1804B9FD8 (--$MakeAndInitialize@VLocalServerWrapper@@UIUnknown@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 *     ??$RestoreViewSettings@H_KK@DesktopWallpaperTelemetry@@SAX$$QEAH$$QEA_K$$QEAK@Z @ 0x1804BA0A0 (--$RestoreViewSettings@H_KK@DesktopWallpaperTelemetry@@SAX$$QEAH$$QEA_K$$QEAK@Z.c)
 *     ?CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ @ 0x1804BD84C (-CreateSavedWindowsRestoreTabs@CDesktopBrowser@@KAJXZ.c)
 *     ?OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z @ 0x1804BFDE0 (-OnDesktopControllerEnableChanged@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?OnGamingExperienceActiveChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804C0040 (-OnGamingExperienceActiveChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x1804C0270 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     ?Repaint@DesktopWallpaperTelemetry@@SAXXZ @ 0x1804C05D0 (-Repaint@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?RestoreMessageRecieved@DesktopWallpaperTelemetry@@SAXXZ @ 0x1804C07C4 (-RestoreMessageRecieved@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1804C1130 (-_AnimatingWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1804C133C (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804C2204 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x1804C2238 (-_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z.c)
 *     ?_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z @ 0x1804C2378 (-_OnCreate@CDesktopBrowser@@IEAAJPEBUtagCREATESTRUCTW@@@Z.c)
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804C255C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1804C26CC (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_OnFocusMsg@CDesktopBrowser@@IEAAJI_K_J@Z @ 0x1804C2898 (-_OnFocusMsg@CDesktopBrowser@@IEAAJI_K_J@Z.c)
 *     ?_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804C28FC (-_OnRaise@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_RepaintBlurredWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1804C2A34 (-_RepaintBlurredWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804C2C70 (-_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA?AW4Variant_39071906@@W4VariantReportingKind@3@_N@Z @ 0x1804C3190 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_39071906@@@details@wil@@QEAA-AW4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NXZ @ 0x1804C32A0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_59927077@@@details@wil@@QEAA_NXZ.c)
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ @ 0x1804C3888 (-s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ.c)
 *     ?FindAndSetForegroundWindow@@YAHI@Z @ 0x1804C5A24 (-FindAndSetForegroundWindow@@YAHI@Z.c)
 *     DDEHandleMsgs @ 0x1804CE660 (DDEHandleMsgs.c)
 *     DDEHandleTimeout @ 0x1804CE73C (DDEHandleTimeout.c)
 *     ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x1804FD764 (-HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z.c)
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z @ 0x180505B90 (-ShowShellInfrastuctureCriticalFailureDialog@@YAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=25
__int64 __fastcall CDesktopBrowser::_WndProcBS(
        CDesktopBrowser *this,
        HWND hWnd,
        __int64 a3,
        unsigned __int64 a4,
        struct _DEV_BROADCAST_HDR *lParam)
{
  unsigned __int64 v5; // r14
  unsigned int v6; // r12d
  HWND v7; // rsi
  struct _DEV_BROADCAST_HDR *v10; // r15
  struct _DEV_BROADCAST_HDR *v11; // r9
  __int64 v12; // rbx
  BOOL v13; // r13d
  __int64 v14; // rcx
  ULONG (__stdcall *AddRef)(IUnknown *); // rax
  COLORREF v18; // ebx
  HBRUSH StockObject; // rax
  HWND v20; // rcx
  bool v21; // dl
  __int64 v22; // r8
  int v23; // eax
  HWND v24; // rcx
  WPARAM v25; // r8
  UINT v26; // edx
  IUnknown *v27; // rdx
  bool v28; // dl
  bool v29; // r8
  int v30; // r9d
  HWND v31; // rcx
  HWND Listview; // rax
  bool v33; // dl
  __int64 v34; // rcx
  unsigned int v35; // eax
  __int64 v36; // rdx
  unsigned __int64 v37; // rdx
  unsigned __int8 v38; // cl
  CDesktopBrowser *v39; // rcx
  __int64 v40; // r8
  HWND v41; // rcx
  HWND v42; // rcx
  const struct tagCREATESTRUCTW *v43; // rdx
  HDC DC; // rcx
  HDC CompatibleDC; // rax
  HGDIOBJ v46; // rbx
  CMultimonWallpaperState *v47; // rcx
  __int64 v48; // rcx
  HWND v49; // rcx
  LRESULT v50; // rax
  HWND v51; // rcx
  HWND v52; // rcx
  WPARAM v53; // r8
  UINT v54; // edx
  HWND v55; // rcx
  LRESULT v56; // rax
  unsigned int v57; // eax
  CSlideshow **v58; // rbx
  HWND v59; // rcx
  int v60; // eax
  int v61; // eax
  wil::details::in1diag3 *v62; // rcx
  __int64 v63; // rdx
  __int64 *v64; // rbx
  HRESULT AgileReference; // eax
  DWORD (__cdecl *v66)(LPVOID); // rcx
  char *v67; // rax
  void *v68; // rbx
  int updated; // eax
  bool IsXamlDesktopControllerEnabled; // al
  __int64 v71; // rcx
  HWND hWnda; // [rsp+30h] [rbp-A1h]
  _BYTE v73[8]; // [rsp+38h] [rbp-99h] BYREF
  HGDIOBJ h; // [rsp+40h] [rbp-91h]
  HDC hdc; // [rsp+48h] [rbp-89h]
  HANDLE hObject; // [rsp+50h] [rbp-81h]
  IUnknown *pUnk; // [rsp+58h] [rbp-79h] BYREF
  void *ppvBits; // [rsp+60h] [rbp-71h] BYREF
  HDC v79; // [rsp+68h] [rbp-69h] BYREF
  tagRECT rect; // [rsp+70h] [rbp-61h] BYREF
  BITMAPINFO pbmi; // [rsp+80h] [rbp-51h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+57h]

  v5 = a4;
  v6 = a3;
  v7 = hWnd;
  hWnda = hWnd;
  v10 = lParam;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  if ( (unsigned int)a3 > 0x3E3 )
  {
    if ( (unsigned int)a3 > 0x45C )
    {
      if ( (unsigned int)a3 > 0x530 )
      {
        if ( (_DWORD)a3 != 1329 && (_DWORD)a3 != 1330 )
        {
          switch ( (_DWORD)a3 )
          {
            case 0x533:
              ShowShellInfrastuctureCriticalFailureDialog(v5);
              goto LABEL_14;
            case 0x534:
            case 0x535:
              goto LABEL_13;
            case 0x536:
              IsXamlDesktopControllerEnabled = CDesktopBrowser::IsXamlDesktopControllerEnabled(this);
              CDesktopBrowser::OnDesktopControllerEnableChanged(this, IsXamlDesktopControllerEnabled);
              goto LABEL_14;
            case 0x537:
              CDesktopBrowser::OnGamingExperienceActiveChanged(this);
              goto LABEL_14;
          }
          if ( (_DWORD)a3 != 1336 )
            goto LABEL_12;
          goto LABEL_295;
        }
      }
      else if ( (_DWORD)a3 != 1328 )
      {
        switch ( (_DWORD)a3 )
        {
          case 0x45D:
            UpdateWindow(hWnd);
            goto LABEL_14;
          case 0x45E:
            CDesktopBrowser::_OnCreateApiSurface(this, v5, (LPARAM)lParam);
            goto LABEL_14;
          case 0x460:
            v11 = lParam;
            v25 = v5;
            v26 = 1190;
            v24 = (HWND)*((_QWORD *)this + 19);
            goto LABEL_86;
          case 0x462:
            LOBYTE(hWnd) = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler>::ReportUsage(
              &`wil::Feature<__WilFeatureTraits_Feature_DesktopSettingsBackupRestoreHandler>::GetImpl'::`2'::impl,
              hWnd);
            DesktopWallpaperTelemetry::RestoreMessageRecieved();
            SetLastError(0);
            SendMessageW(*((HWND *)this + 19), 0x4B6u, v5, (LPARAM)lParam);
            LODWORD(v79) = GetLastError();
            ppvBits = (void *)*((_QWORD *)this + 19);
            LODWORD(pUnk) = 0;
            DesktopWallpaperTelemetry::RestoreViewSettings<int,unsigned __int64,unsigned long>(&pUnk, &ppvBits, &v79);
            SetLastError(0);
            SendMessageW(*((HWND *)this + 18), 0x111u, 0xA220uLL, 0LL);
            LODWORD(pUnk) = GetLastError();
            ppvBits = (void *)*((_QWORD *)this + 18);
            LODWORD(v79) = 1;
            DesktopWallpaperTelemetry::RestoreViewSettings<int,unsigned __int64,unsigned long>(&v79, &ppvBits, &pUnk);
            goto LABEL_32;
          case 0x466:
            *((_BYTE *)this + 793) = 0;
            DesktopWallpaperTelemetry::WatchCurrentThread((__int64)&pbmi, (__int64)"Repaint");
            DesktopWallpaperTelemetry::Repaint();
            if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
              CWallpaperRenderer::UpdateBlurredWallpaper(
                (CWallpaperRenderer *)(*((_QWORD *)this + 54) + 48LL),
                *((_DWORD *)this + 75),
                (HMONITOR *)this + 38);
            wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&pbmi);
            v12 = 1LL;
            goto LABEL_32;
          case 0x52C:
            v12 = (int)CDesktopBrowser::_OnWallpaperUpdate(this, v5, lParam);
            goto LABEL_14;
        }
        if ( (_DWORD)a3 != 1325 && (unsigned int)(a3 - 1326) > 1 )
          goto LABEL_12;
      }
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper(this) )
        goto LABEL_14;
      v56 = CDesktopWallpaper::HandleSlideshowMessage(*((CDesktopWallpaper **)this + 54), v6, v5, (__int64)lParam);
      goto LABEL_209;
    }
    if ( (_DWORD)a3 == 1116 )
    {
      CDesktopBrowser::_OnShowDesktopVisuals(this, v5, (__int64)lParam);
      goto LABEL_14;
    }
    if ( (unsigned int)a3 > 0x44B )
    {
      switch ( (_DWORD)a3 )
      {
        case 0x44C:
          *((_BYTE *)this + 779) = v5 != 0;
          goto LABEL_13;
        case 0x44D:
          CDesktopBrowser::_SaveState(this);
          break;
        case 0x453:
          CDesktopBrowser::_OnRaise(this, v5, (__int64)lParam);
          break;
        case 0x455:
          CDesktopBrowser::CreateSavedWindowsRestoreTabs();
          break;
        case 0x458:
        case 0x459:
          CDesktopBrowser::_OnFocusMsg(this, a3, v5, 0LL);
          break;
        case 0x45A:
          CDesktopBrowser::_SetupAppRan(this, (unsigned __int64)hWnd, a3);
          break;
        case 0x45B:
          CDesktopBrowser::_OnFinalInitialize(this, (__int64)lParam);
          break;
        default:
          goto LABEL_12;
      }
      goto LABEL_14;
    }
    switch ( (_DWORD)a3 )
    {
      case 0x44B:
        *((_BYTE *)this + 296) = v5 != 0;
        v10 = 0LL;
        v5 = 0LL;
        CDesktopBrowser::_InitMonitors(this);
        if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
        {
          updated = CDesktopBrowser::_UpdateWallpaperWindow(this);
          if ( updated < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x11F4,
              (int)"shell\\shell32\\unicpp\\desktop.cpp",
              (const char *)(unsigned int)updated);
          v12 = CDesktopWallpaper::HandleDisplayChangeMessage(*((CDesktopWallpaper **)this + 54));
        }
        goto LABEL_250;
      case 0x3E4:
      case 0x3E5:
      case 0x3E6:
      case 0x3E7:
      case 0x3E8:
        goto LABEL_205;
      case 0x412:
        CDesktopBrowser::_OnAddToRecent(this, (void *)v5, (unsigned int)lParam);
        goto LABEL_14;
      case 0x413:
        v67 = (char *)SHLockShared((HANDLE)v5, (DWORD)lParam);
        v68 = v67;
        if ( v67 )
        {
          *((_DWORD *)v67 + 3) = (unsigned int)SHWaitOp_OperateInternal(
                                                 *((_DWORD *)v67 + 1),
                                                 (const struct _ITEMIDLIST_ABSOLUTE *)(v67 + 20));
          SHUnlockShared(v68);
        }
        v12 = 0LL;
        goto LABEL_14;
    }
    if ( (_DWORD)a3 != 1046 )
    {
      if ( (_DWORD)a3 != 1048 )
        goto LABEL_12;
      LODWORD(v79) = (_DWORD)lParam;
      if ( (unsigned int)lParam > 0x14 )
        goto LABEL_60;
      if ( !v5 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + (int)lParam + 56);
        goto LABEL_60;
      }
      if ( *((_QWORD *)this + (int)lParam + 56) )
      {
LABEL_60:
        v12 = 1LL;
LABEL_32:
        v7 = hWnda;
        goto LABEL_14;
      }
      pUnk = 0LL;
      if ( *((_BYTE *)&unk_180741DA0 + 24 * (int)lParam) )
      {
        v61 = Microsoft::WRL::Details::MakeAndInitialize<LocalServerWrapper,IUnknown,int &>(&pUnk, &v79);
        v62 = retaddr;
        if ( v61 >= 0 )
          goto LABEL_218;
        v63 = 4707LL;
      }
      else
      {
        ppvBits = &v79;
        v61 = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<LocalSTAServerWrapper,IUnknown,_lambda_e117d82d43412a9c0c2e4cf3c5211455_>(
                &unk_180741DA0,
                hWnd,
                &pUnk,
                &ppvBits);
        v62 = retaddr;
        if ( v61 >= 0 )
          goto LABEL_218;
        v63 = 4711LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v62,
        (void *)v63,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v61);
LABEL_218:
      if ( pUnk )
      {
        v64 = (__int64 *)((char *)this + 8 * (int)v79);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v64 + 56);
        AgileReference = RoGetAgileReference(
                           AGILEREFERENCE_DELAYEDMARSHAL,
                           &IID_IUnknown,
                           pUnk,
                           (IAgileReference **)v64 + 56);
        if ( AgileReference < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x126E,
            (int)"shell\\shell32\\unicpp\\desktop.cpp",
            (const char *)(unsigned int)AgileReference);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
      goto LABEL_60;
    }
    if ( v5 )
    {
      switch ( v5 )
      {
        case 1uLL:
LABEL_232:
          v53 = 0LL;
          v54 = 1379;
          goto LABEL_178;
        case 2uLL:
          if ( (unsigned int)FindAndSetForegroundWindow(2uLL) )
            goto LABEL_14;
          v66 = (DWORD (__cdecl *)(LPVOID))lambda_ed7adb8822251162338ef5e1df3b2bd6_::_lambda_invoker_cdecl_;
          break;
        case 3uLL:
          v54 = 1379;
          v53 = 2LL;
          goto LABEL_178;
        case 4uLL:
        case 5uLL:
          v54 = 1379;
          v53 = 1LL;
          goto LABEL_178;
        case 6uLL:
          goto LABEL_232;
        case 7uLL:
          if ( (unsigned int)FindAndSetForegroundWindow(1uLL) )
            goto LABEL_14;
          v66 = (DWORD (__cdecl *)(LPVOID))lambda_88ce2f2e15fe8a737b1ae6b2a654ef52_::_lambda_invoker_cdecl_;
          break;
        case 8uLL:
          goto LABEL_232;
        default:
          goto LABEL_13;
      }
    }
    else
    {
      if ( (unsigned int)FindAndSetForegroundWindow(0LL) )
        goto LABEL_14;
      v66 = lambda_856f828d9b2937e4e82d7bd7c54ee067_::_lambda_invoker_cdecl_;
    }
    SHCreateThread(v66, 0LL, 8u, 0LL);
    goto LABEL_14;
  }
  if ( (_DWORD)a3 == 995 )
  {
LABEL_205:
    v56 = DDEHandleMsgs(*((_QWORD *)this + 18), (unsigned int)a3, v5, lParam);
    goto LABEL_209;
  }
  v14 = 130LL;
  if ( (unsigned int)a3 <= 0x82 )
  {
    if ( (_DWORD)a3 == 130 )
    {
      CDesktopBrowser::RegisterWindow((CDesktopBrowser *)((char *)this + 64), 1, -1);
      RemovePropW(v7, L"pszDesktopTitleW");
      v51 = (HWND)*((_QWORD *)this + 30);
      if ( v51 && IsWindow(v51) )
        PostMessageW(*((HWND *)this + 30), 0x12u, 0LL, 0LL);
      SafeRelease<IViewSettings>((__int64 *)this + 28);
      CDesktopBrowser::Release(this);
      PostQuitMessage(0);
      goto LABEL_14;
    }
    if ( (unsigned int)a3 > 0x1A )
    {
      if ( (_DWORD)a3 == 32 )
      {
        v13 = 1;
        if ( (unsigned __int16)lParam == 10
          || (unsigned __int16)lParam == 11
          || (unsigned __int16)lParam == 12
          || (unsigned __int16)lParam == 13
          || (unsigned __int16)lParam == 14
          || (unsigned __int16)lParam == 15
          || (unsigned int)(unsigned __int16)lParam - 16 < 2 )
        {
          goto LABEL_13;
        }
        pUnk = 0LL;
        if ( CDesktopBrowser::QueryService(
               (CDesktopBrowser *)((char *)this + 16),
               &IID_IWaitCursorManager,
               &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
               (void **)&pUnk) >= 0 )
        {
          AddRef = pUnk->lpVtbl[1].AddRef;
          if ( !((char *)AddRef == (char *)CWaitCursorManager::Restore
               ? CWaitCursorManager::Restore((CWaitCursorManager *)pUnk)
               : ((unsigned int (*)(void))AddRef)()) )
          {
            v12 = 1LL;
            v13 = 0;
          }
        }
        if ( pUnk )
          ((void (__fastcall *)(IUnknown *))pUnk->lpVtbl->Release)(pUnk);
        goto LABEL_32;
      }
      if ( (_DWORD)a3 == 43 || (_DWORD)a3 == 44 )
      {
        v49 = (HWND)*((_QWORD *)this + 19);
        if ( v49 )
          v50 = SendMessageW(v49, a3, v5, (LPARAM)lParam);
        else
          v50 = 0LL;
        v13 = v50 == 0;
        goto LABEL_14;
      }
      if ( (_DWORD)a3 != 52 )
      {
        if ( (_DWORD)a3 != 70 )
        {
          if ( (_DWORD)a3 == 71 )
          {
LABEL_12:
            v13 = 1;
LABEL_13:
            v7 = hWnd;
            goto LABEL_14;
          }
          if ( (_DWORD)a3 != 78 )
          {
            if ( (_DWORD)a3 == 80 )
            {
              LOBYTE(v13) = v5 != 0;
              goto LABEL_13;
            }
            goto LABEL_12;
          }
          if ( lParam[1].dbch_devicetype == -10 || lParam[1].dbch_devicetype == -9 )
          {
            v27 = (IUnknown *)((char *)this + 16);
            if ( !this )
              v27 = 0LL;
            CAppCursorManager::_ShowHideAppStartingCursor(
              (unsigned int *)this + 34,
              v27,
              lParam[1].dbch_devicetype == -9);
          }
          v12 = 0LL;
          goto LABEL_14;
        }
        lParam[1].dbch_devicetype = GetSystemMetrics(76);
        lParam[1].dbch_reserved = GetSystemMetrics(77);
        lParam[2].dbch_size = GetSystemMetrics(78);
        lParam[2].dbch_devicetype = GetSystemMetrics(79);
LABEL_143:
        v13 = 1;
        goto LABEL_14;
      }
      switch ( v5 )
      {
        case 4uLL:
          if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
          {
            v36 = *((_QWORD *)this + 54);
            if ( lParam )
            {
              v47 = *(CMultimonWallpaperState **)(v36 + 64);
              if ( v47 )
                CMultimonWallpaperState::OnDisplayChanged(v47, (bool *)(v36 + 99));
              if ( !*((_DWORD *)this + 62) )
              {
                v48 = *((_QWORD *)this + 94);
                if ( v48 )
                  (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v48 + 40LL))(v48, 0LL, v22, 0LL);
              }
              break;
            }
            CWallpaperRenderer::UpdateImage((CWallpaperRenderer *)(v36 + 48));
            if ( DesktopPersonalizationTelemetry::IsEnabled(v38, v37) )
              DesktopPersonalizationTelemetry::WallpaperUpdatedViaUpdateImageToSystemSetting();
          }
          if ( !*((_BYTE *)this + 294) || !*((_DWORD *)this + 62) )
            CDesktopBrowser::_EnsureAutoColorization(this, v21);
          CDesktopBrowser::_HandleSlideshowEnableDisable(this);
          CDesktopBrowser::_OnSystemParametersChanged(this, 0x1Au, 0x14uLL, 0LL);
          v23 = *((_DWORD *)this + 193);
          if ( v23 )
            *((_DWORD *)this + 193) = v23 - 1;
          else
            PostMessageW(*((HWND *)this + 18), 0x532u, 2uLL, 0LL);
          break;
        case 5uLL:
          CDesktopBrowser::_LoadWallpaper(this);
          break;
        case 6uLL:
          rect = 0LL;
          GetClientRect(hWnd, &rect);
          if ( 4 * (rect.right - rect.left) * (rect.bottom - rect.top) == (_DWORD)lParam )
          {
            hObject = OpenFileMappingW(0xF001Fu, 0, L"Local\\Microsoft-Windows-DesktopBackground");
            if ( hObject )
            {
              DC = GetDC(v7);
              hdc = DC;
              if ( DC )
              {
                memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
                pbmi.bmiHeader.biSize = 40;
                pbmi.bmiHeader.biWidth = rect.right - rect.left;
                pbmi.bmiHeader.biHeight = rect.bottom - rect.top;
                *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
                ppvBits = 0LL;
                h = CreateDIBSection(DC, &pbmi, 0, &ppvBits, hObject, 0);
                if ( h )
                {
                  CompatibleDC = CreateCompatibleDC(hdc);
                  v79 = CompatibleDC;
                  if ( CompatibleDC )
                  {
                    v46 = SelectObject(CompatibleDC, h);
                    CDesktopBrowser::PaintWallpaper((CDesktopBrowser *)((char *)this + 72), hWnda, v79);
                    SelectObject(v79, v46);
                    DeleteDC(v79);
                    v12 = 1LL;
                  }
                  DeleteObject(h);
                }
                ReleaseDC(hWnda, hdc);
              }
              CloseHandle(hObject);
            }
          }
          break;
      }
      v20 = (HWND)*((_QWORD *)this + 19);
      if ( v20 )
        SendMessageW(v20, v6, v5, (LPARAM)lParam);
      goto LABEL_32;
    }
    if ( (_DWORD)a3 != 26 )
    {
      switch ( (_DWORD)a3 )
      {
        case 1:
          SendMessageW(hWnd, 0x127u, 3uLL, 0LL);
          if ( LoadStringW(g_hinst, 0x1042u, (LPWSTR)this + 308, 64) )
            SetPropW(hWnda, L"pszDesktopTitleW", (char *)this + 616);
          if ( (int)CDesktopBrowser::_OnCreate(this, v43) >= 0 )
          {
            v13 = 1;
          }
          else
          {
            CDesktopBrowser::_OnDestroy(this);
            v12 = -1LL;
          }
          *((_BYTE *)this + 294) = CDesktopBrowser::s_IsAnimationEnabled();
          *((_DWORD *)this + 192) = ReadTransitionAnimationDuration();
          goto LABEL_32;
        case 2:
          CDesktopBrowser::_OnDestroy(this);
          goto LABEL_14;
        case 5:
          if ( v5 == 1 )
            ShowWindow(*((HWND *)this + 18), 9);
          Listview = CDesktopBrowser::_GetListview((CDesktopBrowser *)v14, *((HWND *)this + 19));
          CDesktopBrowser::UpdateViewSize(this, v33, Listview);
          goto LABEL_32;
        case 6:
          if ( !(_WORD)v5 )
          {
            SendMessageW(hWnd, 0x127u, 0x30001uLL, 0LL);
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_59927077>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_59927077>::GetImpl'::`2'::impl) )
            {
              v42 = (HWND)*((_QWORD *)this + 19);
              if ( v42 )
                SendMessageW(v42, v6, v5, (LPARAM)lParam);
            }
          }
          goto LABEL_143;
        case 7:
          v41 = (HWND)*((_QWORD *)this + 19);
          if ( !v41 )
            goto LABEL_13;
          SetFocus(v41);
          goto LABEL_14;
      }
      if ( (_DWORD)a3 != 16 )
      {
        if ( (_DWORD)a3 != 20 )
        {
          if ( (_DWORD)a3 == 21 )
          {
            if ( CDesktopBrowser::_IsDesktopWallpaperInitialized(this) )
            {
              CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(*((_QWORD *)this + 54) + 48LL), v28, v29);
              v30 = 0;
            }
            if ( *((_DWORD *)this + 62) == v30 && *((_QWORD *)this + 94) )
            {
              if ( CDesktopBrowser::_AnimatingWallpaper(this) )
                CDesktopBrowser::_CreateAndFadeWallpaper(v39, *((_DWORD *)this + 192));
              else
                (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v40 + 40LL))(v40, 0LL);
              v30 = 0;
            }
            v31 = (HWND)*((_QWORD *)this + 19);
            if ( v31 )
            {
              SendMessageW(v31, v6, v5, (LPARAM)lParam);
              v30 = 0;
            }
            if ( *((_DWORD *)this + 62) == v30 )
              CDesktopBrowser::_RepaintBlurredWallpaper(this);
          }
          else
          {
            if ( (_DWORD)a3 != 22 )
              goto LABEL_12;
            if ( !v5 )
              goto LABEL_13;
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 93) + 48LL))(
              *((_QWORD *)this + 93),
              0LL,
              0LL);
            DestroyWindow(v7);
          }
          goto LABEL_14;
        }
        if ( *((_BYTE *)this + 792) )
        {
          rect = 0LL;
          GetClipBox((HDC)v5, &rect);
          v18 = SetDCBrushColor((HDC)v5, 0);
          StockObject = (HBRUSH)GetStockObject(18);
          FillRect((HDC)v5, &rect, StockObject);
          SetDCBrushColor((HDC)v5, v18);
          CDesktopBrowser::_PaintDesktopWatermarkText(this, v7, (HDC)v5);
        }
        else
        {
          CDesktopBrowser::PaintWallpaper((CDesktopBrowser *)((char *)this + 72), hWnd, (HDC)v5);
        }
LABEL_43:
        v12 = 1LL;
        goto LABEL_14;
      }
      v25 = 0LL;
      v26 = 1366;
      v24 = (HWND)*((_QWORD *)this + 30);
LABEL_86:
      SendMessageW(v24, v26, v25, (LPARAM)v11);
      goto LABEL_14;
    }
    if ( a4 == 20 )
    {
LABEL_74:
      CDesktopBrowser::BroadcastSettingsChanged(this, v73);
      goto LABEL_14;
    }
LABEL_250:
    CDesktopBrowser::_OnSystemParametersChanged(this, v6, v5, (__int64)v10);
    goto LABEL_74;
  }
  if ( (unsigned int)a3 > 0x2B1 )
  {
    if ( (_DWORD)a3 == 736 )
    {
      v60 = CDesktopBrowser::_SaveViewState(this);
      if ( v60 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xBA9,
          (int)"shell\\shell32\\unicpp\\desktop.cpp",
          (const char *)(unsigned int)v60);
      goto LABEL_14;
    }
    if ( (_DWORD)a3 == 783 || (_DWORD)a3 == 785 )
    {
      v59 = (HWND)*((_QWORD *)this + 19);
      if ( !v59 )
        goto LABEL_12;
      v56 = SendMessageW(v59, a3, v5, (LPARAM)lParam);
      goto LABEL_209;
    }
    if ( (_DWORD)a3 != 786 )
    {
      if ( (_DWORD)a3 == 798 )
      {
        CDesktopBrowser::_OnAnimationRequirementsChanged(this);
        goto LABEL_14;
      }
      if ( (_DWORD)a3 != 992 && (unsigned int)(a3 - 993) > 1 )
        goto LABEL_12;
      goto LABEL_205;
    }
    v53 = v5 + 500;
    v11 = lParam;
    v54 = 786;
LABEL_178:
    v55 = (HWND)*((_QWORD *)this + 30);
    goto LABEL_179;
  }
  switch ( (_DWORD)a3 )
  {
    case 0x2B1:
      if ( !CDesktopBrowser::_EnsureDesktopWallpaper(this) )
        goto LABEL_14;
      v58 = (CSlideshow **)*((_QWORD *)this + 54);
      if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)v58) )
        CSlideshow::SessionChanged(v58[81], v5);
      goto LABEL_43;
    case 0x111:
      CDesktopBrowser::_OnCommand(this, v5, (LPARAM)lParam);
      goto LABEL_14;
    case 0x112:
      if ( (v5 & 0xFFF0) == 0xF020 )
        goto LABEL_13;
      v7 = hWnd;
      if ( (v5 & 0xFFF0) == 0xF060 )
        goto LABEL_14;
      goto LABEL_143;
    case 0x113:
      switch ( v5 )
      {
        case 1uLL:
          DDEHandleTimeout(*((_QWORD *)this + 18));
          goto LABEL_14;
        case 2uLL:
          KillTimer(*((HWND *)this + 18), 2uLL);
          if ( (int)CDesktopBrowser::_InitScheduler(this) >= 0 )
          {
            pUnk = 0LL;
            if ( (int)CTaskEnumHKCR_Create(&pUnk) >= 0 )
            {
              (*(void (__fastcall **)(_QWORD, IUnknown *, GUID *, _QWORD, int))(**((_QWORD **)this + 55) + 24LL))(
                *((_QWORD *)this + 55),
                pUnk,
                &CLSID_QueryAssociations,
                0LL,
                0x10000000);
              ((void (__fastcall *)(IUnknown *))pUnk->lpVtbl->Release)(pUnk);
            }
          }
          goto LABEL_14;
        case 4uLL:
          if ( WTSRegisterSessionNotification(hWnd, 0) || (v57 = *((_DWORD *)this + 196), v57 > 3) )
            KillTimer(*((HWND *)this + 18), 4uLL);
          else
            *((_DWORD *)this + 196) = v57 + 1;
          goto LABEL_14;
      }
      if ( v5 != 11 )
        goto LABEL_12;
      if ( CDesktopBrowser::_EnsureDesktopWallpaper(this) )
      {
        ppvBits = (void *)*((_QWORD *)this + 54);
        if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)ppvBits) )
          v35 = CSlideshow::Tick(*((CSlideshow **)ppvBits + 81), 1LL);
        else
          v35 = -2147467259;
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          McTemplateU0q_EtwEventWriteTransfer(v34, (__int64)&Shell32_CDesktopBrowser_Slideshow_Tick_Timer_Info, v35);
        goto LABEL_32;
      }
      goto LABEL_14;
    case 0x117:
      goto LABEL_84;
  }
  if ( (_DWORD)a3 != 296 )
  {
    if ( (_DWORD)a3 == 529 || (_DWORD)a3 == 530 )
    {
LABEL_84:
      v24 = (HWND)*((_QWORD *)this + 19);
      if ( !v24 )
        goto LABEL_13;
LABEL_85:
      v11 = lParam;
      v25 = v5;
      v26 = v6;
      goto LABEL_86;
    }
    if ( (_DWORD)a3 != 536 )
    {
      if ( (_DWORD)a3 != 537 )
        goto LABEL_12;
      v52 = (HWND)*((_QWORD *)this + 19);
      if ( v52 )
        SendMessageW(v52, a3, v5, (LPARAM)lParam);
      _OnDeviceBroadcast(v52, v5, lParam);
      v13 = 1;
      if ( v5 != 24 && v5 != 32772 && v5 != 0x8000 )
        goto LABEL_14;
      v11 = 0LL;
      v53 = 0LL;
      v54 = 1099;
      v55 = (HWND)*((_QWORD *)this + 18);
LABEL_179:
      PostMessageW(v55, v54, v53, (LPARAM)v11);
      goto LABEL_14;
    }
    if ( !CDesktopBrowser::_EnsureDesktopWallpaper(this) )
      goto LABEL_14;
    v56 = CDesktopWallpaper::HandlePowerBroadcastMessage(*((CDesktopWallpaper **)this + 54), v5, (__int64)lParam);
LABEL_209:
    v12 = v56;
    goto LABEL_14;
  }
LABEL_295:
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_39071906>::GetImpl'::`2'::impl) )
    goto LABEL_143;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_39071906>::__private_GetVariant(&`wil::Feature<__WilFeatureTraits_Feature_39071906>::GetImpl'::`2'::impl) == 2 )
  {
    CDesktopBrowser::PropagateMessageCrossProcSafe(this, v6, v5, (__int64)lParam);
    goto LABEL_14;
  }
  v24 = (HWND)*((_QWORD *)this + 19);
  if ( v24 )
    goto LABEL_85;
LABEL_14:
  if ( v6 == *((_DWORD *)this + 202) )
  {
    v71 = *((_QWORD *)this + 100);
    if ( v71 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v71 + 64LL))(v71, (unsigned int)v5);
  }
  else if ( v13 )
  {
    return SHDefWindowProc(v7, v6, v5, v10);
  }
  return v12;
}
