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
  __int64 v3; // rcx
  _QWORD *v4; // rbx
  struct tagTHREADINFO *v6; // rax

  EnterCrit(0LL, 0LL);
  v4 = (_QWORD *)HMValidateHandleNoRip((__int64)hInst, 9);
  if ( v4 )
  {
    v6 = PtiCurrent();
    xxxDestroyThreadDDEObject((__int64)v6, v4);
  }
  UserSessionSwitchLeaveCrit(v3, v2);
  return 1;
}
