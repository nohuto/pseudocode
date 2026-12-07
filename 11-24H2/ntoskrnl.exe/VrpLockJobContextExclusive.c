/*
 * XREFs of VrpLockJobContextExclusive
 * Callers:
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlModifyFlags
 *     VrpHandleIoctlUnloadDynamicallyLoadedHives
 *     VrpPreLoadKey
 *     VrpPreUnloadKey
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

char *__fastcall VrpLockJobContextExclusive(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v2; // rdi
  char *result; // rax
  char *v4; // rbx

  CurrentThread = KeGetCurrentThread();
  v2 = (unsigned __int64 *)(a1 + 16);
  --CurrentThread->KernelApcDisable;
  result = (char *)KeAbPreAcquire(a1 + 16, 0LL, 0LL);
  v4 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(v2, result, (__int64)v2);
  }
  if ( v4 )
  {
    v4[10] = 1;
  }
  return result;
}
