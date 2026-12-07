/*
 * XREFs of xxxCallKeyboardHook
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall xxxCallKeyboardHook(__int64 a1, __int64 a2, int a3)
{
  struct tagTHREADINFO *v6; // rax
  BOOL v7; // ebx
  _BYTE v9[24]; // [rsp+20h] [rbp-28h] BYREF

  RegularHookDispatchUIPIState::Guard::Guard((__int64)v9);
  v6 = PtiCurrent();
  RegularHookDispatchUIPIState::CaptureOriginalInputTarget((__int64)v6 + 1648, *((_QWORD *)v6 + 58) + 296LL);
  v7 = xxxCallHook(a3 == 0 ? 3 : 0, a1, a2, 2) != 0;
  RegularHookDispatchUIPIState::Guard::~Guard((__int64)v9);
  return v7;
}
