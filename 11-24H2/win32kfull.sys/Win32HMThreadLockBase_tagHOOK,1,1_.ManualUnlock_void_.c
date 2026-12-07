/*
 * XREFs of ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagHOOK@@$00$00@@QEAAPEAUtagHOOK@@XZ
 * Callers:
 *     xxxInterSendMsgEx
 * Callees:
 *     ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall Win32HMThreadLockBase<tagHOOK,1,1>::ManualUnlock<void>(_QWORD *BugCheckParameter3, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax
  __int64 result; // rax

  v3 = PtiCurrent((__int64)BugCheckParameter3, a2);
  result = Win32HM_UnlockFromThread<1>((ULONG_PTR)v3, BugCheckParameter3);
  BugCheckParameter3[1] = 0LL;
  *BugCheckParameter3 = -1LL;
  return result;
}
