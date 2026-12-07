/*
 * XREFs of ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?GetMenuAncestors@@YAIAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?GetMenuDepth@@YAIAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 *     ?ItemContainingSubMenu@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@_K@Z
 *     ?SetLPITEMInfoNoRedraw@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUtagMENUITEMINFOW@@PEAU_UNICODE_STRING@@PEAH@Z
 *     ?SetupFakeMDIAppStuff@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?UT_FindTopLevelMenuIndex@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 *     ?xxxCreateDefaultImeWindow@@YAPEAUtagWND@@PEAU1@GPEAX@Z
 *     ?xxxCreateWindowStation@@YAJPEAU_OBJECT_ATTRIBUTES@@DKPEAXKKPEAUtagKBDTABLE_MULT_INTERNAL@@PEBGIW4tagWINDOWSTATIONFLAGS@@KPEAPEAUHWINSTA__@@@Z
 *     ?xxxGetScrollMenu@@YAPEAUtagMENU@@PEAUtagWND@@H@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     ?xxxTA_AccelerateMenu@@YAIQEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@IQEAPEAUHMENU__@@@Z
 *     _CheckMenuItem
 *     _GetMenuDefaultItem
 *     _GetSubMenu
 *     _ServerFixupMenuDC
 *     _SetMenuDefaultItem
 *     LockDesktopMenu
 *     LockPopupMenu
 *     MenuRecalc
 *     MNFreeItem
 *     MNLookUpItem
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
 *     UnlockPopupMenu
 *     xxxAddShadow
 *     xxxCalcClientRect
 *     xxxCalcMenuBar
 *     xxxCreateDesktopEx
 *     xxxCreateWindowEx
 *     xxxCsDdeInitialize
 *     xxxDoScrollMenu
 *     xxxDrawMenuBarUnderlines
 *     xxxEnableMenuItem
 *     xxxGetMenuBarInfo
 *     xxxGetSysMenu
 *     xxxGetSysMenuPtr
 *     xxxGetSystemMenu
 *     xxxInsertMenuItem
 *     xxxLoadSysDesktopMenu
 *     xxxLoadSysMenu
 *     xxxMenuBarDraw
 *     xxxMenuDraw
 *     xxxMenuWindowProc
 *     xxxMNCancel
 *     xxxMNCanClose
 *     xxxMNChar
 *     xxxMNCloseHierarchy
 *     xxxMNDoubleClick
 *     xxxMNInvertItem
 *     xxxMNKeyDown
 *     xxxMNLoop
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSetTop
 *     xxxMNStartMenu
 *     xxxMNUpdateShownMenu
 *     xxxPaintMenuBar
 *     xxxRealDefWindowProc
 *     xxxRealDrawMenuItem
 *     xxxSendMenuSelect
 *     xxxSetDialogSystemMenu
 *     xxxSetMenuInfo
 *     xxxSetMenuItemInfo
 *     xxxSetSysMenu
 *     xxxSetWindowData
 *     xxxTrackPopupMenuEx
 *     xxxTranslateAccelerator
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(__int64 *a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rdi
  _QWORD *result; // rax
  __int64 v6; // rbx
  void *CurrentWin32kStackRefLookAside; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  if ( *a1 != gSmartObjNullRef && !--*(_DWORD *)(*a1 + 8) )
  {
    if ( *(_BYTE *)(*a1 + 12) )
    {
      v6 = *a1;
      CurrentWin32kStackRefLookAside = GetCurrentWin32kStackRefLookAside();
      Win32FreeToPagedLookasideList((__int64)CurrentWin32kStackRefLookAside, v6);
    }
  }
  result = *(_QWORD **)(v4 + 1768);
  if ( result )
  {
    result = (_QWORD *)*result;
    *(_QWORD *)(v4 + 1768) = result;
  }
  return result;
}
