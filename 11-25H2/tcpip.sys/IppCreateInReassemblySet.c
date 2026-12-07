/*
 * XREFs of IppCreateInReassemblySet
 * Callers:
 *     Ipv4pReceiveFragment
 *     Ipv6pReceiveFragment
 * Callees:
 *     IppCreateReassembly
 *     IppInsertReassembly
 */

KSPIN_LOCK *__fastcall IppCreateInReassemblySet(PKSPIN_LOCK SpinLock, void *Src, __int64 *a3, int a4, KIRQL NewIrql)
{
  KSPIN_LOCK *Reassembly; // rax
  KSPIN_LOCK *v7; // rbx

  Reassembly = IppCreateReassembly(Src, a3, a4);
  v7 = Reassembly;
  if ( Reassembly )
  {
    IppInsertReassembly((__int64)SpinLock, (__int64)Reassembly);
    KeAcquireSpinLockAtDpcLevel(v7 + 6);
    KeReleaseSpinLockFromDpcLevel(SpinLock);
  }
  else
  {
    KeReleaseSpinLock(SpinLock, NewIrql);
  }
  return v7;
}
