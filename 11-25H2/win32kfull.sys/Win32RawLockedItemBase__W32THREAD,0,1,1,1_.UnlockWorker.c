/*
 * XREFs of ?UnlockWorker@?$Win32RawLockedItemBase@U_W32THREAD@@$0A@$00$00$00@@AEAAX_N0@Z
 * Callers:
 *     ??1_unnamed_type_list_@tagTLBLOCK@@QEAA@XZ
 *     ?PostAsyncMoveSize@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxImmActivateAndUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@PEAUtagKL@@K@Z
 *     ?xxxImmActivateThreadsLayout@@YAHPEAUtagTHREADINFO@@PEAUtagTLBLOCK@@PEAUtagKL@@@Z
 *     ?xxxImmUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@K@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     TryDetachShellFrame
 *     xxxCancelTracking
 *     xxxQueryInformationThread
 * Callees:
 *     ?DereferenceKernelStack@@YAXPEAU_ETHREAD@@@Z
 *     ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 */

void __fastcall Win32RawLockedItemBase<_W32THREAD,0,1,1,1>::UnlockWorker(_QWORD *BugCheckParameter2, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx
  struct tagQMSG *v5; // rcx
  void (__fastcall *v6)(struct tagQMSG *, __int64); // rax
  struct tagTHREADINFO *BugCheckParameter4; // rax

  if ( BugCheckParameter2[2] == -1LL )
  {
    if ( !(_BYTE)a2 )
    {
      BugCheckParameter4 = PtiCurrent();
      KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, 0LL, (ULONG_PTR)BugCheckParameter4);
    }
  }
  else
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(BugCheckParameter2, a2);
    if ( CurrentThreadWin32Thread )
    {
      v4 = *CurrentThreadWin32Thread;
    }
    else
    {
      v4 = 0LL;
    }
    *(_QWORD *)(v4 + 384) = *BugCheckParameter2;
    v5 = (struct tagQMSG *)BugCheckParameter2[1];
    if ( v5 )
    {
      v6 = (void (__fastcall *)(struct tagQMSG *, __int64))BugCheckParameter2[2];
      if ( (char *)v6 == (char *)Win32RawLockedW32Thread::Deref )
      {
        DereferenceW32Thread();
      }
      else
      {
        if ( v6 == FreeQEntry )
        {
          FreeQEntry(v5, (__int64)FreeQEntry);
          BugCheckParameter2[2] = -1LL;
          return;
        }
        if ( (char *)v6 == (char *)DereferenceKernelStack )
        {
          DereferenceKernelStack(v5);
          BugCheckParameter2[2] = -1LL;
          return;
        }
        ((void (*)(void))v6)();
      }
    }
    BugCheckParameter2[2] = -1LL;
  }
}
