/*
 * XREFs of ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 * Callers:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagHOOK@@$00$00@@QEAAPEAUtagHOOK@@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagMONITOR@@$00$00@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagTIMER@@$00$00@@QEAA@XZ
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     xxxInitSendValidateMinMaxInfoEx
 *     xxxTimersProc
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32HM_UnlockFromThread<1>(ULONG_PTR BugCheckParameter2, _QWORD *BugCheckParameter3)
{
  _QWORD *v2; // r8
  __int64 result; // rax

  v2 = *(_QWORD **)(BugCheckParameter2 + 456);
  if ( v2 != BugCheckParameter3 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, BugCheckParameter2, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  *(_QWORD *)(BugCheckParameter2 + 456) = *v2;
  result = v2[1];
  if ( result )
  {
    return HMUnlockObject(v2[1]);
  }
  return result;
}
