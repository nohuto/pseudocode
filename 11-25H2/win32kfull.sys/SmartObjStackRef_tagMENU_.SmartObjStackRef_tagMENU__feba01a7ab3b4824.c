/*
 * XREFs of ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     ?SetupFakeMDIAppStuff@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?UT_FindTopLevelMenuIndex@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 *     ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     ?xxxTA_AccelerateMenu@@YAIQEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@IQEAPEAUHMENU__@@@Z
 *     _GetMenuDefaultItem
 *     _ServerFixupMenuDC
 *     _SetMenuDefaultItem
 *     LockDesktopMenu
 *     MenuRecalc
 *     NtUserCheckMenuItem
 *     NtUserCreateWindowEx
 *     NtUserDeleteMenu
 *     NtUserDestroyMenu
 *     NtUserEnableMenuItem
 *     NtUserGetMenuItemRect
 *     NtUserHiliteMenuItem
 *     NtUserMenuItemFromPoint
 *     NtUserRemoveMenu
 *     NtUserSetMenu
 *     NtUserSetMenuContextHelpId
 *     NtUserSetMenuDefaultItem
 *     NtUserSetMenuFlagRtoL
 *     NtUserSetSystemMenu
 *     NtUserThunkedMenuInfo
 *     NtUserThunkedMenuItemInfo
 *     NtUserTrackPopupMenuEx
 *     RestoreSystemMinimizeState
 *     xxxCalcClientRect
 *     xxxCalcMenuBar
 *     xxxDoScrollMenu
 *     xxxDrawMenuBarUnderlines
 *     xxxEnableMenuItem
 *     xxxGetMenuBarInfo
 *     xxxGetSysMenu
 *     xxxGetSysMenuPtr
 *     xxxGetSystemMenu
 *     xxxLoadSysDesktopMenu
 *     xxxMenuBarDraw
 *     xxxMNCanClose
 *     xxxMNChar
 *     xxxMNDoubleClick
 *     xxxMNInvertItem
 *     xxxMNLoop
 *     xxxMNSelectItem
 *     xxxMNStartMenu
 *     xxxPaintMenuBar
 *     xxxRealDefWindowProc
 *     xxxRealDrawMenuItem
 *     xxxSetDialogSystemMenu
 *     xxxSetSysMenu
 *     xxxSetWindowData
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(_QWORD *a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rdx
  _QWORD *result; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  a1[1] = 0LL;
  *a1 = gSmartObjNullRef;
  a1[1] = *(_QWORD *)(v4 + 1768);
  result = a1;
  *(_QWORD *)(v4 + 1768) = a1 + 1;
  a1[2] = 0LL;
  return result;
}
