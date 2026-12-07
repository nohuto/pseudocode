/*
 * XREFs of ForceEmptyClipboard
 * Callers:
 *     FreeWindowStation
 * Callees:
 *     ?CloseClipboardToken@@YAXPEAUtagWINDOWSTATION@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxCloseClipboard
 *     xxxEmptyClipboard
 */

void __fastcall ForceEmptyClipboard(struct tagWINDOWSTATION *a1)
{
  *((_QWORD *)a1 + 10) = PtiCurrent();
  HMAssignmentUnlock((__int64)a1 + 112);
  HMAssignmentUnlock((__int64)a1 + 104);
  HMAssignmentUnlock((__int64)a1 + 96);
  xxxEmptyClipboard(a1);
  if ( (*((_DWORD *)a1 + 16) & 0x10) == 0 )
  {
    xxxCloseClipboard(a1);
  }
  CloseClipboardToken(a1);
}
