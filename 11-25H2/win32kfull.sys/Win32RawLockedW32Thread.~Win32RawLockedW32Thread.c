/*
 * XREFs of ??1Win32RawLockedW32Thread@@QEAA@XZ
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSendMessageToUI@@YA_JPEAUtagTHREADINFO@@REAUtagIMEUI@@I_K_J@Z
 *     xxxCancelTracking
 * Callees:
 *     ?DereferenceKernelStack@@YAXPEAU_ETHREAD@@@Z
 *     ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall Win32RawLockedW32Thread::~Win32RawLockedW32Thread(Win32RawLockedW32Thread *this, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx
  struct tagQMSG *v5; // rcx
  void (__fastcall *v6)(struct tagQMSG *, __int64); // rax

  if ( *((_QWORD *)this + 2) != -1LL )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this, a2);
    if ( CurrentThreadWin32Thread )
    {
      v4 = *CurrentThreadWin32Thread;
    }
    else
    {
      v4 = 0LL;
    }
    *(_QWORD *)(v4 + 384) = *(_QWORD *)this;
    v5 = (struct tagQMSG *)*((_QWORD *)this + 1);
    if ( v5 )
    {
      v6 = (void (__fastcall *)(struct tagQMSG *, __int64))*((_QWORD *)this + 2);
      if ( (char *)v6 == (char *)Win32RawLockedW32Thread::Deref )
      {
        DereferenceW32Thread();
      }
      else
      {
        if ( v6 == FreeQEntry )
        {
          FreeQEntry(v5, (__int64)FreeQEntry);
          *((_QWORD *)this + 2) = -1LL;
          return;
        }
        if ( (char *)v6 == (char *)DereferenceKernelStack )
        {
          DereferenceKernelStack(v5);
          *((_QWORD *)this + 2) = -1LL;
          return;
        }
        ((void (*)(void))v6)();
      }
    }
    *((_QWORD *)this + 2) = -1LL;
  }
}
