/*
 * XREFs of ??1?$Win32RawLockedItem@UtagEVENT_PACKET_TARGETS@@$0A@@@QEAA@XZ
 * Callers:
 *     NtUserMsgWaitForMultipleObjectsEx
 *     xxxCreateDesktopEx
 *     xxxCsEvent
 * Callees:
 *     ?Deref@Win32RawLockedW32Thread@@CAXPEAU_W32THREAD@@@Z
 *     ?DereferenceKernelStack@@YAXPEAU_ETHREAD@@@Z
 *     ?FreeQEntry@@YAXPEAUtagQMSG@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx
  struct _W32THREAD *v5; // rcx
  void (*v6)(void); // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)(v4 + 384) = *a1;
  v5 = (struct _W32THREAD *)a1[1];
  if ( v5 )
  {
    v6 = (void (*)(void))a1[2];
    if ( (char *)v6 == (char *)Win32RawLockedW32Thread::Deref )
    {
      Win32RawLockedW32Thread::Deref(v5);
    }
    else if ( (char *)v6 == (char *)FreeQEntry )
    {
      FreeQEntry(v5, (__int64)FreeQEntry);
    }
    else if ( (char *)v6 == (char *)DereferenceKernelStack )
    {
      DereferenceKernelStack(v5);
    }
    else
    {
      v6();
    }
  }
  a1[2] = -1LL;
}
