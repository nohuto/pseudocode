/*
 * XREFs of ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 * Callers:
 *     ?xxxHandleMenuPainting@@YAXPEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 *     NtUserDeleteMenu
 *     NtUserRemoveMenu
 *     xxxMNChar
 *     xxxMNCloseHierarchy
 *     xxxMNKeyDown
 *     xxxMNSelectItem
 *     xxxMNUpdateShownMenu
 *     xxxSetMenuInfo
 *     xxxTranslateAccelerator
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

_QWORD *__fastcall Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(_QWORD *a1, __int64 a2)
{
  struct tagTHREADINFO *v4; // rax

  v4 = PtiCurrent((__int64)a1, a2);
  *a1 = *((_QWORD *)v4 + 57);
  *((_QWORD *)v4 + 57) = a1;
  a1[1] = a2;
  if ( a2 )
  {
    HMLockObject(a2);
  }
  return a1;
}
