/*
 * XREFs of ?Suspend@CFDFolderNotifySource@@QEAAJXZ @ 0x1803A6234
 * Callers:
 *     ?Suspend@CFDFolderNotifySourceWrapper@@UEAAJW4SCNSUSPENDFLAGS@@@Z @ 0x1803A62D0 (-Suspend@CFDFolderNotifySourceWrapper@@UEAAJW4SCNSUSPENDFLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFDFolderNotifySource::Suspend(CFDFolderNotifySource *this)
{
  void *v2; // rcx

  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  if ( *((_DWORD *)this + 8) )
  {
    v2 = (void *)*((_QWORD *)this + 1);
    if ( v2 )
    {
      UnregisterWaitEx(v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 1) = 0LL;
    }
    SHQueueUserWorkItem(CFDFolderNotifySource::s_CleanUpThreadProc, *((unsigned int *)this + 8), 0LL, 0LL, 0LL, 0LL, 0);
    *((_DWORD *)this + 8) = 0;
  }
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
  return 0LL;
}
