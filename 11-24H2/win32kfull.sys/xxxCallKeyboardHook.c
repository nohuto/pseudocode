/*
 * XREFs of xxxCallKeyboardHook
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall xxxCallKeyboardHook(unsigned __int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // rax
  BOOL v9; // ebx
  _BYTE v11[24]; // [rsp+20h] [rbp-28h] BYREF

  RegularHookDispatchUIPIState::Guard::Guard((__int64)v11);
  v8 = PtiCurrent(v7, v6);
  RegularHookDispatchUIPIState::CaptureOriginalInputTarget((__int64)v8 + 1648, *((_QWORD *)v8 + 58) + 296LL);
  v9 = xxxCallHook(a3 == 0 ? 3 : 0, a1, a2, 2) != 0;
  RegularHookDispatchUIPIState::Guard::~Guard((__int64)v11);
  return v9;
}
