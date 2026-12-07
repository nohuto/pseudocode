/*
 * XREFs of IVStartupWorkerThread
 * Callers:
 *     _RegisterLogonProcess
 * Callees:
 *     ?SendIVWorkerThreadRequest@@YAJPEAU_IVWORKER_INIT@@@Z
 *     CreateKernelEvent
 *     GreDeleteFastMutex
 *     isInputVirtualizationEnabled
 */

__int64 __fastcall IVStartupWorkerThread(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _KEVENT *KernelEvent; // rbx
  _KEVENT *v5; // rax
  char *v6; // rcx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( isInputVirtualizationEnabled(a1, a2) && !*(_QWORD *)(W32GetUserSessionState(v3, v2) + 20552) )
  {
    KernelEvent = CreateKernelEvent(SynchronizationEvent, 0);
    v5 = CreateKernelEvent(SynchronizationEvent, 0);
    if ( KernelEvent )
    {
      if ( v5 )
      {
        v8[0] = KernelEvent;
        v8[1] = v5;
        return SendIVWorkerThreadRequest((struct _IVWORKER_INIT *)v8);
      }
      v6 = (char *)KernelEvent;
    }
    else
    {
      if ( !v5 )
      {
        return 3221225495LL;
      }
      v6 = (char *)v5;
    }
    GreDeleteFastMutex(v6);
    return 3221225495LL;
  }
  return 0LL;
}
