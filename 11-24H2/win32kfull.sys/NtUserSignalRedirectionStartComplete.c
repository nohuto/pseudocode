/*
 * XREFs of NtUserSignalRedirectionStartComplete
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     GreGetRedirectionEvent
 */

unsigned __int64 NtUserSignalRedirectionStartComplete()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  Gre::Base *v4; // rcx
  void *RedirectionEvent; // rax
  NTSTATUS v6; // ebx

  GreLockDwmState();
  if ( (unsigned int)IsCurrentProcessDwm(v1, v0, v2, v3)
    && (RedirectionEvent = (void *)GreGetRedirectionEvent(v4)) != 0LL )
  {
    v6 = ZwSetEvent(RedirectionEvent, 0LL);
  }
  else
  {
    v6 = STATUS_ACCESS_DENIED;
  }
  GreUnlockDwmState();
  return (unsigned __int64)(unsigned int)~v6 >> 31;
}
