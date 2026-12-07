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

void __fastcall ForceEmptyClipboard(struct tagWINDOWSTATION *a1, __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx

  *((_QWORD *)a1 + 10) = PtiCurrent((__int64)a1, a2);
  HMAssignmentUnlock((__int64)a1 + 112);
  HMAssignmentUnlock((__int64)a1 + 104);
  HMAssignmentUnlock((__int64)a1 + 96);
  xxxEmptyClipboard((__int64)a1, v3);
  if ( (*((_DWORD *)a1 + 16) & 0x10) == 0 )
  {
    xxxCloseClipboard(a1, v4);
  }
  CloseClipboardToken(a1);
}
