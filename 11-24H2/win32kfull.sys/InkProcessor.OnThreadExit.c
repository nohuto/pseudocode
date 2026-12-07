/*
 * XREFs of ?OnThreadExit@InkProcessor@@QEAAXPEBUtagTHREADINFO@@@Z
 * Callers:
 *     InkProcessorOnThreadExit
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall InkProcessor::OnThreadExit(PULONG_PTR PushLock, const struct tagTHREADINFO *a2)
{
  unsigned __int64 *i; // rdi

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  if ( *((_BYTE *)PushLock + 8) )
  {
    for ( i = (unsigned __int64 *)PushLock[12]; i != PushLock + 12; i = (unsigned __int64 *)*i )
    {
      (*(void (__fastcall **)(unsigned __int64 *, _QWORD))(*(i - 1) + 24))(i - 1, *(_QWORD *)a2);
    }
  }
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
}
