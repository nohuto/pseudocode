/*
 * XREFs of NtUserCsDdeUninitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleNoRip
 *     xxxDestroyThreadDDEObject
 */

LOGICAL NtUserCsDdeUninitialize(HANDLE hInst)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *v5; // rbx
  struct tagTHREADINFO *v7; // rax

  EnterCrit(0LL, 0LL);
  LOBYTE(v2) = 9;
  v5 = (_QWORD *)HMValidateHandleNoRip((__int64)hInst, v2);
  if ( v5 )
  {
    v7 = PtiCurrent(v4, v3);
    xxxDestroyThreadDDEObject((__int64)v7, v5);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return 1;
}
