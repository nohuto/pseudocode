/*
 * XREFs of TryDetachShellFrame
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     xxxMNLoop
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0Win32RawLockedW32Thread@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?IsDebuggerAttached@@YA_NPEBUtagPROCESSINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 *     _PostMessage
 *     AssociateShellFrameAppThreads
 *     FindShellFrameThreadFromAssociation
 *     zzzAttachThreadInput
 */

void __fastcall TryDetachShellFrame(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rbx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rbp
  __int64 v15; // rcx
  struct tagWND *v16; // rcx
  __int64 v17; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter2[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( (*(_DWORD *)(a2 + 1376) & 0x100000) == 0
    && !FindShellFrameThreadFromAssociation((struct tagTHREADINFO *)a2)
    && !IsDebuggerAttached(*(const struct tagPROCESSINFO **)(a1 + 464))
    && !IsDebuggerAttached(*(const struct tagPROCESSINFO **)(a2 + 464))
    && (a4
     || (int)(((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
            - *(_DWORD *)(*(_QWORD *)(a1 + 472) + 524LL)) >= (a3 != 0 ? 5000 : 500))
    && (unsigned int)AssociateShellFrameAppThreads(a1, a2) )
  {
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 136LL);
    v11 = PtiCurrent(v9, v8);
    Win32HM_LockIntoThread<1>((__int64)v11, v10, (__int64 *)BugCheckParameter3);
    Win32RawLockedW32Thread::Win32RawLockedW32Thread(
      (Win32RawLockedW32Thread *)BugCheckParameter2,
      (struct _W32THREAD *)a2);
    LODWORD(v10) = zzzAttachThreadInput((struct tagTHREADINFO *)a1, (struct tagTHREADINFO *)a2, 0x4000u);
    v14 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v12);
    if ( (int)v10 >= 0 )
    {
      *(_QWORD *)(a2 + 1376) |= 0x80000uLL;
      tagQ::LockFocusWnd(*(_QWORD *)(a1 + 472), *(_QWORD *)(*(_QWORD *)(a1 + 472) + 144LL), 0LL);
      if ( v14 )
      {
        v15 = *(_QWORD *)(a2 + 472);
        if ( *(_QWORD *)(*(_QWORD *)(v14 + 16) + 472LL) == v15 )
        {
          tagQ::LockFocusWnd(v15, v14, 0LL);
        }
      }
      v16 = *(struct tagWND **)(a1 + 1680);
      if ( v16 )
      {
        PostMessage(v16, 0x348u, 1LL, 0LL);
      }
    }
    LOBYTE(v13) = 1;
    Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(BugCheckParameter2, v13);
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v17);
  }
}
