/*
 * XREFs of ?SetShellClip@CCursorClip@@QEAAJPEAUtagRECT@@K@Z
 * Callers:
 *     NtSetShellCursorState
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?EnsureValidCursorPosition@CCursorClip@@QEAAXXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SetShellClip@Mouse@InputTraceLogging@@SAXPEAUtagRECT@@K@Z
 *     GreDeleteFastMutex
 *     SendShellClipChanged
 */

__int64 __fastcall CCursorClip::SetShellClip(CCursorClip *this, struct tagRECT *a2, unsigned int a3)
{
  unsigned __int64 *v3; // rbx
  char *v7; // rcx
  int v8; // edi
  __int64 v9; // rdx
  CCursorClip *v10; // rcx
  __int64 v11; // r8

  v3 = (unsigned __int64 *)((char *)this + 32);
  CPushLock::AcquireLockExclusive((PULONG_PTR)this + 4);
  v7 = (char *)*((_QWORD *)this + 32);
  if ( v7 )
  {
    GreDeleteFastMutex(v7);
  }
  *((_QWORD *)this + 32) = a2;
  *((_DWORD *)this + 66) = a3;
  InputTraceLogging::Mouse::SetShellClip(a2, a3);
  v8 = *((_DWORD *)this + 66);
  CPushLock::ReleaseLock(v3);
  SendShellClipChanged(a2, a3);
  if ( v8 )
  {
    CCursorClip::EnsureValidCursorPosition(v10, v9, v11);
  }
  return 0LL;
}
