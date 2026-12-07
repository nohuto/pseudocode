/*
 * XREFs of ?OnWindowSizeUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 * Callees:
 *     ?_EvaluateWindowForWindowCaptures@CCaptureManager@@AEAAJPEAVCWindowData@@@Z
 *     ?_GetHostWindowHandleForProxyWindow@CCaptureManager@@AEAAPEAUHWND__@@PEAVCWindowData@@@Z
 *     ?_UpdateCaptureControllerSize@CCaptureManager@@AEAAJPEAUHWND__@@@Z
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWindowInfos@CCaptureControllerProxy@@QEAAJPEBU_DWMCaptureWindowInformation@@I@Z
 *     ?UpdateRectFromWindow@CProjectionBorderVisualShim@@QEAAXPEAVCWindowData@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCaptureManager::OnWindowSizeUpdated(__int64 ****this, struct CWindowData *a2)
{
  CProjectionBorderVisualShim *v4; // rcx
  __int64 *HostWindowHandleForProxyWindow; // rax
  int updated; // ebx
  __int64 v7; // rdx
  __int64 ***v9; // rdi
  __int64 **v10; // rbx
  char *v11; // rdx
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rcx
  CTopLevelWindow *v14; // rax
  int v15; // eax
  unsigned int v16; // ebp
  struct tagRECT v17; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( *((_DWORD *)a2 + 114) )
  {
    v4 = (CProjectionBorderVisualShim *)*((_QWORD *)a2 + 58);
    if ( v4 )
    {
      CProjectionBorderVisualShim::UpdateRectFromWindow(v4, a2);
    }
    if ( !*((_QWORD *)a2 + 81) )
    {
      HostWindowHandleForProxyWindow = (__int64 *)CCaptureManager::_GetHostWindowHandleForProxyWindow(v4, a2);
      updated = CCaptureManager::_UpdateCaptureControllerSize((CCaptureManager *)this, HostWindowHandleForProxyWindow);
      if ( updated < 0 )
      {
        v7 = 642LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
          (const char *)(unsigned int)updated);
        return (unsigned int)updated;
      }
    }
  }
  if ( !*((_DWORD *)a2 + 115) )
  {
    goto LABEL_19;
  }
  v9 = this[18];
  v10 = *v9;
  while ( 2 )
  {
    if ( v10 == (__int64 **)v9 )
    {
LABEL_19:
      updated = CCaptureManager::_EvaluateWindowForWindowCaptures((CCaptureManager *)this, a2);
      if ( updated < 0 )
      {
        v7 = 663LL;
        goto LABEL_7;
      }
      return 0LL;
    }
    else
    {
      v11 = (char *)v10[11];
      v12 = 0LL;
      v13 = ((char *)v10[12] - v11) >> 4;
      while ( 1 )
      {
        if ( v12 >= v13 )
        {
          goto LABEL_17;
        }
        if ( *(_QWORD *)v11 == *((_QWORD *)a2 + 5) )
        {
          v14 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
          if ( v14 )
          {
            break;
          }
        }
        ++v12;
        v11 += 16;
      }
      *(struct tagRECT *)&v10[14][4 * v12 + 1] = *CTopLevelWindow::GetActualWindowRect(v14, &v17, 0, 1, 1);
      v15 = CCaptureControllerProxy::SetWindowInfos(
              (CCaptureControllerProxy *)v10[4],
              (const struct _DWMCaptureWindowInformation *)v10[14],
              ((char *)v10[15] - (char *)v10[14]) >> 5);
      v16 = v15;
      if ( v15 >= 0 )
      {
LABEL_17:
        v10 = (__int64 **)*v10;
        continue;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        656LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
        (const char *)(unsigned int)v15);
      return v16;
    }
  }
}
