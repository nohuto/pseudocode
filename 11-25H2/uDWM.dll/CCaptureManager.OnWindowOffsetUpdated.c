/*
 * XREFs of ?OnWindowOffsetUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?OnOffsetUpdated@CTopLevelWindow@@QEAAXXZ
 * Callees:
 *     ?_EvaluateWindowForWindowCaptures@CCaptureManager@@AEAAJPEAVCWindowData@@@Z
 *     ?_GetHostWindowHandle@CCaptureManager@@AEAAJPEAUHWND__@@PEAPEAU2@@Z
 *     ?_UpdateCaptureControllerContentOffsetFromWindow@CCaptureManager@@AEAAJPEAUHWND__@@PEAVCCaptureControllerProxy@@@Z
 *     ?GetActualWindowRect@CTopLevelWindow@@QEBA?AUtagRECT@@_N00@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOffset@CVisualProxy@@QEAAJNNN@Z
 *     ?SetWindowInfos@CCaptureControllerProxy@@QEAAJPEBU_DWMCaptureWindowInformation@@I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCaptureManager::OnWindowOffsetUpdated(__int64 ****this, struct CWindowData *a2)
{
  HWND v4; // rdx
  CCaptureManager *v5; // rcx
  int HostWindowHandle; // ebx
  __int64 v7; // rdx
  HWND v9; // rbp
  __int64 ***v10; // rdi
  __int64 **i; // rbx
  int updated; // r14d
  __int64 v13; // rdx
  __int64 ***v14; // rdi
  __int64 **v15; // rbx
  __int64 *v16; // r8
  unsigned __int64 v17; // rbp
  __int64 *j; // rdx
  __int64 v19; // r9
  int v20; // eax
  unsigned int v21; // ebp
  struct tagRECT v22; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*((_QWORD *)a2 + 81) && *((_DWORD *)a2 + 114) )
  {
    v4 = (HWND)*((_QWORD *)a2 + 5);
    *(_QWORD *)&v22.left = 0LL;
    HostWindowHandle = CCaptureManager::_GetHostWindowHandle((CCaptureManager *)this, v4, (HWND *)&v22);
    if ( HostWindowHandle < 0 )
    {
      v7 = 967LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
        (const char *)(unsigned int)HostWindowHandle);
      return (unsigned int)HostWindowHandle;
    }
    v9 = *(HWND *)&v22.left;
    if ( !*(_QWORD *)&v22.left )
    {
      v9 = (HWND)*((_QWORD *)a2 + 5);
    }
    v10 = this[2];
    for ( i = *v10; i != (__int64 **)v10; i = (__int64 **)*i )
    {
      if ( i[5] == (__int64 *)v9 )
      {
        updated = CCaptureManager::_UpdateCaptureControllerContentOffsetFromWindow(
                    v5,
                    v9,
                    (struct CCaptureControllerProxy *)i[4]);
        if ( updated < 0 )
        {
          v13 = 978LL;
          goto LABEL_14;
        }
      }
    }
  }
  if ( !*((_DWORD *)a2 + 115) )
  {
    goto LABEL_28;
  }
  v14 = this[18];
  v15 = *v14;
  while ( 2 )
  {
    if ( v15 == (__int64 **)v14 )
    {
LABEL_28:
      HostWindowHandle = CCaptureManager::_EvaluateWindowForWindowCaptures((CCaptureManager *)this, a2);
      if ( HostWindowHandle < 0 )
      {
        v7 = 1002LL;
        goto LABEL_5;
      }
      return 0LL;
    }
    else
    {
      v16 = v15[11];
      v17 = 0LL;
      for ( j = v16; ; j += 2 )
      {
        if ( v17 >= ((char *)v15[12] - (char *)v16) >> 4 )
        {
          goto LABEL_25;
        }
        if ( *j == *((_QWORD *)a2 + 5) )
        {
          v19 = *((_QWORD *)a2 + 55);
          if ( v19 )
          {
            break;
          }
        }
        ++v17;
      }
      updated = CVisualProxy::SetOffset(
                  (CVisualProxy *)v16[2 * v17 + 1],
                  (double)*(int *)(v19 + 64),
                  (double)(int)HIDWORD(*(_QWORD *)(v19 + 64)),
                  0.0);
      if ( updated < 0 )
      {
        v13 = 992LL;
LABEL_14:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v13,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
          (const char *)(unsigned int)updated);
        return (unsigned int)updated;
      }
      else
      {
        *(struct tagRECT *)&v15[14][4 * v17 + 1] = *CTopLevelWindow::GetActualWindowRect(
                                                      *((CTopLevelWindow **)a2 + 55),
                                                      &v22,
                                                      0,
                                                      1,
                                                      1);
        v20 = CCaptureControllerProxy::SetWindowInfos(
                (CCaptureControllerProxy *)v15[4],
                (const struct _DWMCaptureWindowInformation *)v15[14],
                ((char *)v15[15] - (char *)v15[14]) >> 5);
        v21 = v20;
        if ( v20 >= 0 )
        {
LABEL_25:
          v15 = (__int64 **)*v15;
          continue;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          995LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
          (const char *)(unsigned int)v20);
        return v21;
      }
    }
  }
}
