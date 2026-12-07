/*
 * XREFs of ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 *     ?xxxWindowHitTest2@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 *     ?xxxWindowHitTestWithoutTargeting@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@PEBUtagPOINTEREVENTINT@@PEAU4@@Z
 *     xxxHelpLoop
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxWindowHitTest2@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHW4WindowHitTestOption@@@Z
 */

__int64 __fastcall xxxWindowHitTest(__int64 a1, __int64 a2, int *a3, unsigned int a4)
{
  __int64 v7; // rdi
  __int64 v8; // rsi
  struct tagTHREADINFO *v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v7 = a1;
  v8 = 0LL;
  v9 = PtiCurrent(a1, a2);
  BugCheckParameter3[0] = *((_QWORD *)v9 + 57);
  *((_QWORD *)v9 + 57) = BugCheckParameter3;
  BugCheckParameter3[1] = 0LL;
  while ( v7 )
  {
    Win32HM_ExchangeThreadLock<1>(v7, (__int64)BugCheckParameter3);
    v8 = xxxWindowHitTest2(v7, (struct tagPOINT)a2, a3, a4);
    if ( v8 )
    {
      break;
    }
    v7 = *(_QWORD *)(v7 + 88);
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, (__int64)v9);
  return v8;
}
