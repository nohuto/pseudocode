/*
 * XREFs of ??0Win32RawLockedW32Thread@@QEAA@PEAU_W32THREAD@@@Z
 * Callers:
 *     ?PostAsyncMoveSize@MoveSizeApi@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@UtagPOINT@@W4_MOVESIZE_OPERATION@@@Z
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     TryDetachShellFrame
 *     xxxQueryInformationThread
 * Callees:
 *     <none>
 */

Win32RawLockedW32Thread *__fastcall Win32RawLockedW32Thread::Win32RawLockedW32Thread(
        Win32RawLockedW32Thread *this,
        struct _W32THREAD *a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rcx

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this, a2);
  if ( CurrentThreadWin32Thread )
  {
    v5 = *CurrentThreadWin32Thread;
  }
  else
  {
    v5 = 0LL;
  }
  *(_QWORD *)this = *(_QWORD *)(v5 + 384);
  *(_QWORD *)(v5 + 384) = this;
  *((_QWORD *)this + 2) = Win32RawLockedW32Thread::Deref;
  *((_QWORD *)this + 1) = a2;
  if ( a2 )
  {
    ReferenceW32Thread((__int64)a2);
  }
  return this;
}
