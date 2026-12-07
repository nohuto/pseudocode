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
  __int64 v2; // rdx
  struct tagTHREADINFO *v4; // rbx
  char *v5; // rdx
  bool result; // al

  v2 = a2 & 1;
  result = 0;
  if ( a1 )
  {
    if ( a1[3] )
    {
      if ( !(_BYTE)v2
        || (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, v2) + 21056) + 2120LL) & 8) != 0
        && ((v4 = PtiCurrent(),
             ((*((_DWORD *)v4 + 182) | *(_DWORD *)(**((_QWORD **)PtiCurrent() + 64) + 16LL)) & 0x800) != 0)
         || *(_QWORD *)(*(_QWORD *)(a1[3] + 8LL) + 184LL)) )
      {
        if ( IsTopLevelWindow((__int64)a1) )
        {
          v5 = (char *)a1[5];
          if ( (v5[26] & 4) != 0 || v5[24] >= 0 && (v5[27] & 8) == 0 && !a1[15] )
          {
            return 1;
          }
        }
      }
    }
  }
  return result;
}
