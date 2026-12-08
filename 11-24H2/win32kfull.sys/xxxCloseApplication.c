/*
 * XREFs of ?xxxCloseApplication@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagMENU@@$0A@$00@@QEAAPEAUtagMENU@@XZ
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLockAlways@UtagMENU@@@@QEAA@XZ
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     _PostMessage
 *     GetNonChildAncestor
 */

void __fastcall xxxCloseApplication(struct tagTHREADINFO *a1)
{
  __int64 v1; // r8
  struct tagTHREADINFO *v2; // r9
  struct tagWND *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)a1 + 59);
  v2 = a1;
  v3 = *(struct tagWND **)(v1 + 144);
  if ( v3 && (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v3 + 17) + 8LL) + 9LL) & 2) == 0 )
  {
    if ( (v4 = *(_QWORD *)(v1 + 136)) != 0 && (struct tagWND *)GetNonChildAncestor(v4) == v3
      || (Win32HM_LockIntoThread<0>((__int64)v2, (__int64)v3, BugCheckParameter3),
          xxxSetFocus(v3, v5),
          v3 = (struct tagWND *)Win32HMThreadLockBase<tagMENU,0,1>::ManualUnlock<void>(BugCheckParameter3, v6),
          Win32HMOptionalThreadLockAlways<tagMENU>::~Win32HMOptionalThreadLockAlways<tagMENU>(BugCheckParameter3, v7),
          v3) )
    {
      PostMessage(v3, 0x112u, 61536LL, 0LL);
    }
  }
}
