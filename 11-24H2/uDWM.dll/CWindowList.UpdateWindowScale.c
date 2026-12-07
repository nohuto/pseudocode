/*
 * XREFs of ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 * Callers:
 *     ?MonitorChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OnSizeChange@CWindowList@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?EstablishPixelAlignedScale@CWindowData@@QEAAXPEA_N@Z
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?GetWindowEndPosition@CWindowPropertyTracker@@QEAAJPEAUHWND__@@PEAUtagPOINT@@@Z
 *     ?OnClientGlassChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnClientMarginsChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnPositionChange@CWindowList@@QEAAXPEAVCWindowData@@_N@Z
 *     ?OnWindowPositionChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@UtagPOINT@@PEA_N@Z
 *     ?OnWindowScaleUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?UpdateRect@TransitionManager@Transitions@Udwm@winrt@@QEAAXAEBURect@Foundation@Windows@4@W4ShellTransitionType@234@@Z
 *     __security_check_cookie
 *     floor
 */

__int64 __fastcall CWindowList::UpdateWindowScale(struct CWindowData **this, struct CWindowData *a2, int a3)
{
  LONG v6; // r12d
  int v7; // esi
  int v8; // r14d
  float v9; // xmm7_4
  CWindowList *v10; // rcx
  struct CWindowData *v11; // rax
  int v13; // eax
  unsigned int v14; // esi
  CWindowList *v15; // rcx
  CTopLevelWindow *v16; // rcx
  LONG v17; // eax
  struct winrt::Udwm::Transitions::TransitionManager *Current; // rax
  const char *v19; // r9
  CTopLevelWindow3D *v20; // rcx
  int v21; // eax
  unsigned int v22; // esi
  bool v23; // [rsp+30h] [rbp-78h] BYREF
  __int128 v24; // [rsp+38h] [rbp-70h] BYREF
  struct tagRECT v25; // [rsp+48h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v23 = 0;
  CWindowData::EstablishPixelAlignedScale(a2, &v23);
  v6 = 0;
  v7 = 0;
  if ( *((_DWORD *)a2 + 57) - *((_DWORD *)a2 + 55) >= 0 )
  {
    v7 = *((_DWORD *)a2 + 57) - *((_DWORD *)a2 + 55);
  }
  v8 = 0;
  if ( *((_DWORD *)a2 + 58) - *((_DWORD *)a2 + 56) >= 0 )
  {
    v8 = *((_DWORD *)a2 + 58) - *((_DWORD *)a2 + 56);
  }
  v9 = *((float *)a2 + 83);
  if ( v9 != 1.0 )
  {
    v7 = (int)floor((float)((float)v7 * v9) + 0.5);
    v8 = (int)floor((float)((float)v8 * v9) + 0.5);
  }
  *((_DWORD *)a2 + 14) = v7 + *((_DWORD *)a2 + 12);
  v10 = (CWindowList *)(unsigned int)(v8 + *((_DWORD *)a2 + 13));
  *((_DWORD *)a2 + 15) = (_DWORD)v10;
  if ( *((_QWORD *)a2 + 55) && (v13 = CWindowData::OnWindowSizeUpdated((CTopLevelWindow **)a2), v14 = v13, v13 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4501LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
      (const char *)(unsigned int)v13);
    return v14;
  }
  else
  {
    if ( v23 || a3 )
    {
      CWindowList::OnClientMarginsChange(v10, a2);
      CWindowList::OnClientGlassChange(v15, a2);
      v16 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
      if ( v16 )
      {
        CTopLevelWindow::OnWindowScaleUpdated(v16);
      }
      v23 = 0;
      *(_QWORD *)&v25.left = *((_QWORD *)a2 + 6);
      CWindowPropertyTracker::GetWindowEndPosition(
        (CWindowPropertyTracker *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 23) + 48LL),
        *((HWND *)a2 + 5),
        (struct tagPOINT *)&v25);
      CAnimationScheduler::OnWindowPositionChange(
        *((CAnimationScheduler **)CDesktopManager::s_pDesktopManagerInstance + 23),
        (HWND *)a2,
        *(struct tagPOINT *)&v25.left,
        &v23);
      if ( !v23 )
      {
        CWindowList::OnPositionChange((CWindowList *)this, a2, 1);
      }
    }
    v11 = this[90];
    if ( v11 == a2
      && (*((_BYTE *)v11 + 741) & 0x10) != 0
      && (v20 = (CTopLevelWindow3D *)*((_QWORD *)a2 + 56)) != 0LL
      && *((_DWORD *)v20 + 84) == 10
      && (v21 = CTopLevelWindow3D::StopAnimation(v20), v22 = v21, v21 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        4539LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v21);
      return v22;
    }
    else
    {
      if ( *((_BYTE *)this + 704) && (*((_DWORD *)a2 + 186) & 0xFFF) == 0x5E )
      {
        try
        {
          CTopLevelWindow::GetActualWindowRect(*((CTopLevelWindow **)a2 + 55), &v25, 0, 1, 1);
          v17 = 0;
          if ( v25.right - v25.left >= 0 )
          {
            v17 = v25.right - v25.left;
          }
          if ( v25.bottom - v25.top >= 0 )
          {
            v6 = v25.bottom - v25.top;
          }
          *(float *)&v24 = (float)v25.left;
          *((float *)&v24 + 1) = (float)v25.top;
          *((float *)&v24 + 2) = (float)v17;
          *((float *)&v24 + 3) = (float)v6;
          Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent(
                      (unsigned int)v25.top,
                      (const struct std::nothrow_t *)(unsigned int)v25.left);
          winrt::Udwm::Transitions::TransitionManager::UpdateRect((__int64)Current, &v24);
        }
        catch ( ... )
        {
          return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                 retaddr,
                                 (void *)0x11CF,
                                 (unsigned int)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
                                 v19);
        }
      }
      return 0LL;
    }
  }
}
