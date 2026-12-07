/*
 * XREFs of ?OnWindowVisibilityUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?OnVisibilityUpdated@CWindowData@@QEAAJXZ
 *     ?OnWindowMinimized@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowRestored@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?_EvaluateWindowForWindowCaptures@CCaptureManager@@AEAAJPEAVCWindowData@@@Z
 *     ?_GetHostWindowHandleForProxyWindow@CCaptureManager@@AEAAPEAUHWND__@@PEAVCWindowData@@@Z
 *     ?_UpdateCaptureControllerCaptureState@CCaptureManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetExcludeSubtree@CVisualProxy@@QEAAJ_N@Z
 *     ?SetWindowInfos@CCaptureControllerProxy@@QEAAJPEBU_DWMCaptureWindowInformation@@I@Z
 *     ?ShouldExcludeFromFilteredCaptures@CWindowData@@QEBA_NXZ
 */

__int64 __fastcall CCaptureManager::OnWindowVisibilityUpdated(__int64 ****this, struct CWindowData *a2)
{
  HWND HostWindowHandleForProxyWindow; // rax
  char v5; // r8
  int updated; // ebx
  __int64 v7; // rdx
  __int64 ***v9; // rdi
  __int64 **v10; // rbx
  unsigned __int64 v11; // r9
  char *v12; // rdx
  unsigned __int64 v13; // rcx
  char ShouldExcludeFromFilteredCaptures; // al
  int v15; // r9d
  __int64 v16; // r12
  char v17; // r15
  __int64 v18; // r10
  int v19; // ebp
  __int64 v20; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_DWORD *)a2 + 114) )
  {
    if ( !*((_QWORD *)a2 + 81) )
    {
      HostWindowHandleForProxyWindow = CCaptureManager::_GetHostWindowHandleForProxyWindow((CCaptureManager *)this, a2);
      updated = CCaptureManager::_UpdateCaptureControllerCaptureState(
                  (CCaptureManager *)this,
                  (__int64)HostWindowHandleForProxyWindow,
                  v5);
      if ( updated < 0 )
      {
        v7 = 1108LL;
LABEL_5:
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
    goto LABEL_21;
  }
  v9 = this[18];
  v10 = *v9;
  while ( 2 )
  {
    if ( v10 == (__int64 **)v9 )
    {
LABEL_21:
      updated = CCaptureManager::_EvaluateWindowForWindowCaptures((CCaptureManager *)this, a2);
      if ( updated < 0 )
      {
        v7 = 1138LL;
        goto LABEL_5;
      }
      return 0LL;
    }
    else
    {
      v11 = 0LL;
      v12 = (char *)v10[11];
      v13 = ((char *)v10[12] - v12) >> 4;
      while ( 1 )
      {
        if ( v11 >= v13 )
        {
          goto LABEL_17;
        }
        if ( *(_QWORD *)v12 == *((_QWORD *)a2 + 5) && *((_QWORD *)a2 + 55) )
        {
          break;
        }
        ++v11;
        v12 += 16;
      }
      if ( (v11 & 0x80000000) != 0LL )
      {
LABEL_17:
        v10 = (__int64 **)*v10;
        continue;
      }
      ShouldExcludeFromFilteredCaptures = CWindowData::ShouldExcludeFromFilteredCaptures((CTopLevelWindow **)a2);
      v16 = v15;
      v17 = ShouldExcludeFromFilteredCaptures;
      v19 = CVisualProxy::SetExcludeSubtree(*(CVisualProxy **)(v18 + 16LL * v15 + 8), ShouldExcludeFromFilteredCaptures);
      if ( v19 < 0 )
      {
        v20 = 1129LL;
      }
      else
      {
        LOBYTE(v10[14][4 * v16 + 3]) = v17 ^ 1;
        v19 = CCaptureControllerProxy::SetWindowInfos(
                (CCaptureControllerProxy *)v10[4],
                (const struct _DWMCaptureWindowInformation *)v10[14],
                ((char *)v10[15] - (char *)v10[14]) >> 5);
        if ( v19 >= 0 )
        {
          goto LABEL_17;
        }
        v20 = 1133LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturemanager.cpp",
        (const char *)(unsigned int)v19);
      return (unsigned int)v19;
    }
  }
}
