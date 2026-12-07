/*
 * XREFs of _PostQuitMessage
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     NtUserPostQuitMessage
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IPostQuitMessage
 */

__int64 __fastcall PostQuitMessage(__int64 a1, __int64 a2)
{
  int v2; // ebx
  struct tagTHREADINFO *v3; // rax

  v2 = a1;
  v3 = PtiCurrent(a1, a2);
  return IPostQuitMessage((__int64)v3, v2);
}
