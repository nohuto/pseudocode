/*
 * XREFs of ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 * Callers:
 *     ?OnHotkey@CShellSnapComponent@@UEAAX_K_J@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUIntendedHotKeySnapInfo@HotkeyHandler@@@?$vector@UIntendedHotKeySnapInfo@HotkeyHandler@@V?$allocator@UIntendedHotKeySnapInfo@HotkeyHandler@@@std@@@std@@AEAAPEAUIntendedHotKeySnapInfo@HotkeyHandler@@QEAU23@AEBU23@@Z
 *     ??$HotkeyPressed@I@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAX$$QEAI@Z
 *     ??$StartEndWindowStates@II@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAX$$QEAI0@Z
 *     ??$TraversedMonitors@I@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAX$$QEAI@Z
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@AEBU01@@Z
 *     ??1IntendedHotKeySnapInfo@HotkeyHandler@@QEAA@XZ
 *     ??1WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA@XZ
 *     ??1WindowArrangementHotkeyProcessing@CSnapComponentTelemetry@@QEAA@XZ
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??4WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_OnHotkeyModeEnd@HotkeyHandler@@AEAAXPEAUISnappedWindow@@W4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z
 *     ?_ResetState@HotkeyHandler@@AEAAXXZ
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z
 *     ?DetermineCurrentSnapState@HotkeyHandler@@AEBA?AW4SnapAction@1@PEAUISnappedWindow@@@Z
 *     ?DetermineNewSnapState@HotkeyHandler@@AEBA?AUSNAP_STATE@1@W4SnapAction@1@W4HotkeyCommand@1@IPEAUIImmersiveMonitor@@PEAUISnappedWindow@@@Z
 *     ?DetermineRectForSnapAction@HotkeyHandler@@AEBA?AUCRect@Geometry@@PEAUISnappedWindow@@PEAUIImmersiveMonitor@@W4SnapAction@1@AEBU23@I@Z
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ
 *     ?IsMaximizedView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsWindowVerticallySnapped@HotkeyHandler@@AEBA_NPEAUHWND__@@@Z
 *     ?RaiseUiaNotificationForMonitorMove@HotkeyHandler@@AEAAXPEAUHWND__@@IUIntendedHotKeySnapInfo@1@@Z
 *     ?RaiseUiaNotificationForWindowArrangement@HotkeyHandler@@AEAAXPEAUHWND__@@I@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z
 *     ?StartActivity@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAXXZ
 *     ?StartActivity@WindowArrangementHotkeyProcessing@CSnapComponentTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA?AV12@XZ
 *     ?TransferToMember@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA?AV12@XZ
 *     ?WindowArrangementHotkeyIgnoredForDeviceLockdown@CSnapComponentTelemetry@@SAXXZ
 *     ?WindowArrangementHotkeyIgnoredForTabletMode@CSnapComponentTelemetry@@SAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall HotkeyHandler::HandleHotkey(__int64 a1, int a2, int a3, int a4)
{
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, struct IImmersiveMonitor **); // rbx
  int v14; // eax
  const struct _GUID *v15; // r8
  int v16; // eax
  __int64 v17; // r9
  __int64 v18; // r9
  void *v19; // rbx
  DWORD v20; // edx
  HWND v21; // rbx
  SnapLayoutHelpers **v22; // rax
  struct IApplicationView *v23; // rdx
  bool IsSnappedWindow; // di
  __int64 (__fastcall ****v25)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  struct IApplicationView *v26; // rdx
  char IsMaximizedView; // si
  __int64 v28; // r8
  __int64 v29; // r9
  bool IsWindowVerticallySnapped; // r12
  __int64 v31; // r9
  HotkeyHandler::IntendedHotKeySnapInfo *v32; // rax
  unsigned int v33; // r8d
  unsigned int v34; // r8d
  int Instance; // eax
  struct wil::details::IFailureCallback *v36; // rax
  int v37; // r13d
  unsigned int v38; // ebx
  HWND v39; // rsi
  __int64 v40; // rcx
  char v41; // di
  int v42; // r12d
  __int64 v43; // r9
  SnapLayoutHelpers *v44; // rcx
  __int64 v45; // r9
  BOOL v46; // esi
  __int64 v47; // rdi
  __int64 (__fastcall *v48)(__int64, BOOL, _QWORD, ApplicationViewHelpers **); // rbx
  _QWORD *v49; // rax
  int v50; // eax
  int v51; // ebx
  int v52; // edi
  int v53; // ebx
  int v54; // eax
  __int64 v55; // r9
  __int64 v56; // r9
  __int64 v57; // r9
  __int64 v58; // r9
  unsigned int v59; // r8d
  __int64 v60; // rdi
  int (__fastcall *v61)(__int64, HWND, ApplicationViewHelpers **); // rbx
  struct IApplicationView *v62; // rdx
  struct IImmersiveApplication *ApplicationFromView; // rbx
  int v64; // eax
  int v65; // eax
  __int64 v66; // r9
  int v67; // eax
  unsigned int v68; // edi
  int v69; // eax
  __int64 v70; // r9
  int v71; // eax
  __int64 v72; // r9
  struct wil::details::IFailureCallback *v73; // rax
  DWORD v74; // edx
  __int64 v75; // [rsp+20h] [rbp-E0h]
  char v76; // [rsp+40h] [rbp-C0h]
  int v77; // [rsp+44h] [rbp-BCh] BYREF
  void *v78; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v79; // [rsp+50h] [rbp-B0h] BYREF
  ApplicationViewHelpers *v80; // [rsp+58h] [rbp-A8h] BYREF
  struct IImmersiveMonitor *v81; // [rsp+60h] [rbp-A0h] BYREF
  char v82; // [rsp+68h] [rbp-98h]
  char v83; // [rsp+69h] [rbp-97h]
  void *ppvOut; // [rsp+70h] [rbp-90h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-88h] BYREF
  int v86; // [rsp+80h] [rbp-80h] BYREF
  struct IImmersiveApplication *v87; // [rsp+88h] [rbp-78h] BYREF
  int pvParam; // [rsp+90h] [rbp-70h] BYREF
  __int64 v89; // [rsp+98h] [rbp-68h]
  char v90; // [rsp+A0h] [rbp-60h]
  _BYTE v91[56]; // [rsp+A8h] [rbp-58h] BYREF
  HWND hWnd[2]; // [rsp+E0h] [rbp-20h] BYREF
  void *v93; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v94; // [rsp+F8h] [rbp-8h]
  _BYTE v95[24]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v96; // [rsp+120h] [rbp+20h] BYREF
  __int128 v97; // [rsp+128h] [rbp+28h] BYREF
  volatile signed __int32 *v98[42]; // [rsp+140h] [rbp+40h] BYREF
  volatile signed __int32 *v99[42]; // [rsp+290h] [rbp+190h] BYREF
  volatile signed __int32 *v100[42]; // [rsp+3E0h] [rbp+2E0h] BYREF
  volatile signed __int32 *v101[42]; // [rsp+530h] [rbp+430h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6C8h] [rbp+5C8h]

  v77 = a3;
  if ( (unsigned int)IsGamingFullScreenExperienceActive(a1) )
  {
    return 0LL;
  }
  v86 = 0;
  v8 = *(_QWORD *)(a1 + 72);
  if ( !v8 )
  {
    goto LABEL_134;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v86);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      344LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  if ( v86 != 1 )
  {
LABEL_134:
    if ( *(_BYTE *)(a1 + 424) )
    {
      CSnapComponentTelemetry::WindowArrangementHotkeyIgnoredForDeviceLockdown();
      return 0LL;
    }
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v99,
      (__int64)"WindowArrangementHotkeyProcessing");
    v99[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::`vftable';
    CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::StartActivity((CSnapComponentTelemetry::WindowArrangementHotkeyProcessing *)v99);
    v89 = a1;
    v90 = 1;
    v81 = 0LL;
    v12 = *(_QWORD *)(a1 + 40);
    v13 = *(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor **))(*(_QWORD *)v12 + 80LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
    v14 = v13(v12, &v81);
    v10 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        366LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)(unsigned int)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
      HotkeyHandler::_ResetState((HotkeyHandler *)a1);
LABEL_131:
      CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::~WindowArrangementHotkeyProcessing(v99);
      return v10;
    }
    v78 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
    v16 = CSnappedWindow::s_CreateInstance(v81, *(struct IApplicationView **)(a1 + 40), v15, &v78);
    v10 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        369LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
      HotkeyHandler::_ResetState((HotkeyHandler *)a1);
      goto LABEL_131;
    }
    v93 = 0LL;
    v94 = 0LL;
    memset(v95, 0, sizeof(v95));
    v96 = 0LL;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
      1u,
      3u,
      v17);
    v19 = v78;
    if ( v78 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v78 + 8LL))(v78);
      v80 = 0LL;
      v93 = v19;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v80);
    }
    if ( !a2 && a3 == 8 || a4 == 1 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
        1u,
        3u,
        v18);
      if ( a4 != 2 )
      {
        goto LABEL_37;
      }
      if ( *(_BYTE *)(a1 + 80) )
      {
        goto LABEL_38;
      }
      v21 = (HWND)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)v78 + 80LL))(v78);
      v22 = (SnapLayoutHelpers **)(*(__int64 (__fastcall **)(void *, ApplicationViewHelpers **))(*(_QWORD *)v78 + 112LL))(
                                    v78,
                                    &v80);
      IsSnappedWindow = SnapLayoutHelpers::IsSnappedWindow(*v22, v23);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v80);
      v25 = (__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))(*(__int64 (__fastcall **)(void *, ApplicationViewHelpers **))(*(_QWORD *)v78 + 112LL))(
                                                                                           v78,
                                                                                           &v80);
      IsMaximizedView = ApplicationViewHelpers::IsMaximizedView(*v25, v26);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v80);
      IsWindowVerticallySnapped = HotkeyHandler::IsWindowVerticallySnapped((HotkeyHandler *)a1, v21, v28, v29);
      v77 = 0;
      if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 48) + 32LL))(*(_QWORD *)(a1 + 48), &v77) < 0
        || (unsigned int)v77 <= 1 )
      {
        if ( IsWindowVerticallySnapped )
        {
          v34 = 15019;
        }
        else if ( IsSnappedWindow || (v34 = 15002, IsMaximizedView) )
        {
          v34 = 15025;
        }
        HotkeyHandler::RaiseUiaNotificationForWindowArrangement((HotkeyHandler *)a1, v21, v34, v31);
      }
      else
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v96, &v81);
        *(_DWORD *)&v95[4] = 1;
        if ( IsWindowVerticallySnapped )
        {
          v32 = HotkeyHandler::IntendedHotKeySnapInfo::IntendedHotKeySnapInfo(
                  (HotkeyHandler::IntendedHotKeySnapInfo *)v91,
                  (const struct HotkeyHandler::IntendedHotKeySnapInfo *)&v93);
          v33 = 15048;
        }
        else if ( IsMaximizedView )
        {
          v32 = HotkeyHandler::IntendedHotKeySnapInfo::IntendedHotKeySnapInfo(
                  (HotkeyHandler::IntendedHotKeySnapInfo *)v91,
                  (const struct HotkeyHandler::IntendedHotKeySnapInfo *)&v93);
          v33 = 15032;
        }
        else
        {
          if ( IsSnappedWindow )
          {
            goto LABEL_37;
          }
          v32 = HotkeyHandler::IntendedHotKeySnapInfo::IntendedHotKeySnapInfo(
                  (HotkeyHandler::IntendedHotKeySnapInfo *)v91,
                  (const struct HotkeyHandler::IntendedHotKeySnapInfo *)&v93);
          v33 = 15033;
        }
        HotkeyHandler::RaiseUiaNotificationForMonitorMove(a1, (__int64)v21, v33, (__int64)v32);
      }
LABEL_37:
      if ( !*(_BYTE *)(a1 + 80) )
      {
LABEL_39:
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v99,
          v20);
        HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v93);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
        v10 = 0;
        goto LABEL_131;
      }
LABEL_38:
      HotkeyHandler::_OnHotkeyModeEnd(a1, (__int64)v78, a4);
      goto LABEL_39;
    }
    if ( !*(_BYTE *)(a1 + 80) )
    {
      wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (struct wil::details::IFailureCallback *)v100,
        (__int64)"WindowArrangementHotkeyMode");
      v100[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::WindowArrangementHotkeyMode::`vftable';
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::StartActivity((CSnapComponentTelemetry::WindowArrangementHotkeyMode *)v100);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 32));
      Instance = CSnappedWindowModel_CreateInstance(
                   *(_QWORD *)(a1 + 40),
                   *(_QWORD *)(a1 + 56),
                   *(_QWORD *)(a1 + 48),
                   1,
                   v75,
                   (__int64 *)(a1 + 32));
      if ( Instance < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          467LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)(unsigned int)Instance);
      }
      *(_BYTE *)(a1 + 80) = 1;
      v36 = CSnapComponentTelemetry::WindowArrangementHotkeyMode::TransferToMember(
              (__int64)v100,
              (struct wil::details::IFailureCallback *)v101);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::operator=(a1 + 88, (__int64)v36);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v101);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v100);
    }
    CSnapComponentTelemetry::WindowArrangementHotkeyMode::TransferToCurrentThread(
      a1 + 88,
      (struct wil::details::IFailureCallback *)v98);
    v37 = 2;
    switch ( a2 )
    {
      case '%':
        v38 = 0;
        break;
      case '\'':
        v38 = 1;
        break;
      case '&':
        v38 = 2;
        break;
      case '(':
        v38 = 3;
        break;
      default:
        v10 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          475LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)0x80070057LL);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v98);
        HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v93);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
        HotkeyHandler::_ResetState((HotkeyHandler *)a1);
        goto LABEL_131;
    }
    v79 = v38;
    CSnapComponentTelemetry::WindowArrangementHotkeyMode::HotkeyPressed<unsigned int>((__int64)v98, (int *)&v79);
    v39 = (HWND)(*(__int64 (__fastcall **)(void *))(*(_QWORD *)v78 + 80LL))(v78);
    hWnd[0] = v39;
    if ( !v39 )
    {
      v10 = -2147019873;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        479LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)0x8007139FLL);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v98);
      HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v93);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
      HotkeyHandler::_ResetState((HotkeyHandler *)a1);
      goto LABEL_131;
    }
    v83 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v78 + 32LL))(v78);
    v82 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v78 + 40LL))(v78);
    v41 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v78 + 24LL))(v78);
    v76 = v41;
    pvParam = 0;
    if ( v41 && SystemParametersInfoW(0x82u, 0, &pvParam, 0) )
    {
      v40 = (unsigned int)-pvParam;
      v76 = pvParam != 0 ? v41 : 0;
    }
    v42 = HotkeyHandler::DetermineCurrentSnapState(v40, (__int64)v78);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
      1u,
      3u,
      v43);
    *(_OWORD *)&v95[8] = *(_OWORD *)(*(__int64 (__fastcall **)(void *, __int128 *))(*(_QWORD *)v78 + 48LL))(v78, &v97);
    if ( !v42 )
    {
      if ( (*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v78 + 96LL))(v78) )
      {
        v42 = 17;
      }
      else
      {
        v42 = ((*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)v78 + 104LL))(v78) != 0) + 15;
      }
    }
    ppvOut = *(void **)HotkeyHandler::DetermineNewSnapState(v44, &v80, v42, v38, v77, (__int64 *)v81);
    (*(void (__fastcall **)(void *, IUnknown **))(*(_QWORD *)v78 + 64LL))(v78, &punk);
    if ( HIDWORD(ppvOut) )
    {
      v46 = HIDWORD(ppvOut) == 1;
      v80 = 0LL;
      v47 = *(_QWORD *)(a1 + 48);
      v48 = *(__int64 (__fastcall **)(__int64, BOOL, _QWORD, ApplicationViewHelpers **))(*(_QWORD *)v47 + 104LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v80);
      v49 = (_QWORD *)(*(__int64 (__fastcall **)(void *, struct IImmersiveApplication **))(*(_QWORD *)v78 + 64LL))(
                        v78,
                        &v87);
      v50 = v48(v47, v46, *v49, &v80);
      v51 = v50;
      if ( v50 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          540LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)(unsigned int)v50);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v87);
      if ( v51 < 0 )
      {
        v52 = HIDWORD(ppvOut);
      }
      else
      {
        Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&punk, &v80);
        v52 = HIDWORD(ppvOut);
        v79 = HIDWORD(ppvOut);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::TraversedMonitors<unsigned int>((__int64)v98, (int *)&v79);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v80);
      v39 = hWnd[0];
    }
    else
    {
      v52 = 0;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
      1u,
      3u,
      v45);
    v53 = (int)ppvOut;
    *(_DWORD *)v95 = (_DWORD)ppvOut;
    *(_DWORD *)&v95[4] = v52;
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(&v96, &punk);
    if ( !v53 )
    {
      goto LABEL_129;
    }
    if ( v42 == 15 && v53 == 6 )
    {
      if ( v76 )
      {
        goto LABEL_100;
      }
      v53 = 16;
    }
    switch ( v53 )
    {
      case 17:
        if ( v82 )
        {
          if ( v86 != 1 )
          {
            v54 = (*(__int64 (__fastcall **)(_QWORD, HWND))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16), v39);
            if ( v54 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                574LL,
                (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
                (const char *)(unsigned int)v54);
            }
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
              (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
              1u,
              3u,
              v55);
            HotkeyHandler::RaiseUiaNotificationForWindowArrangement((HotkeyHandler *)a1, v39, 0x3A99u, v56);
          }
          v79 = 17;
          v77 = v42;
          CSnapComponentTelemetry::WindowArrangementHotkeyMode::StartEndWindowStates<unsigned int,unsigned int>(
            (__int64)v98,
            &v77,
            (int *)&v79);
        }
        goto LABEL_129;
      case 16:
        if ( v86 != 1 )
        {
          if ( v83 )
          {
            PostMessageW(v39, 0x112u, 0xF020uLL, 0LL);
            v79 = 16;
            v77 = v42;
            CSnapComponentTelemetry::WindowArrangementHotkeyMode::StartEndWindowStates<unsigned int,unsigned int>(
              (__int64)v98,
              &v77,
              (int *)&v79);
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
              (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
              1u,
              3u,
              v57);
            v59 = 15003;
LABEL_98:
            HotkeyHandler::RaiseUiaNotificationForWindowArrangement((HotkeyHandler *)a1, v39, v59, v58);
            goto LABEL_129;
          }
          v80 = 0LL;
          v60 = *(_QWORD *)(a1 + 56);
          v61 = *(int (__fastcall **)(__int64, HWND, ApplicationViewHelpers **))(*(_QWORD *)v60 + 48LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v80);
          if ( v61(v60, v39, &v80) >= 0 )
          {
            ppvOut = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
            if ( IUnknown_QueryService(
                   punk,
                   (const GUID *const)&SID_FullScreenManager,
                   &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
                   &ppvOut) >= 0 )
            {
              ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(
                                      (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v80,
                                      v62);
              v87 = ApplicationFromView;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v87);
              v77 = 0;
              if ( ApplicationFromView )
              {
                v64 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, int *))(*(_QWORD *)ppvOut + 64LL))(
                        ppvOut,
                        ApplicationFromView,
                        &v77);
                if ( v64 >= 0 )
                {
                  if ( v77 )
                  {
                    v65 = (*(__int64 (__fastcall **)(void *, struct IImmersiveApplication *, __int64))(*(_QWORD *)ppvOut + 56LL))(
                            ppvOut,
                            ApplicationFromView,
                            5LL);
                    v10 = v65;
                    if ( v65 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        612LL,
                        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
                        (const char *)(unsigned int)v65);
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v87);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
                      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v80);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
                      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v98);
                      HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v93);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
                      HotkeyHandler::_ResetState((HotkeyHandler *)a1);
                      goto LABEL_131;
                    }
                  }
                }
                else
                {
                  wil::details::in1diag3::_Log_Hr(
                    retaddr,
                    610LL,
                    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
                    (const char *)(unsigned int)v64);
                }
              }
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v87);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v80);
        }
LABEL_129:
        v73 = CSnapComponentTelemetry::WindowArrangementHotkeyMode::TransferToMember(
                (__int64)v98,
                (struct wil::details::IFailureCallback *)v101);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::operator=(a1 + 88, (__int64)v73);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v101);
        wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v99,
          v74);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v98);
        HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v93);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
        CSnapComponentTelemetry::WindowArrangementHotkeyProcessing::~WindowArrangementHotkeyProcessing(v99);
        return 0LL;
      case 15:
        PostMessageW(v39, 0x112u, 0xF120uLL, 0LL);
        v79 = 15;
        v77 = v42;
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::StartEndWindowStates<unsigned int,unsigned int>(
          (__int64)v98,
          &v77,
          (int *)&v79);
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
          1u,
          3u,
          v66);
        v59 = 15002;
        goto LABEL_98;
    }
    if ( !v76 )
    {
      goto LABEL_129;
    }
LABEL_100:
    v97 = 0LL;
    v79 = 0;
    LODWORD(v87) = 0;
    v67 = ((__int64 (__fastcall *)(IUnknown *, __int128 *))punk->lpVtbl[3].Release)(punk, &v97);
    v68 = v67;
    if ( v67 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        635LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)(unsigned int)v67);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v98);
      HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v93);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
      HotkeyHandler::_ResetState((HotkeyHandler *)a1);
      goto LABEL_102;
    }
    v69 = ((__int64 (__fastcall *)(IUnknown *, unsigned int *, struct IImmersiveApplication **))punk->lpVtbl[4].Release)(
            punk,
            &v79,
            &v87);
    v68 = v69;
    if ( v69 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        636LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)(unsigned int)v69);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v98);
      HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v93);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
      HotkeyHandler::_ResetState((HotkeyHandler *)a1);
      goto LABEL_102;
    }
    HotkeyHandler::DetermineRectForSnapAction(
      a1,
      (__int64)hWnd,
      (__int64)v78,
      (SnapRectHelpers *)punk,
      v53,
      (const struct Geometry::CRect *)&v97,
      v79);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
      1u,
      3u,
      v70);
    v94 = *(_OWORD *)hWnd;
    if ( Geometry::CRect::IsEmpty((Geometry::CRect *)hWnd) )
    {
      v10 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        647LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
        (const char *)0x80004005LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v98);
      HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v93);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
      HotkeyHandler::_ResetState((HotkeyHandler *)a1);
      goto LABEL_131;
    }
    if ( v53 > 8 )
    {
      if ( v53 == 9 || v53 == 10 || v53 == 11 )
      {
        goto LABEL_123;
      }
      if ( v53 == 12 || (unsigned int)(v53 - 13) < 2 )
      {
        v37 = 3;
LABEL_123:
        *(_DWORD *)(a1 + 428) = v37;
        if ( v86 == 1
          || (v71 = (*(__int64 (__fastcall **)(_QWORD, HWND, HWND *, _QWORD))(**(_QWORD **)(a1 + 16) + 24LL))(
                      *(_QWORD *)(a1 + 16),
                      v39,
                      hWnd,
                      0LL),
              v68 = v71,
              v71 >= 0) )
        {
          v77 = v53;
          LODWORD(ppvOut) = v42;
          CSnapComponentTelemetry::WindowArrangementHotkeyMode::StartEndWindowStates<unsigned int,unsigned int>(
            (__int64)v98,
            (int *)&ppvOut,
            &v77);
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::ReportUsage(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SnapHotkeyNarratorAnnouncement>::GetImpl'::`2'::impl,
            1u,
            3u,
            v72);
          if ( *(_QWORD *)(a1 + 448) == *(_QWORD *)(a1 + 456) )
          {
            std::vector<HotkeyHandler::IntendedHotKeySnapInfo>::_Emplace_reallocate<HotkeyHandler::IntendedHotKeySnapInfo const &>(
              (__int64 *)(a1 + 440),
              *(_QWORD *)(a1 + 448),
              (const struct HotkeyHandler::IntendedHotKeySnapInfo *)&v93);
          }
          else
          {
            HotkeyHandler::IntendedHotKeySnapInfo::IntendedHotKeySnapInfo(
              *(HotkeyHandler::IntendedHotKeySnapInfo **)(a1 + 448),
              (const struct HotkeyHandler::IntendedHotKeySnapInfo *)&v93);
            *(_QWORD *)(a1 + 448) += 56LL;
          }
          goto LABEL_129;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          657LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\hotkeyhandler.cpp",
          (const char *)(unsigned int)v71);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v98);
        HotkeyHandler::IntendedHotKeySnapInfo::~IntendedHotKeySnapInfo((HotkeyHandler::IntendedHotKeySnapInfo *)&v93);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v78);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v81);
        HotkeyHandler::_ResetState((HotkeyHandler *)a1);
LABEL_102:
        v10 = v68;
        goto LABEL_131;
      }
    }
    else if ( v53 == 8 || v53 == 1 || v53 == 2 || v53 == 3 || v53 == 4 || v53 == 5 || (unsigned int)(v53 - 6) <= 1 )
    {
      v37 = 1;
      goto LABEL_123;
    }
    v37 = 0;
    goto LABEL_123;
  }
  CSnapComponentTelemetry::WindowArrangementHotkeyIgnoredForTabletMode();
  return 0LL;
}
