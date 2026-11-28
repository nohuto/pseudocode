/*
 * XREFs of ?Release@CFDFolderNotifySource@@QEAAKXZ @ 0x1803A5BBC
 * Callers:
 *     ??1CFDFolderNotifySourceWrapper@@AEAA@XZ @ 0x1803A2F1C (--1CFDFolderNotifySourceWrapper@@AEAA@XZ.c)
 *     ?Initialize@CFDFolderNotifySource@@QEAAJXZ @ 0x1803A50A8 (-Initialize@CFDFolderNotifySource@@QEAAJXZ.c)
 *     ?s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z @ 0x1803A73B0 (-s_InitThreadProc@CFDFolderNotifySource@@CAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFDFolderNotifySource@@AEAA@XZ @ 0x1803A2E84 (--1CFDFolderNotifySource@@AEAA@XZ.c)
 */

__int64 __fastcall CFDFolderNotifySource::Release(CFDFolderNotifySource *this)
{
  unsigned __int32 v2; // ebx

  AcquireSRWLockExclusive(&g_srwFDNotifySourceLock);
  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 )
    g_pcnsFDNotifySource = 0LL;
  ReleaseSRWLockExclusive(&g_srwFDNotifySourceLock);
  if ( !v2 && this )
  {
    CFDFolderNotifySource::~CFDFolderNotifySource(this);
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return v2;
}
