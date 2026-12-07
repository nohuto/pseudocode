/*
 * XREFs of ClearPwndDceLists
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 * Callees:
 *     ?_ClearPwndDceList@@YAXPEAU_LIST_ENTRY@@_K@Z
 */

__int64 __fastcall ClearPwndDceLists(struct _LIST_ENTRY *a1)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rcx
  __int64 v4; // rax

  UserSessionState = W32GetUserSessionState(a1);
  GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
  _ClearPwndDceList(a1 + 20, 104LL);
  _ClearPwndDceList(a1 + 21, 120LL);
  _ClearPwndDceList(a1 + 22, 136LL);
  v4 = W32GetUserSessionState(v3);
  return GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v4 + 44480) + 48LL));
}
