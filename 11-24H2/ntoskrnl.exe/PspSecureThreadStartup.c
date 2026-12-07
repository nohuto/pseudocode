/*
 * XREFs of PspSecureThreadStartup
 * Callers:
 *     <none>
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     PspDisablePrimaryTokenExchange
 *     PspNotifyThreadCreation
 *     PspTerminateThreadByPointer
 *     VslStartSecureThread
 */

__int64 PspSecureThreadStartup()
{
  struct _KTHREAD *CurrentThread; // rbx
  int started; // eax

  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
  }
  __writecr8(0LL);
  CurrentThread = KeGetCurrentThread();
  PspDisablePrimaryTokenExchange((__int64)CurrentThread);
  if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 2) == 0 )
  {
    PspTerminateThreadByPointer((ULONG_PTR)CurrentThread, -1073741749, 1);
  }
  PspNotifyThreadCreation(CurrentThread);
  started = VslStartSecureThread();
  return PspTerminateThreadByPointer((ULONG_PTR)CurrentThread, started, 1);
}
