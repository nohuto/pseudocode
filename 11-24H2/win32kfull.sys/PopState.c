/*
 * XREFs of ?PopState@@YAXPEAUtagDDECONV@@@Z
 * Callers:
 *     ?xxxAdviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxAdviseDataAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxDupConvTerminate@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxExecuteAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxPokeAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxUnadviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     xxxFreeDdeConv
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     FreeDdeXact
 */

void __fastcall PopState(struct tagDDECONV *a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rbx
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  char *v9; // rcx
  __int64 v10; // rdx
  struct _HEAD *v11; // rax
  __int64 v12; // rdx
  _QWORD *v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = (_QWORD *)((char *)a1 + 56);
  v4 = *((_QWORD *)a1 + 7);
  v5 = PtiCurrent((__int64)a1, a2);
  Win32HM_LockIntoThread<0>((__int64)v5, v4, BugCheckParameter3);
  v6 = *v2;
  v13 = v2;
  v14 = *(_QWORD *)(v6 + 24);
  v7 = v14;
  v8 = HMAssignmentLock((__int64)&v13, 0LL);
  v9 = (char *)a1 + 64;
  if ( v7 )
  {
    v9 = (char *)(v8 + 24);
  }
  HMAssignmentUnlock((__int64)v9);
  v11 = (struct _HEAD *)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v10);
  if ( v11 )
  {
    FreeDdeXact(v11);
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v12);
}
