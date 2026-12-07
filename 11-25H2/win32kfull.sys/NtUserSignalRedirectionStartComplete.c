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
  Gre::Base *v0; // rcx
  void *RedirectionEvent; // rax
  NTSTATUS v2; // ebx

  GreLockDwmState();
  if ( (unsigned int)IsCurrentProcessDwm() && (RedirectionEvent = (void *)GreGetRedirectionEvent(v0)) != 0LL )
  {
    v2 = ZwSetEvent(RedirectionEvent, 0LL);
  }
  else
  {
    v2 = STATUS_ACCESS_DENIED;
  }
  GreUnlockDwmState();
  return (unsigned __int64)(unsigned int)~v2 >> 31;
}
