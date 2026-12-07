/*
 * XREFs of ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagHOOK@@$00$00@@QEAAPEAUtagHOOK@@XZ
 * Callers:
 *     xxxInterSendMsgEx
 * Callees:
 *     ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall Win32HMThreadLockBase<tagHOOK,1,1>::ManualUnlock<void>(_QWORD *BugCheckParameter3)
{
  struct tagTHREADINFO *v2; // rax
  __int64 result; // rax

  v2 = PtiCurrent();
  result = Win32HM_UnlockFromThread<1>((ULONG_PTR)v2, BugCheckParameter3);
  BugCheckParameter3[1] = 0LL;
  *BugCheckParameter3 = -1LL;
  return result;
}
