/*
 * XREFs of ?CleanUpRoutingInfoForThread@CoreMessagingKPort@@QEAAXQEAUtagTHREADINFO@@@Z
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CoreMessagingKPort::CleanUpRoutingInfoForThread(CoreMessagingKPort *this, PETHREAD *a2)
{
  unsigned __int64 *v4; // rbx
  unsigned int ThreadId; // ebp
  char *v6; // rcx
  char *v7; // rdi

  v4 = (unsigned __int64 *)((char *)this + 8);
  ThreadId = (unsigned int)PsGetThreadId(*a2);
  W32AcquirePushLockExclusiveEx(v4, 0);
  v6 = (char *)this + 16;
  v7 = (char *)this + 48;
  while ( v6 != v7 )
  {
    if ( *(_QWORD *)v6 && *((_DWORD *)v6 + 2) == ThreadId )
    {
      *(_OWORD *)v6 = 0LL;
      a2[172] = (PETHREAD)((unsigned __int64)a2[172] & 0xFFFFFEFFFFFFFFFFuLL);
    }
    v6 += 16;
  }
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v4, 0);
}
