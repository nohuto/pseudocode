/*
 * XREFs of ?xxxMoveFocusAway@@YAXPEBUtagWND@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     xxxDW_SendDestroyMessages
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 *     zzzDestroyCaret
 */

void __fastcall xxxMoveFocusAway(const struct tagWND *a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rcx
  struct tagTHREADINFO *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = PtiCurrent((__int64)a1, a2);
  v5 = v3;
  v6 = *((_QWORD *)v3 + 59);
  if ( a1 == *(const struct tagWND **)(v6 + 136) )
  {
    v7 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v7 + 31) & 0xC0) == 0x40 )
    {
      Win32HM_LockIntoThread<1>((__int64)v3, *((_QWORD *)a1 + 13), (__int64 *)BugCheckParameter3);
      xxxSetFocus(*((struct tagWND **)a1 + 13), v8);
      Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v9);
    }
    else
    {
      xxxSetFocus(0LL, v7);
    }
  }
  if ( a1 == *(const struct tagWND **)(*((_QWORD *)v5 + 59) + 408LL) )
  {
    zzzDestroyCaret(v4, v6);
  }
}
