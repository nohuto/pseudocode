/*
 * XREFs of PspSystemThreadStartup
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheck
 *     KeBugCheckEx
 *     KiLowerIrqlProcessIrqlFlags
 *     PspDisablePrimaryTokenExchange
 *     PspTerminateThreadByPointer
 */

__int64 __fastcall PspSystemThreadStartup(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbx

  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
  }
  __writecr8(0LL);
  CurrentThread = KeGetCurrentThread();
  PspDisablePrimaryTokenExchange((__int64)CurrentThread);
  if ( (((unsigned __int8)*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) ^ 1) & 3) == 3 )
  {
    guard_dispatch_icall_no_overrides(a2);
  }
  return PspTerminateThreadByPointer((ULONG_PTR)CurrentThread, 0, 1);
}
