/*
 * XREFs of ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1?$com_ptr_t@UID3D10Multithread@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RemoteAppRenderTargetRootReconnect@@@details@wil@@QEAA_NXZ
 *     ?AnimationChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYANIMATIONCHANGE@@@Z
 *     ?ChangeCursorSynchronization@CWindowList@@QEAAJW4CursorSynchronization@@@Z
 *     ?ClearTaggedWindowRect@CWindowList@@AEAAXPEBUMILCMD_DWM_REDIRECTION_CLEARTAGGEDWINDOWRECT@@@Z
 *     ?DesktopCreate@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPCREATE@@@Z
 *     ?DesktopFree@CWindowList@@AEAAXPEBUMILCMD_DWM_REDIRECTION_NOTIFYDESKTOPFREE@@@Z
 *     ?EndTransition@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_ENDTRANSITION@@@Z
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?GetMagnifierControlForDesktop@CWindowList@@QEAAPEAVCMagnifierControl@@_K@Z
 *     ?IconChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYICONCHANGE@@@Z
 *     ?IsRemoteTreeEnabled@CCompositor@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MouseLeaveWindow@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_MOUSELEAVEWINDOW@@@Z
 *     ?OnContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_NATURALINPUTCONTACT@@@Z
 *     ?OnDwmShrinkMoveSizeWindowNotification@CWindowList@@AEAAJPEAUHWND__@@IUtagPOINT@@I@Z
 *     ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 *     ?OnMoveResizeInitiatedFromWorkAreaChange@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 *     ?OnMultiContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_NATURALINPUTMULTICONTACT@@@Z
 *     ?OnShowContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_SHOWCONTACT@@@Z
 *     ?OnSnapPreviewInsertAfterNotification@CWindowList@@AEAAJPEAUHWND__@@0@Z
 *     ?OnTether@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_TETHERCONTACT@@@Z
 *     ?OnWindowArrangementContinue@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 *     ?OnWindowArrangementEnd@CWindowList@@AEAAJXZ
 *     ?OnWindowArrangementStart@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 *     ?RegisterSharedVirtualDesktopVisual@CWindowList@@UEAAJPEAUHWND__@@T_LARGE_INTEGER@@PEAX@Z
 *     ?RestoreRemoteAppRenderTargetState@CWindowList@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RotationModeChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE@@@Z
 *     ?SendSwitchModeCommand@CDesktopManager@@SAJ_K@Z
 *     ?SetCursorDesktopVisibility@CWindowList@@QEAAJH@Z
 *     ?SetExclusiveView@CAnalogCompositorManager@@SAJI@Z
 *     ?SetNotifyWindow@CImmersiveIconicBitmapRegistry@@QEAAXPEAUHWND__@@@Z
 *     ?SetTaggedWindowRect@CWindowList@@AEAAXPEBUMILCMD_DWM_REDIRECTION_SETTAGGEDWINDOWRECT@@@Z
 *     ?SettingsChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE@@@Z
 *     ?SetWindowAttribute@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWATTRIBUTE@@@Z
 *     ?ShellWindowChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSHELLWINDOWCHANGE@@@Z
 *     ?SkipAnimationDelays@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?StartupBegin@CWindowList@@AEAAJXZ
 *     ?StartupEnd@CWindowList@@AEAAJXZ
 *     ?ToggleFindMyMouse@CWindowList@@AEAAJ_N0@Z
 *     ?UpdateCursorPosition@CWindowList@@QEAAJAEBUtagPOINT@@@Z
 *     ?WindowSnapSignalReceived@UDwmTrace@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CWindowList::ProcessAsyncDwmMessage(
        __int64 a1,
        const struct std::nothrow_t *a2,
        __int64 a3,
        unsigned int a4,
        char a5)
{
  int v7; // edi
  unsigned int v9; // ebx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // rcx
  int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // rdx
  int v18; // eax
  DWORD v20; // r9d
  signed __int32 updated; // eax
  signed __int32 v22; // eax
  signed __int32 v23; // eax
  struct CMagnifierControl *v24; // rax
  signed __int32 v25; // eax
  int v26; // ecx
  int v27; // ecx
  struct CMagnifierControl *v28; // rax
  signed __int32 v29; // eax
  struct CMagnifierControl *v30; // rax
  signed __int32 v31; // eax
  struct CMagnifierControl *v32; // rax
  signed __int32 v33; // eax
  struct CMagnifierControl *v34; // rax
  signed __int32 v35; // eax
  struct CMagnifierControl *v36; // rax
  signed __int32 v37; // eax
  struct CMagnifierControl *v38; // rax
  signed __int32 v39; // eax
  winrt::Udwm::Transitions::TransitionManager *v40; // rax
  struct CMagnifierControl *v41; // rax
  signed __int32 v42; // eax
  struct CMagnifierControl *v43; // rax
  signed __int32 v44; // eax
  struct CMagnifierControl *v45; // rax
  signed __int32 v46; // eax
  struct CMagnifierControl *v47; // rax
  signed __int32 v48; // eax
  const struct std::nothrow_t *v49; // rdx
  __int64 v50; // rcx
  winrt::Udwm::Transitions::TransitionManager *Current; // rax
  signed __int32 MyMouse; // eax
  struct CMagnifierControl *MagnifierControlForDesktop; // rax
  signed __int32 v54; // eax
  unsigned int v55; // [rsp+20h] [rbp-38h]
  __int64 v56; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v57[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v7 = (int)a2;
  v9 = -2147467263;
  if ( !*((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 25) )
  {
    return 0;
  }
  if ( (_DWORD)a2 == 1073741851 && a4 == 12 )
  {
    CWindowList::MouseLeaveWindow((CWindowList *)a1, (const struct MILCMD_DWM_REDIRECTION_MOUSELEAVEWINDOW *)a3);
    return 0;
  }
  if ( !a5 )
  {
    switch ( (_DWORD)a2 )
    {
      case 0x40000025:
        v11 = CWindowList::StartupBegin((CWindowList *)a1);
        v9 = v11;
        if ( v11 >= 0 )
        {
          return v9;
        }
        v55 = 664;
        goto LABEL_90;
      case 0x40000026:
        v11 = CWindowList::StartupEnd((CWindowList *)a1);
        v9 = v11;
        if ( v11 >= 0 )
        {
          return v9;
        }
        v55 = 668;
        goto LABEL_90;
      case 0x4000002F:
        if ( a4 != 8 )
        {
          return v9;
        }
        v11 = CWindowList::SettingsChange(
                (CWindowList *)a1,
                (const struct MILCMD_DWM_REDIRECTION_NOTIFYSETTINGSCHANGE *)a3);
        v9 = v11;
        if ( v11 >= 0 )
        {
          return v9;
        }
        v55 = 674;
        goto LABEL_90;
      case 0x40000043:
        if ( a4 != 12 )
        {
          return v9;
        }
        CContactManager::OnShowContact(
          *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
          (const struct MILCMD_DWM_REDIRECTION_SHOWCONTACT *)a3);
        return 0;
      case 0x40000044:
        if ( a4 != 20 )
        {
          return v9;
        }
        CContactManager::OnTether(
          *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
          (const struct MILCMD_DWM_REDIRECTION_TETHERCONTACT *)a3);
        return 0;
      case 0x4000004A:
        if ( a4 != 8 )
        {
          return v9;
        }
        CWindowList::EndTransition(
          CDesktopManager::s_pDesktopManagerInstance,
          (const struct MILCMD_DWM_REDIRECTION_ENDTRANSITION *)a3);
        return 0;
      case 0x40000055:
        if ( a4 != 12 )
        {
          return v9;
        }
        CImmersiveIconicBitmapRegistry::SetNotifyWindow(
          *((CImmersiveIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 29),
          *(HWND *)(a3 + 4));
        return 0;
    }
    if ( (_DWORD)a2 != 1073741956 )
    {
      return v9;
    }
    if ( a4 != 8 )
    {
      v20 = -2003303421;
      v9 = -2003303421;
      v55 = 715;
      goto LABEL_91;
    }
    return (unsigned int)CAnalogCompositorManager::SetExclusiveView(*(_DWORD *)(a3 + 4));
  }
  if ( (int)a2 > 1073741932 )
  {
    if ( (int)a2 > 1073741984 )
    {
      if ( (_DWORD)a2 != 1073741985
        || !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
      {
        return v9;
      }
      if ( a4 != 36 )
      {
        v20 = -2003303421;
        v9 = -2003303421;
        v55 = 400;
        goto LABEL_91;
      }
      v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
      EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
      MagnifierControlForDesktop = CWindowList::GetMagnifierControlForDesktop(
                                     *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                                     *(_QWORD *)(a3 + 4));
      if ( MagnifierControlForDesktop )
      {
        v54 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)MagnifierControlForDesktop, 1073741985, a3, a5);
        v9 = v54;
        if ( v54 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v54, 0x199u, 0LL);
        }
      }
    }
    else if ( (_DWORD)a2 == 1073741984 )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
      {
        return v9;
      }
      if ( a4 != 12 )
      {
        v20 = -2003303421;
        v9 = -2003303421;
        v55 = 642;
        goto LABEL_91;
      }
      v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
      EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
      MyMouse = CWindowList::ToggleFindMyMouse((CWindowList *)a1, *(_DWORD *)(a3 + 4) != 0, *(_DWORD *)(a3 + 8) != 0);
      v9 = MyMouse;
      if ( MyMouse < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, MyMouse, 0x287u, 0LL);
      }
    }
    else if ( (int)a2 > 1073741942 )
    {
      switch ( (_DWORD)a2 )
      {
        case 0x40000077:
          if ( a4 != 20 )
          {
            v20 = -2003303421;
            v9 = -2003303421;
            v55 = 518;
            goto LABEL_91;
          }
          v11 = CWindowList::OnSnapPreviewInsertAfterNotification(
                  (CWindowList *)a1,
                  *(HWND *)(a3 + 4),
                  *(HWND *)(a3 + 12));
          v9 = v11;
          if ( v11 >= 0 )
          {
            return v9;
          }
          v55 = 519;
          goto LABEL_90;
        case 0x40000078:
          if ( a4 != 16 )
          {
            v20 = -2003303421;
            v9 = -2003303421;
            v55 = 530;
            goto LABEL_91;
          }
          v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          v50 = *(unsigned int *)(a3 + 12);
          if ( (_DWORD)v50 )
          {
            if ( (_DWORD)v50 == 1 )
            {
              Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent(v50, v49);
              winrt::Udwm::Transitions::TransitionManager::OnMoveResizeInitiatedFromWorkAreaChange(
                Current,
                *(HWND *)(a3 + 4));
            }
            else
            {
              v9 = -2147024809;
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x223u, 0LL);
            }
          }
          else
          {
            UDwmTrace::WindowSnapSignalReceived(v50);
            *(_BYTE *)(a1 + 703) = 1;
            *(_QWORD *)(a1 + 712) = *(_QWORD *)(a3 + 4);
          }
          break;
        case 0x40000079:
          if ( a4 != 24 )
          {
            v20 = -2003303421;
            v9 = -2003303421;
            v55 = 421;
            goto LABEL_91;
          }
          v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          v47 = CWindowList::GetMagnifierControlForDesktop(
                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                  *(_QWORD *)(a3 + 12));
          if ( v47 )
          {
            v48 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v47, v7, a3, a5);
            v9 = v48;
            if ( v48 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v48, 0x1AEu, 0LL);
            }
          }
          break;
        case 0x4000007A:
          if ( a4 != 16 )
          {
            v20 = -2003303421;
            v9 = -2003303421;
            v55 = 437;
            goto LABEL_91;
          }
          v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          v45 = CWindowList::GetMagnifierControlForDesktop(
                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                  *(_QWORD *)(a3 + 4));
          if ( v45 )
          {
            v46 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v45, v7, a3, a5);
            v9 = v46;
            if ( v46 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v46, 0x1BEu, 0LL);
            }
          }
          break;
        case 0x4000007D:
          if ( a4 != 112 )
          {
            v20 = -2003303421;
            v9 = -2003303421;
            v55 = 453;
            goto LABEL_91;
          }
          v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          v43 = CWindowList::GetMagnifierControlForDesktop(
                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                  *(_QWORD *)(a3 + 4));
          if ( v43 )
          {
            v44 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v43, v7, a3, a5);
            v9 = v44;
            if ( v44 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v44, 0x1CFu, 0LL);
            }
          }
          break;
        case 0x4000007E:
          if ( a4 != 24 )
          {
            v20 = -2003303421;
            v9 = -2003303421;
            v55 = 470;
            goto LABEL_91;
          }
          v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          v41 = CWindowList::GetMagnifierControlForDesktop(
                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                  *(_QWORD *)(a3 + 4));
          if ( v41 )
          {
            v42 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v41, v7, a3, a5);
            v9 = v42;
            if ( v42 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v42, 0x1E0u, 0LL);
            }
          }
          break;
        default:
          if ( (_DWORD)a2 == 1073741952 && a4 == 4 )
          {
            try
            {
              v40 = winrt::Udwm::Transitions::TransitionManager::GetCurrent((unsigned int)((_DWORD)a2 - 1073741950), a2);
              winrt::Udwm::Transitions::TransitionManager::SkipAnimationDelays(v40);
              v9 = 0;
            }
            catch ( ... )
            {
              return (unsigned int)-2147467259;
            }
          }
          return v9;
      }
    }
    else
    {
      switch ( (_DWORD)a2 )
      {
        case 0x40000076:
          if ( a4 != 24 )
          {
            v20 = -2003303421;
            v9 = -2003303421;
            v55 = 506;
            goto LABEL_91;
          }
          v11 = CWindowList::OnDwmShrinkMoveSizeWindowNotification(
                  (CWindowList *)a1,
                  *(HWND *)(a3 + 4),
                  *(_DWORD *)(a3 + 12),
                  *(struct tagPOINT *)(a3 + 16));
          v9 = v11;
          if ( v11 >= 0 )
          {
            return v9;
          }
          v55 = 507;
          goto LABEL_90;
        case 0x4000006D:
          if ( a4 != 20 )
          {
            v20 = -2003303421;
            v9 = -2003303421;
            v55 = 302;
            goto LABEL_91;
          }
          v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          v38 = CWindowList::GetMagnifierControlForDesktop(
                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                  *(_QWORD *)(a3 + 12));
          if ( v38 )
          {
            v39 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v38, 1073741933, a3, a5);
            v9 = v39;
            if ( v39 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v39, 0x137u, 0LL);
            }
          }
          break;
        case 0x4000006E:
          if ( a4 != 120 )
          {
            v20 = -2003303421;
            v9 = -2003303421;
            v55 = 318;
            goto LABEL_91;
          }
          v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          v36 = CWindowList::GetMagnifierControlForDesktop(
                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                  *(_QWORD *)(a3 + 12));
          if ( v36 )
          {
            v37 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v36, v7, a3, a5);
            v9 = v37;
            if ( v37 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v37, 0x147u, 0LL);
            }
          }
          break;
        case 0x4000006F:
          if ( a4 != 232 )
          {
            v20 = -2003303421;
            v9 = -2003303421;
            v55 = 334;
            goto LABEL_91;
          }
          v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          v34 = CWindowList::GetMagnifierControlForDesktop(
                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                  *(_QWORD *)(a3 + 224));
          if ( v34 )
          {
            v35 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v34, v7, a3, a5);
            v9 = v35;
            if ( v35 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v35, 0x157u, 0LL);
            }
          }
          break;
        case 0x40000070:
          if ( a4 != 232 )
          {
            v20 = -2003303421;
            v9 = -2003303421;
            v55 = 350;
            goto LABEL_91;
          }
          v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          v32 = CWindowList::GetMagnifierControlForDesktop(
                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                  *(_QWORD *)(a3 + 224));
          if ( v32 )
          {
            v33 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v32, v7, a3, a5);
            v9 = v33;
            if ( v33 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v33, 0x167u, 0LL);
            }
          }
          break;
        case 0x40000073:
          if ( a4 != 112 )
          {
            v20 = -2003303421;
            v9 = -2003303421;
            v55 = 366;
            goto LABEL_91;
          }
          v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          v30 = CWindowList::GetMagnifierControlForDesktop(
                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                  *(_QWORD *)(a3 + 4));
          if ( v30 )
          {
            v31 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v30, v7, a3, a5);
            v9 = v31;
            if ( v31 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v31, 0x177u, 0LL);
            }
          }
          break;
        case 0x40000074:
          if ( a4 != 28 )
          {
            v20 = -2003303421;
            v9 = -2003303421;
            v55 = 382;
            goto LABEL_91;
          }
          v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
          EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
          v28 = CWindowList::GetMagnifierControlForDesktop(
                  *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                  *(_QWORD *)(a3 + 4));
          if ( v28 )
          {
            v29 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v28, v7, a3, a5);
            v9 = v29;
            if ( v29 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v29, 0x187u, 0LL);
            }
          }
          break;
        case 0x40000075:
          v26 = *(_DWORD *)(a3 + 4);
          if ( v26 )
          {
            v27 = v26 - 1;
            if ( v27 )
            {
              if ( v27 != 1 )
              {
                v20 = -2147024809;
                v9 = -2147024809;
                v55 = 500;
                goto LABEL_91;
              }
              v11 = CWindowList::OnWindowArrangementEnd((CWindowList *)a1);
              v9 = v11;
              if ( v11 >= 0 )
              {
                return v9;
              }
              v55 = 497;
            }
            else
            {
              v11 = CWindowList::OnWindowArrangementContinue(
                      (CWindowArrangementTransition **)a1,
                      (const struct tagRECT *)a3);
              v9 = v11;
              if ( v11 >= 0 )
              {
                return v9;
              }
              v55 = 494;
            }
          }
          else
          {
            v11 = CWindowList::OnWindowArrangementStart(
                    (CWindowArrangementTransition **)a1,
                    (const struct MILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION *)a3);
            v9 = v11;
            if ( v11 >= 0 )
            {
              return v9;
            }
            v55 = 491;
          }
          goto LABEL_90;
        default:
          return v9;
      }
    }
    goto LABEL_97;
  }
  if ( (_DWORD)a2 == 1073741932 )
  {
    if ( a4 != 24 )
    {
      v20 = -2003303421;
      v9 = -2003303421;
      v55 = 286;
      goto LABEL_91;
    }
    v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
    EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
    v24 = CWindowList::GetMagnifierControlForDesktop(
            *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
            *(_QWORD *)(a3 + 12));
    if ( v24 )
    {
      v25 = CMagnifierControl::OnMagnifierApiMessage((unsigned __int64)v24, 1073741932, a3, a5);
      v9 = v25;
      if ( v25 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0x127u, 0LL);
      }
    }
    goto LABEL_97;
  }
  if ( (int)a2 > 1073741880 )
  {
    switch ( (_DWORD)a2 )
    {
      case 0x4000003F:
        if ( a4 != 56 )
        {
          return v9;
        }
        v11 = CContactManager::OnContact(
                *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
                (const struct MILCMD_DWM_REDIRECTION_NATURALINPUTCONTACT *)a3);
        v9 = v11;
        if ( v11 >= 0 )
        {
          return v9;
        }
        v55 = 174;
        goto LABEL_90;
      case 0x40000040:
        if ( a4 - 21 > 0x13D7 )
        {
          return v9;
        }
        if ( *(_DWORD *)(a3 + 8) >= 0xFFFFFFEC )
        {
          return v9;
        }
        if ( a4 != *(_DWORD *)(a3 + 8) + 20 )
        {
          return v9;
        }
        v11 = CContactManager::OnMultiContact(
                *((CContactManager **)CDesktopManager::s_pDesktopManagerInstance + 20),
                (const struct MILCMD_DWM_REDIRECTION_NATURALINPUTMULTICONTACT *)a3);
        v9 = v11;
        if ( v11 >= 0 )
        {
          return v9;
        }
        v55 = 197;
        goto LABEL_90;
      case 0x40000051:
        if ( a4 == 28 )
        {
          CWindowList::RegisterSharedVirtualDesktopVisual(
            *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
            *(HWND *)(a3 + 4),
            *(union _LARGE_INTEGER *)(a3 + 12),
            *(void **)(a3 + 20));
          return v9;
        }
        v20 = -2003303421;
        v9 = -2003303421;
        v55 = 554;
        break;
      case 0x40000059:
        if ( a4 == 28 )
        {
          CWindowList::SetTaggedWindowRect(
            (CWindowList *)a1,
            (const struct MILCMD_DWM_REDIRECTION_SETTAGGEDWINDOWRECT *)a3);
          return v9;
        }
        v20 = -2003303421;
        v9 = -2003303421;
        v55 = 596;
        break;
      case 0x4000005A:
        if ( a4 == 12 )
        {
          CWindowList::ClearTaggedWindowRect(
            (CWindowList *)a1,
            (const struct MILCMD_DWM_REDIRECTION_CLEARTAGGEDWINDOWRECT *)a3);
          return v9;
        }
        v20 = -2003303421;
        v9 = -2003303421;
        v55 = 603;
        break;
      default:
        switch ( (_DWORD)a2 )
        {
          case 0x40000060:
            if ( a4 != 8 )
            {
              v20 = -2003303421;
              v9 = -2003303421;
              v55 = 610;
              goto LABEL_91;
            }
            v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
            EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
            v23 = CWindowList::ChangeCursorSynchronization(
                    *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53),
                    *(_DWORD *)(a3 + 4));
            v9 = v23;
            if ( v23 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v23, 0x265u, 0LL);
            }
            break;
          case 0x40000061:
            if ( a4 != 8 )
            {
              v20 = -2003303421;
              v9 = -2003303421;
              v55 = 620;
              goto LABEL_91;
            }
            v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
            EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
            v22 = CWindowList::SetCursorDesktopVisibility(
                    *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
                    *(_DWORD *)(a3 + 4));
            v9 = v22;
            if ( v22 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v22, 0x26Fu, 0LL);
            }
            break;
          case 0x40000062:
            if ( a4 != 12 )
            {
              v20 = -2003303421;
              v9 = -2003303421;
              v55 = 630;
              goto LABEL_91;
            }
            v57[0] = (unsigned __int64)&CDesktopManager::s_csDwmInstance;
            EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
            updated = CWindowList::UpdateCursorPosition(
                        *((CCursorVisualProxy ****)CDesktopManager::s_pDesktopManagerInstance + 53),
                        (const struct tagPOINT *)(a3 + 4));
            v9 = updated;
            if ( updated < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x279u, 0LL);
            }
            break;
          default:
            return v9;
        }
LABEL_97:
        CGuard<CDwmCS>::~CGuard<CDwmCS>((_RTL_CRITICAL_SECTION **)v57);
        return v9;
    }
LABEL_91:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v20, v55, 0LL);
    return v9;
  }
  switch ( (_DWORD)a2 )
  {
    case 0x40000038:
      if ( a4 != 8 )
      {
        return v9;
      }
      return (unsigned int)CWindowList::RotationModeChange(
                             (CWindowList *)a1,
                             (const struct MILCMD_DWM_REDIRECTION_NOTIFYROTATIONMODECHANGE *)a3);
    case 0x40000008:
      if ( a4 != 28 )
      {
        return v9;
      }
      return (unsigned int)CWindowList::IconChange(
                             (CWindowList *)a1,
                             (const struct MILCMD_DWM_REDIRECTION_NOTIFYICONCHANGE *)a3);
    case 0x4000000D:
      if ( a4 != 20 )
      {
        return v9;
      }
      CWindowList::ShellWindowChange(
        (CWindowList *)a1,
        (const struct MILCMD_DWM_REDIRECTION_NOTIFYSHELLWINDOWCHANGE *)a3);
      return 0;
    case 0x4000000E:
      if ( a4 != 12 )
      {
        return v9;
      }
      return (unsigned int)CWindowList::DesktopCreate(
                             (CWindowList *)a1,
                             (const struct MILCMD_DWM_REDIRECTION_NOTIFYDESKTOPCREATE *)a3);
    case 0x40000010:
      if ( a4 != 12 )
      {
        return v9;
      }
      CWindowList::DesktopFree((CWindowList *)a1, (const struct MILCMD_DWM_REDIRECTION_NOTIFYDESKTOPFREE *)a3);
      return 0;
    case 0x40000017:
      return 0;
    case 0x4000002B:
      if ( a4 <= 0x18 || *(_DWORD *)(a3 + 20) >= 0xFFFFFFE8 || a4 < *(_DWORD *)(a3 + 20) + 24 || *(_DWORD *)(a3 + 4) )
      {
        return v9;
      }
      return (unsigned int)CWindowList::SetWindowAttribute(
                             (CWindowList *)a1,
                             (const struct MILCMD_DWM_WINDOWATTRIBUTE *)a3);
    case 0x4000002D:
      if ( a4 != 16 )
      {
        return v9;
      }
      CWindowList::AnimationChange((CWindowList *)a1, (const struct MILCMD_DWM_REDIRECTION_NOTIFYANIMATIONCHANGE *)a3);
      return 0;
  }
  if ( (_DWORD)a2 != 1073741873 )
  {
    return v9;
  }
  v57[0] = 0LL;
  GetDesktopID(1LL, (__int64)v57);
  v11 = CDesktopManager::SendSwitchModeCommand(v57[0]);
  v9 = v11;
  if ( v11 < 0 )
  {
    v55 = 574;
LABEL_90:
    v20 = v11;
    goto LABEL_91;
  }
  if ( !CCompositor::IsRemoteTreeEnabled(*((CCompositor **)CDesktopManager::s_pDesktopManagerInstance + 6), v12, v13) )
  {
    v56 = 0LL;
    v14 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                  + 6)
                                                                + 32LL);
    v56 = 0LL;
    v15 = (**v14)(v14, &GUID_7bd36c9a_56ee_4fdd_ac4e_76bbd16ec8e4, &v56);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 579LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v15);
      wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v56);
      return v16;
    }
    v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v56 + 192LL))(v56);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 580LL;
      goto LABEL_28;
    }
    v15 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                          + 32LL)
                                            + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance
                                                                 + 6)
                                                               + 32LL));
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 581LL;
      goto LABEL_28;
    }
    wil::com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>::~com_ptr_t<ID3D10Multithread,wil::err_returncode_policy>(&v56);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RemoteAppRenderTargetRootReconnect>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_RemoteAppRenderTargetRootReconnect>::GetImpl'::`2'::impl) )
  {
    return v9;
  }
  v18 = CWindowList::RestoreRemoteAppRenderTargetState((CWindowList *)a1);
  v16 = v18;
  if ( v18 >= 0 )
  {
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    588LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)v18);
  return v16;
}
