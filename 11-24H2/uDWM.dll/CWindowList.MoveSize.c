/*
 * XREFs of ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?ApplyWindowResizeStateTransition@CWindowList@@AEAAJXZ
 *     ?CheckOwnedWindowEligibilityForOwner@CWindowData@@QEAAXXZ
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?GetMarginAdjustedWindowRect@CAcrylicSheet@@CA?AUtagRECT@@PEAVCWindowData@@@Z
 *     ?GetSyncedWindowData@CWindowList@@QEAAXPEAUIDwmWindow@@_NPEAPEAVCWindowData@@@Z
 *     ?GetWindowEndClientRect@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?GetWindowEndContentRect@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagRECT@@@Z
 *     ?GetWindowEndPosition@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagPOINT@@@Z
 *     ?GetWindowEndSize@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagSIZE@@@Z
 *     ?IsReadyForMaximizeSnapPostTransition@CTopLevelWindow3D@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnContentBoundsChange@CWindowList@@QEAAXPEAVCWindowData@@@Z
 *     ?OnIsInWindowMove@CTopLevelWindow@@QEAAX_NAEBUtagRECT@@@Z
 *     ?OnPositionChange@CWindowList@@QEAAXPEAVCWindowData@@_N@Z
 *     ?OnSizeChange@CWindowList@@QEAAJPEAVCWindowData@@@Z
 *     ?OnWindowClientContentRectChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@PEBUtagRECT@@1PEA_N@Z
 *     ?OnWindowMove@CTransitionVisualController@@QEAAXPEAVCWindowData@@@Z
 *     ?OnWindowMoveSizeChanged@TransitionManager@Transitions@Udwm@winrt@@QEAAXPEAUHWND__@@@Z
 *     ?OnWindowPositionChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@UtagPOINT@@PEA_N@Z
 *     ?OnWindowSizeChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@UtagSIZE@@PEA_N@Z
 *     ?ReevaluateAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RunAcrylicSheetEndArrangementAnimation@CWindowList@@AEAAJXZ
 *     ?UpdateRect@CAcrylicSheet@@QEAAJAEBUtagRECT@@@Z
 *     ?WindowMaximizeSnapCancel@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?WindowMaximizeSnapPostTransition@TransitionManager@Transitions@Udwm@winrt@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::MoveSize(CWindowList *this, struct IDwmWindow *a2)
{
  struct IDwmWindow *v2; // r15
  CWindowList *v3; // rsi
  signed __int32 v4; // r14d
  struct CWindowData *v5; // rdi
  int v6; // r12d
  int v7; // r13d
  CWindowPropertyTracker *v8; // rcx
  LONG v9; // r12d
  int v10; // r13d
  const struct std::nothrow_t *v11; // rdx
  LONG cx; // eax
  __int64 cy; // rcx
  char v14; // r12
  signed __int32 v15; // eax
  winrt::Udwm::Transitions::TransitionManager *Current; // r13
  HWND v17; // rax
  const char *v18; // r9
  int v19; // eax
  unsigned int v20; // r12d
  HWND *v21; // r12
  CWindowList *v23; // rcx
  const struct std::nothrow_t *v24; // rdx
  CTopLevelWindow3D *v25; // rcx
  winrt::Udwm::Transitions::TransitionManager *v26; // rax
  const char *v27; // r9
  winrt::Udwm::Transitions::TransitionManager *v28; // rax
  char v29; // al
  CAcrylicSheet *v30; // rsi
  signed __int32 updated; // eax
  unsigned int v32; // [rsp+20h] [rbp-E8h]
  bool v33; // [rsp+30h] [rbp-D8h] BYREF
  char v34; // [rsp+31h] [rbp-D7h]
  unsigned __int32 v35; // [rsp+34h] [rbp-D4h]
  struct tagSIZE v36; // [rsp+38h] [rbp-D0h] BYREF
  struct tagPOINT v37; // [rsp+40h] [rbp-C8h] BYREF
  struct CWindowData *v38; // [rsp+48h] [rbp-C0h] BYREF
  HWND *v39; // [rsp+50h] [rbp-B8h]
  struct tagRECT v40; // [rsp+58h] [rbp-B0h] BYREF
  _RTL_CRITICAL_SECTION *v41; // [rsp+68h] [rbp-A0h] BYREF
  struct tagRECT v42; // [rsp+70h] [rbp-98h] BYREF
  __int128 v43; // [rsp+80h] [rbp-88h] BYREF
  RECT rc1; // [rsp+90h] [rbp-78h] BYREF
  RECT v45; // [rsp+A0h] [rbp-68h] BYREF
  RECT rc2; // [rsp+B0h] [rbp-58h] BYREF
  RECT v47; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v2 = a2;
  v3 = this;
  *(_QWORD *)&v40.left = this;
  *(_QWORD *)&v42.left = a2;
  v41 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  v35 = 0;
  v38 = 0LL;
  CWindowList::GetSyncedWindowData(v3, v2, 1, &v38);
  v5 = v38;
  if ( !v38 )
  {
    goto LABEL_35;
  }
  v33 = 0;
  v43 = 0LL;
  (*(void (__fastcall **)(struct IDwmWindow *, __int128 *))(*(_QWORD *)v2 + 80LL))(v2, &v43);
  v6 = v43 - *((_DWORD *)v5 + 55);
  v7 = DWORD1(v43) - *((_DWORD *)v5 + 56);
  v37 = 0LL;
  v8 = (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL);
  v39 = (HWND *)((char *)v5 + 40);
  if ( (int)CWindowPropertyTracker::GetWindowEndPosition(v8, *((HWND *)v5 + 5), &v37) >= 0 )
  {
    v6 = v43 - v37.x;
    v7 = DWORD1(v43) - v37.y;
  }
  if ( v6 || v7 )
  {
    v36 = (struct tagSIZE)v43;
    CAnimationScheduler::OnWindowPositionChange(
      *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
      (HWND *)v5,
      (struct tagPOINT)v43,
      &v33);
    if ( !v33 )
    {
      OffsetRect((LPRECT)((char *)v5 + 220), v6, v7);
      CTransitionVisualController::OnWindowMove(
        *((CTransitionVisualController **)CDesktopManager::s_pDesktopManagerInstance + 24),
        v5);
      CWindowList::OnPositionChange(v3, v5, 1);
    }
  }
  v9 = 0;
  if ( DWORD2(v43) - (int)v43 >= 0 )
  {
    v9 = DWORD2(v43) - v43;
  }
  v37.x = v9;
  v10 = 0;
  if ( HIDWORD(v43) - DWORD1(v43) >= 0 )
  {
    v10 = HIDWORD(v43) - DWORD1(v43);
  }
  v36 = 0LL;
  if ( (int)CWindowPropertyTracker::GetWindowEndSize(
              (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
              *v39,
              &v36) >= 0 )
  {
    cy = (unsigned int)v36.cy;
    cx = v36.cx;
  }
  else
  {
    v11 = (struct CWindowData *)((char *)v5 + 220);
    cx = *((_DWORD *)v5 + 57) - *((_DWORD *)v5 + 55);
    if ( cx < 0 )
    {
      cx = 0;
    }
    cy = (unsigned int)(*((_DWORD *)v5 + 58) - *((_DWORD *)v5 + 56));
    if ( (int)cy < 0 )
    {
      cy = 0LL;
    }
  }
  if ( v9 == cx && v10 == (_DWORD)cy )
  {
    v14 = 0;
    v34 = 0;
  }
  else
  {
    v14 = 1;
    v34 = 1;
    v36 = (struct tagSIZE)__PAIR64__(v10, v37.x);
    CAnimationScheduler::OnWindowSizeChange(
      *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
      (HWND *)v5,
      (struct tagSIZE)__PAIR64__(v10, v37.x),
      &v33);
    if ( !v33 )
    {
      *((_DWORD *)v5 + 57) = *((_DWORD *)v5 + 55) + v37.x;
      *((_DWORD *)v5 + 58) = v10 + *((_DWORD *)v5 + 56);
      v15 = CWindowList::OnSizeChange((struct CWindowData **)v3, v5);
      v4 = v15;
      v35 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0xF6Au, 0LL);
        goto LABEL_35;
      }
    }
  }
  try
  {
    Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent(cy, v11);
    v17 = (HWND)(*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)v2 + 24LL))(v2);
    winrt::Udwm::Transitions::TransitionManager::OnWindowMoveSizeChanged(Current, v17);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xF71,
      (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      v18);
    v4 = v35;
    v5 = v38;
    v14 = v34;
    v2 = *(struct IDwmWindow **)&v42.left;
    v3 = *(CWindowList **)&v40.left;
  }
  if ( *((_BYTE *)v3 + 702)
    && (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)v2 + 24LL))(v2) == *((_QWORD *)v3 + 89) )
  {
    *((_BYTE *)v3 + 702) = 0;
    *((_QWORD *)v3 + 89) = 0LL;
    try
    {
      if ( v14
        && (v25 = (CTopLevelWindow3D *)*((_QWORD *)v5 + 56)) != 0LL
        && CTopLevelWindow3D::IsReadyForMaximizeSnapPostTransition(v25) )
      {
        v26 = winrt::Udwm::Transitions::TransitionManager::GetCurrent((__int64)v25, v24);
        winrt::Udwm::Transitions::TransitionManager::WindowMaximizeSnapPostTransition(v26);
      }
      else
      {
        v28 = winrt::Udwm::Transitions::TransitionManager::GetCurrent((__int64)v25, v24);
        winrt::Udwm::Transitions::TransitionManager::WindowMaximizeSnapCancel(v28);
      }
    }
    catch ( ... )
    {
      v35 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0xF91,
              (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
              v27);
      CGuard<CDwmCS>::~CGuard<CDwmCS>(&v41);
      return v35;
    }
  }
  if ( !v33 )
  {
    CWindowData::CheckOwnedWindowEligibilityForOwner(v5);
  }
  v19 = CWindowList::ReevaluateAutoParenting(v3, v5, 0);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3995LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_36;
  }
  rc2 = 0LL;
  v47 = 0LL;
  v21 = v39;
  if ( (int)CWindowPropertyTracker::GetWindowEndClientRect(
              (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
              *v39,
              &rc2) < 0 )
  {
    rc2 = *(RECT *)((char *)v5 + 236);
  }
  if ( (int)CWindowPropertyTracker::GetWindowEndContentRect(
              (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
              *v21,
              &v47) < 0 )
  {
    v47 = *(RECT *)((char *)v5 + 252);
  }
  rc1 = 0LL;
  v45 = 0LL;
  (*(void (__fastcall **)(struct IDwmWindow *, RECT *))(*(_QWORD *)v2 + 88LL))(v2, &rc1);
  (*(void (__fastcall **)(struct IDwmWindow *, RECT *))(*(_QWORD *)v2 + 96LL))(v2, &v45);
  if ( !EqualRect(&rc1, &rc2) || !EqualRect(&v45, &v47) )
  {
    CAnimationScheduler::OnWindowClientContentRectChange(
      *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
      (HWND *)v5,
      &rc1,
      &v45,
      &v33);
    if ( !v33 )
    {
      *(RECT *)((char *)v5 + 236) = rc1;
      *(RECT *)((char *)v5 + 252) = v45;
      CWindowList::OnContentBoundsChange(v23, v5);
    }
  }
  if ( *((_QWORD *)v5 + 55) && *((_QWORD *)v3 + 71) && *((struct CWindowData **)v3 + 90) == v5 )
  {
    v29 = *((_BYTE *)v5 + 741);
    if ( (v29 & 0x40) != 0 )
    {
      if ( v29 < 0 )
      {
        updated = CWindowList::RunAcrylicSheetEndArrangementAnimation(v3);
        v4 = updated;
        if ( updated < 0 )
        {
          v32 = 4052;
          goto LABEL_56;
        }
      }
    }
    else
    {
      if ( (v29 & 0x20) != 0 )
      {
        *((_BYTE *)v5 + 741) = v29 & 0xDF;
        CWindowList::ApplyWindowResizeStateTransition(v3);
      }
      v30 = (CAcrylicSheet *)*((_QWORD *)v3 + 71);
      if ( v30 )
      {
        v40 = *CAcrylicSheet::GetMarginAdjustedWindowRect(&v42, v5);
        updated = CAcrylicSheet::UpdateRect(v30, &v40);
        v4 = updated;
        if ( updated < 0 )
        {
          v32 = 4042;
LABEL_56:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v32, 0LL);
          goto LABEL_35;
        }
      }
    }
    if ( (*((_BYTE *)v5 + 741) & 0x10) != 0 )
    {
      CTopLevelWindow::OnIsInWindowMove(*((CTopLevelWindow **)v5 + 55), 1, (const struct tagRECT *)v5 + 3);
    }
  }
LABEL_35:
  v20 = v4;
LABEL_36:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v20;
}
