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

__int64 __fastcall xxxSleepThread2(__int64 a1, __int64 a2, int a3, int a4, enum SLEEP_STATUS *a5)
{
  unsigned int v7; // ebp
  unsigned int v8; // ebx
  unsigned int v9; // ebx

  v7 = a2;
  v8 = a1;
  if ( (a1 & 7) != 7 && ((a1 & 6) == 0 || !*(_QWORD *)(*((_QWORD *)PtiCurrent(a1, a2) + 59) + 128LL)) )
  {
    return xxxRealSleepThread(v8, v7, a3, a4, a5);
  }
  xxxUpdateInputHangInfo(0LL, 0LL);
  v9 = xxxRealSleepThread(v8, v7, a3, a4, a5);
  xxxUpdateInputHangInfo(0LL, 1LL);
  return v9;
}
