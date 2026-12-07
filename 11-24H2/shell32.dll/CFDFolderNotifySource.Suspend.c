/*
 * XREFs of ?Suspend@CFDFolderNotifySource@@QEAAJXZ
 * Callers:
 *     ?Suspend@CFDFolderNotifySourceWrapper@@UEAAJW4SCNSUSPENDFLAGS@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFDFolderNotifySource::Suspend(CFDFolderNotifySource *this)
{
  void *v2; // rcx
  __int64 v4; // [rsp+30h] [rbp-18h]

  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  if ( *((_DWORD *)this + 8) )
  {
    v2 = (void *)*((_QWORD *)this + 1);
    if ( v2 )
    {
      UnregisterWaitEx(v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 1) = 0LL;
    }
    LODWORD(v4) = 0;
    SHQueueUserWorkItem(
      (__int64)CFDFolderNotifySource::s_CleanUpThreadProc,
      *((unsigned int *)this + 8),
      0LL,
      0LL,
      0LL,
      0LL,
      v4);
    *((_DWORD *)this + 8) = 0;
  }
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
  return 0LL;
}
