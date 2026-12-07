/*
 * XREFs of ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 * Callers:
 *     ?GetMenuAncestors@@YAIAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?GetMenuDepth@@YAIAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 *     ?ItemContainingSubMenu@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@_K@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     ?xxxMNDismissWithNotify@@YAXPEAUtagMENUSTATE@@AEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@PEAUtagITEM@@I_J@Z
 *     _CheckMenuItem
 *     _GetSubMenu
 *     LockPopupMenu
 *     RestoreSystemMinimizeState
 *     UnlockPopupMenu
 *     xxxLoadSysMenu
 *     xxxMenuDraw
 *     xxxMenuWindowProc
 *     xxxMNChar
 *     xxxMNCloseHierarchy
 *     xxxMNKeyDown
 *     xxxMNOpenHierarchy
 *     xxxMNSelectItem
 *     xxxMNSetTop
 *     xxxMNStartMenu
 *     xxxMNUpdateShownMenu
 *     xxxSetMenuInfo
 *     xxxTranslateAccelerator
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

_QWORD *__fastcall SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(_QWORD *a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rax
  _QWORD *v5; // r9
  struct tagTHREADINFO *v6; // r10
  _QWORD *result; // rax

  v4 = PtiCurrent();
  v5 = a1 + 1;
  v6 = v4;
  a1[1] = 0LL;
  *a1 = gSmartObjNullRef;
  if ( a2 )
  {
    *a1 = *(_QWORD *)(a2 + 152);
    ++*(_DWORD *)(*(_QWORD *)(a2 + 152) + 8LL);
  }
  *v5 = *((_QWORD *)v4 + 221);
  result = a1;
  *((_QWORD *)v6 + 221) = v5;
  a1[2] = 0LL;
  return result;
}
