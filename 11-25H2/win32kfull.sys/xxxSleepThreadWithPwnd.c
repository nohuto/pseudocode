/*
 * XREFs of xxxSleepThreadWithPwnd
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 */

__int64 __fastcall xxxSleepThreadWithPwnd(struct tagTHREADINFO **a1, unsigned int a2)
{
  int v2; // esi
  unsigned int v5; // edi

  v2 = 0;
  if ( ((a2 & 7) == 7 || (a2 & 6) != 0 && *(_QWORD *)(*((_QWORD *)PtiCurrent() + 59) + 128LL)) && a1[2] == PtiCurrent() )
  {
    v2 = 1;
    xxxUpdateInputHangInfo((struct tagWND *)a1, 0LL);
  }
  v5 = xxxRealSleepThread(a2, 0, 1, 0, 0LL);
  if ( v2 )
  {
    xxxUpdateInputHangInfo((struct tagWND *)a1, 1LL);
  }
  return v5;
}
