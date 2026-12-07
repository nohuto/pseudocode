/*
 * XREFs of xxxSleepThread2
 * Callers:
 *     NtUserRealWaitMessageEx
 *     NtUserWaitMessage
 *     xxxIsDragging
 *     xxxRealDefWindowProc
 *     xxxRealInternalGetMessage
 *     xxxSleepThread
 *     xxxWaitMessageEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 */

__int64 __fastcall xxxSleepThread2(unsigned int a1, unsigned int a2, int a3, int a4, enum SLEEP_STATUS *a5)
{
  unsigned int v9; // ebx

  if ( (a1 & 7) != 7 && ((a1 & 6) == 0 || !*(_QWORD *)(*((_QWORD *)PtiCurrent() + 59) + 128LL)) )
  {
    return xxxRealSleepThread(a1, a2, a3, a4, a5);
  }
  xxxUpdateInputHangInfo(0LL, 0LL);
  v9 = xxxRealSleepThread(a1, a2, a3, a4, a5);
  xxxUpdateInputHangInfo(0LL, 1LL);
  return v9;
}
