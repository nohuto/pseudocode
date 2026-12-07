/*
 * XREFs of PsTlsFree
 * Callers:
 *     PsTlsAlloc
 * Callees:
 *     KeLeaveGuardedRegion
 *     RtlpFlsFree
 */

void __fastcall PsTlsFree(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  if ( (int)RtlpFlsFree(a1, a1) < 0 )
  {
    __fastfail(0x46u);
  }
  KeLeaveGuardedRegion();
}
