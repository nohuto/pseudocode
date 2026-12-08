/*
 * XREFs of ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 * Callers:
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxHandleOwnerSwitch@@YAXPEAUtagWND@@00@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMNPositionHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@HHPEAH2PEAPEAUtagMONITOR@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundEffects@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     _anonymous_namespace_::xxxUpdateTray
 *     NtUserGetWindowMinimizeRect
 *     NtUserRedrawFrameAndHook
 *     ParkIcon
 *     xxxArrangeIconicWindows
 *     xxxFlashWindow
 *     xxxNotifyMonitorChanged
 *     xxxRedrawTitle
 *     xxxSetSysMenu
 *     xxxSetWindowStyle
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _IsTopLevelWindow
 */

bool __fastcall IsTrayWindow(_QWORD *a1, char a2)
{
  char v2; // dl
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  char *v9; // rdx
  bool result; // al

  v2 = a2 & 1;
  result = 0;
  if ( a1 )
  {
    if ( a1[3] )
    {
      if ( !v2
        || (v5 = *(_QWORD *)(W32GetUserSessionState(a1) + 21056), (*(_DWORD *)(v5 + 2120) & 8) != 0)
        && ((v6 = PtiCurrent(v5, v4),
             ((*((_DWORD *)v6 + 182) | *(_DWORD *)(**((_QWORD **)PtiCurrent(v8, v7) + 64) + 16LL)) & 0x800) != 0)
         || *(_QWORD *)(*(_QWORD *)(a1[3] + 8LL) + 184LL)) )
      {
        if ( IsTopLevelWindow((__int64)a1) )
        {
          v9 = (char *)a1[5];
          if ( (v9[26] & 4) != 0 || v9[24] >= 0 && (v9[27] & 8) == 0 && !a1[15] )
          {
            return 1;
          }
        }
      }
    }
  }
  return result;
}
