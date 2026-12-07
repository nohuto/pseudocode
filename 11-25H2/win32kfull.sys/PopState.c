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

void __fastcall PopState(struct tagDDECONV *a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rbx
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  char *v8; // rcx
  __int64 v9; // rdx
  struct _HEAD *v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+28h] [rbp-20h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = (_QWORD *)((char *)a1 + 56);
  v3 = *((_QWORD *)a1 + 7);
  v4 = PtiCurrent();
  Win32HM_LockIntoThread<0>((__int64)v4, v3, BugCheckParameter3);
  v5 = *v1;
  v12 = v1;
  v13 = *(_QWORD *)(v5 + 24);
  v6 = v13;
  v7 = HMAssignmentLock((__int64)&v12, 0LL);
  v8 = (char *)a1 + 64;
  if ( v6 )
  {
    v8 = (char *)(v7 + 24);
  }
  HMAssignmentUnlock((__int64)v8);
  v10 = (struct _HEAD *)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v9);
  if ( v10 )
  {
    FreeDdeXact(v10);
  }
  Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v11);
}
